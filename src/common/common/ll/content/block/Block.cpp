#include "ll/content/block/Block.h"

#include <cstddef>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/base/Containers.h"
#include "ll/api/base/ScopedValue.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/DocumentChecks.h"
#include "ll/content/core/EngineComponents.h"
#include "ll/content/core/block/BlockBinding.h"
#include "ll/content/core/creative/CreativeCatalog.h"
#include "ll/content/core/registry/GameNames.h"
#include "ll/content/core/registry/RegistryBinding.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerBlock.h"

#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/utility/LinkedAssetValidator.h"
#include "mc/deps/puv/Logger.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/util/AssetType.h"
#include "mc/deps/shared_types/v1_26_20/block/BlockMenuCategory.h"
#include "mc/deps/shared_types/v1_26_20/block/DeprecatedDefinitionEvent.h"
#include "mc/deps/shared_types/v1_26_60/block/BlockDefinitionDocument.h"
#include "mc/deps/shared_types/v1_26_60/block/BlockPermutation.h"
#include "mc/molang/MolangVersion.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/definition/BlockDefinition.h"
#include "mc/world/level/block/definition/BlockDefinitionGroup.h"
#include "mc/world/level/block/definition/BlockDefinitionModernLoader.h"
#include "mc/world/level/block/definition/block_definition_loader_traits/ValidatingModern.h"
#include "mc/world/level/block/definition/validate/block_definition_validate/ValidateContext.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"
#include "mc/world/level/block/traits/block_trait/MultiBlock.h"
#include "mc/world/level/block/traits/block_trait/MultiBlockPlacementDirectionBehavior.h"
#include "mc/world/level/block/traits/block_trait/PlacementDirection.h"
#include "mc/world/level/storage/AllExperiments.h"
#include "mc/world/level/storage/Experiments.h"

namespace ll::content {

using namespace i18n_literals;
namespace blocks = ::SharedTypes::v1_26_60::BlockDefinition;
namespace states = ::SharedTypes::v1_26_20::BlockDefinition;

static void addStates(states::States& target, std::vector<BlockStateDeclaration> const& declared) {
    for (auto const& state : declared) {
        std::visit(
            Overloaded{
                [&](std::vector<std::string> const& values) { (target.mStringStates)[state.name] = values; },
                [&](std::vector<bool> const& values) { (target.mBooleanStates)[state.name] = values; },
                [&](std::vector<int> const& values) { (target.mIntegerStates)[state.name] = values; },
                [&](BlockIntegerRange const& range) { (target.mIntegerRangeStates)[state.name] = range; },
            },
            state.values
        );
    }
}

static void writeDocument(
    blocks::BlockDefinitionDocument& document,
    RegistryEntry const&             entry,
    BlockProperties const&           properties,
    ::entt::meta_ctx const&          meta
) {
    auto const& id          = entry.getId();
    auto&       description = document.mDescription;
    description.mIdentifier = id.str();
    auto const& menu        = properties.menuCategory;
    auto const  placement   = core::placementOf(menu);
    auto&       category    = description.mMenuCategory;
    category.mCategory      = placement.documentCategory();
    if (!placement.group.empty()) {
        category.mGroupName = placement.group;
    }
    category.mIsHiddenInCommands = menu.hiddenInCommands;
    addStates(description.mStates, properties.states);
    description.mTraits = properties.traits;
    core::setComponents(document.mComponents, properties.components, meta);
    for (auto const& permutation : properties.permutations) {
        auto& added      = document.mPermutations.emplace_back();
        added.mCondition = ::SharedTypes::Legacy::ExpressionNode{
            permutation.condition,
            static_cast<short>(::MolangVersion::Latest),
        };
        core::setComponents(added.mComponents, permutation.components, meta);
    }
}

static std::vector<std::string> checkDocument(
    blocks::BlockDefinitionDocument& document,
    ::entt::meta_ctx const&          meta,
    ::SemVersion const&              version,
    ::Experiments const&             experiments
) {
    if (auto failures = core::checkDocument(meta, document); !failures.empty()) {
        return failures;
    }
    std::vector<std::string> failures;
    ::Puv::Logger            log;
    ::BlockDefinitionLoaderTraits::ValidatingModern::validateFunction(
        document,
        ::BlockDefinitionValidate::ValidateContext{
            .mUpcomingCreatorFeaturesEnabled = experiments.isExperimentEnabled(AllExperiments::UpcomingCreatorFeatures),
            .mOriginalJsonVersion            = version,
        },
        log
    );
    for (auto const& entry : log.mValidationLog) {
        if (entry.mResultCode == ::Puv::Logger::ValidationResultCode::error) {
            failures.push_back(entry.mMessage);
        }
    }
    return failures;
}

static void combineMultiBlockPlacement(::BlockDefinition& definition) {
    auto const& traits             = definition.mDescription.mTraits.mMap;
    auto const  multiBlock         = traits.find("minecraft:multi_block");
    auto const  placementDirection = traits.find("minecraft:placement_direction");
    if (multiBlock == traits.end() || !multiBlock->second || placementDirection == traits.end()
        || !placementDirection->second
        || !static_cast<::BlockTrait::PlacementDirection const&>(*placementDirection->second)
                .mStates.mCardinalDirection) {
        return;
    }
    static_cast<::BlockTrait::MultiBlock&>(*multiBlock->second).mPlacementBehavior =
        ::BlockTrait::MultiBlockPlacementDirectionBehavior::Combined;
}

static bool defineBlock(
    ::BlockDefinitionGroup& group,
    ::LinkedAssetValidator* validator,
    ::Experiments const&    experiments,
    RegistryEntry const&    entry,
    BlockProperties const&  properties
) {
    auto const&                     id         = entry.getId();
    auto const&                     reflection = *group.mCtx;
    auto const&                     meta       = reflection.mMetaCtx;
    ::SemVersion const              version{blocks::BlockDefinitionDocument::VERSION()};
    blocks::BlockDefinitionDocument document;
    writeDocument(document, entry, properties, meta);
    if (auto const failures = checkDocument(document, meta, version, experiments); !failures.empty()) {
        core::getLogger(entry).error(
            "Block {0} isn't defined, as the game's checks of block documents reject it: {1}"_tr(
                id.str(),
                fmt::join(failures, "; ")
            )
        );
        return false;
    }
    auto definition = ::BlockDefinitionModernLoader::blockDefinitionDocumentToBlockDefinitionTransformer(
        reflection,
        std::move(document),
        version
    );
    combineMultiBlockPlacement(definition);
    definition.mOriginalJsonVersion                    = version;
    definition.mMinEngineVersion                       = ::MinEngineVersion{version};
    definition.mDescription.mVanillaBlockData.mBlockID = group.mLastBlockId++;
    if (group.mBlockDefinitions.contains(id.str())) {
        core::getLogger(entry).warn(
            "Block {0} replaces a block of the same name that a behavior pack defines"_tr(id.str())
        );
    }
    if (validator != nullptr) {
        validator->addIdentifier(static_cast<int>(::SharedTypes::AssetType::Block), id.str());
    }
    (group.mBlockDefinitions)[id.str()] = std::make_unique<::BlockDefinition>(std::move(definition));
    return true;
}

static void leaveOutPackBlock(::BlockDefinitionGroup& group, RegistryEntry const& entry) {
    auto const& id = entry.getId().str();
    if (group.mBlockDefinitions.erase(id) != 0) {
        core::getLogger(entry).warn(
            "Block {0} isn't defined, so neither is the block of the same name that a behavior pack defines, as the identifier is the mod's on both sides"_tr(
                id
            )
        );
    }
}

static thread_local std::vector<RegistryEntry*>* definedBlocks = nullptr;

template <class R>
static void defineBlocksOf(
    ::BlockDefinitionGroup&      group,
    ::LinkedAssetValidator*      validator,
    ::Experiments const&         experiments,
    std::vector<RegistryEntry*>& defined
) {
    for (auto const& holder : Registries::getHolders<R>()) {
        auto& entry = *holder.getEntry();
        if (defineBlock(group, validator, experiments, entry, holder.getDefinition())) {
            defined.push_back(&entry);
        } else if constexpr (RegistryTraits<R>::Side == RegistrySide::Both) {
            leaveOutPackBlock(group, entry);
        }
    }
}

static bool bindBlock(RegistryEntry& entry) {
    auto const* type = core::blockTypeNamed(entry.getId());
    if (type != nullptr) {
        core::RegistryBinding::bindShared(entry, type);
    }
    return type != nullptr;
}

static void bindBlocks(bool isClientSide, std::span<RegistryEntry* const> defined) {
    std::size_t bound{};
    if (isClientSide) {
        SmallDenseMap<mod::Mod const*, bool> bindsOwner;
        for (auto const& holder : Registries::getHolders<::BlockType>()) {
            auto const owner = holder.getEntry()->getOwner();
            if (!owner) {
                continue;
            }
            auto const [known, added] = bindsOwner.try_emplace(owner.get());
            if (added) {
                known->second = core::bindsOnClient(*owner);
            }
            if (known->second) {
                bound += bindBlock(*holder.getEntry()) ? 1 : 0;
            }
        }
    } else {
        for (auto* entry : defined) {
            bound += bindBlock(*entry) ? 1 : 0;
        }
    }
    if (bound == 0) {
        return;
    }
    if (isClientSide) {
        core::getLogger().info("Registered {0} blocks on the client"_tr(bound));
    } else {
        core::getLogger().info("Registered {0} blocks on the server"_tr(bound));
    }
}

template <class R>
static bool giveModCategory(std::string_view name) {
    auto const holder = Registries::getHolder<R>(name);
    if (!holder) {
        return false;
    }
    auto const category = core::placementOf(holder.getDefinition().menuCategory).category;
    if (auto const* block = holder.tryGet();
        block != nullptr && core::isModCategory(category) && block->mCreativeCategory != category) {
        const_cast<::BlockType*>(block)->mCreativeCategory = category;
    }
    return true;
}

::BlockType const* detail::findBlockType(Identifier const& id) { return core::blockTypeNamed(id); }

LL_AUTO_TYPE_INSTANCE_HOOK(
    BlockDefinitionResourcesHook,
    memory::HookPriority::Normal,
    ::BlockDefinitionGroup,
    &::BlockDefinitionGroup::loadResources,
    void,
    ::ResourcePackManager const&                       resourcePackManager,
    ::Experiments const&                               experiments,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
) {
    core::freezeRegistries();
    origin(resourcePackManager, experiments, validator);
    std::vector<RegistryEntry*> outsideLevelLoad;
    auto&                       defined = definedBlocks != nullptr ? *definedBlocks : outsideLevelLoad;
    defineBlocksOf<::BlockType>(*this, validator.get(), experiments, defined);
    defineBlocksOf<server::ServerBlock>(*this, validator.get(), experiments, defined);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    BlockDefinitionGroupLoadHook,
    memory::HookPriority::Normal,
    ::Level,
    &::Level::$loadBlockDefinitionGroup,
    void,
    ::Experiments const& experiments
) {
    std::vector<RegistryEntry*> defined;
    {
        ScopedValue const defining{definedBlocks, &defined};
        origin(experiments);
    }
    bindBlocks(isClientSide(), defined);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    BlockCategoryHook,
    memory::HookPriority::Normal,
    ::BlockDefinitionGroup,
    &::BlockDefinitionGroup::initializeBlockFromDefinition,
    void,
    ::BlockDefinition const& definition,
    ::Level&                 level
) {
    origin(definition, level);
    if (level.isClientSide()) {
        return;
    }
    std::string_view const name = definition.mDescription.mIdentifier;
    if (!giveModCategory<::BlockType>(name)) {
        giveModCategory<server::ServerBlock>(name);
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    BlockTypeRegistryUnregisterHook,
    memory::HookPriority::Normal,
    ::BlockTypeRegistry,
    &::BlockTypeRegistry::unregisterBlocks,
    void
) {
    core::RegistryBinding::unbindShared(Registries::of<::BlockType>());
    core::RegistryBinding::unbindShared(Registries::of<server::ServerBlock>());
    origin();
}

} // namespace ll::content
