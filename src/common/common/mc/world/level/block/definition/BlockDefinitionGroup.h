#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/common/WeakPtr.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/debug/log/LogArea.h"
#endif
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/v1_21_110/item/ItemCategory.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/level/block/definition/BlockDescription.h"
#include "mc/world/level/block/traits/BlockTraitFactory.h"

// auto generated forward declare list
// clang-format off
class DefinitionEvent;
class Experiments;
class IPuvLoadEventing;
class Level;
class LinkedAssetValidator;
class PackLoadContext;
#if !defined(LL_PLAT_A)
class PackLoadRequirement;
#endif
class ResourcePackManager;
namespace Core { template <typename T0> class PathBuffer; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace cereal { struct ReflectionCtx; }
struct BlockComponentGroupDescription;
struct BlockDefinition;
struct ServerBlockProperty;
// clang-format on

class BlockDefinitionGroup {
public:
    // BlockDefinitionGroup inner types declare
    // clang-format off
    struct BlockResource;
    // clang-format on

    // BlockDefinitionGroup inner types define
    struct BlockResource {
    public:
        // member variables
        // NOLINTBEGIN
        ::SemVersion       mFormatVersion;
        ::MinEngineVersion mMinEngineVersion;
        ::SemVersion       mOriginalJsonVersion;
        ::BlockDescription mDescription;
        ::std::string      mResourcePackLocation;
        ::std::string      mResourceFileLocation;
        ::Json::Value      mRoot;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BlockResource();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::DefinitionEvent>                                          mEventHandlers;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::BlockDefinition>>                       mBlockDefinitions;
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockDescription>> mDescriptionSchema;
    ::BlockTraitFactory                                                                             mTraitFactory;
    int                                                                                             mLastBlockId;
    ::std::vector<::std::string>                                 mBlockResourceGroupNames;
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const> mCtx;
    ::IPuvLoadEventing&                                          mEventing;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    LLNDAPI ::BlockType* registerDataDrivenBlock(::BlockDescription const& desc);

    LLAPI void initBlockTypeFromDefinition(::BlockType& blockType, ::BlockDefinition const& definition);

    LLAPI void initializeBlocks(::Level& level);
#endif

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockDefinitionGroup(::cereal::ReflectionCtx const& ctx, ::IPuvLoadEventing& eventing);

    MCNAPI ~BlockDefinitionGroup();

#if !defined(LL_PLAT_A)
    MCNAPI void _buildBlockDescriptionSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockDescription>>& description
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _parseComponents(
        ::Json::Value const&              blockRoot,
        ::BlockComponentGroupDescription& componentGroupDescription,
        ::std::string const&              blockIdentifier,
        ::SemVersion const&               originalJsonVersion,
        ::PackLoadContext&                packLoadContext,
        bool                              isVanillaBlock
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void digestServerBlockProperties(::std::vector<::ServerBlockProperty> const& blocks);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::BlockDefinition> generateBlockDefinition(
        ::BlockDefinitionGroup::BlockResource const& resource,
        ::PackLoadContext&                           packLoadContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ServerBlockProperty> generateServerBlockProperties() const;

    MCNAPI ::std::vector<::BlockDefinition const*> getBlockDefinitions() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initializeBlockFromDefinition(::BlockDefinition const& definition, ::Level& level);

#if defined(LL_PLAT_A)
    MCNAPI void initializeBlocks(::Level& level);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::BlockDefinition> loadResource(
        ::std::string                            upgradedJsonData,
        ::Core::PathBuffer<::std::string> const& res,
        ::std::string const&                     resourcePacklocation,
        ::PackLoadContext&                       packLoadContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void loadResources(
        ::ResourcePackManager const&                       resourcePackManager,
        ::Experiments const&                               experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void registerBlockFromDefinition(::BlockDefinition const& definition, bool assertIfAlreadyExists);

#if defined(LL_PLAT_A)
    MCNAPI void registerBlocks();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockDefinition const* tryGetBlockDefinition(::std::string const& name) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDefinitionGroup& operator=(BlockDefinitionGroup const&);
    BlockDefinitionGroup();
    BlockDefinitionGroup(BlockDefinitionGroup const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory
    _stringToCreativeItemCategory(::std::string const& category, ::std::string const& blockIdentifier);

#if !defined(LL_PLAT_A)
    MCNAPI static bool _validatePrereleaseRequirements(
        ::LogArea                                   logArea,
        ::std::string const&                        jsonType,
        ::std::string const&                        jsonIdentifier,
        ::std::optional<::SemVersion> const&        releaseVersion,
        ::std::vector<::PackLoadRequirement> const& requirements,
        ::PackLoadContext const&                    packLoadContext
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& ctx, ::IPuvLoadEventing& eventing);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
