#include "ll/content/test/EngineDefaults.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <memory>
#include <new>
#include <string_view>
#include <vector>

#include "entt/core/hashed_string.hpp"
#include "entt/meta/context.hpp"
#include "entt/meta/meta.hpp"
#include "entt/meta/resolve.hpp"
#include "fmt/format.h"

#include "ll/api/base/Meta.h"

#include "ll/content/block/BlockComponents.h"
#include "ll/content/item/ItemComponents.h"

#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/deps/cereal/internal/ReflectionContext.h"
#include "mc/deps/shared_types/v1_26_0/block/DetectionRule.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedBreathabilityComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedFallOnComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedInteractComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedPlacedComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedPlayerDestroyedComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedPlayerPlacingComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedQueuedTickingComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedRandomTickingComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedStepOffComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedStepOnComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedUnitCubeComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/EntityFallOnComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/FrictionComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/TickComponent.h"
#include "mc/deps/shared_types/v1_26_50/item/DurabilityThreshold.h"
#include "mc/deps/shared_types/v1_26_50/item/ItemComponents.h"
#include "mc/deps/shared_types/v1_26_60/block/BlockComponents.h"
#include "mc/deps/shared_types/v1_26_60/block/BoundingBoxData.h"
#include "mc/deps/shared_types/v1_26_60/block/components/NeighborChangeComponent.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/definition/BlockDefinitionGroup.h"

namespace ll::content::test {

namespace items  = ::SharedTypes;
namespace blocks = ::SharedTypes::v1_26_20::BlockDefinition;
namespace latest = ::SharedTypes::v1_26_60::BlockDefinition;

template <class T>
static std::string_view componentName() {
    if constexpr (requires { T::NAME(); }) {
        return T::NAME();
    } else if constexpr (requires { T::NameId(); }) {
        return T::NameId();
    } else {
        return {};
    }
}

template <class Type>
static bool defaultInitializedLikeGame(::entt::meta_any const& game, ::entt::meta_ctx const& meta) {
    alignas(Type) std::array<std::byte, sizeof(Type)> storage;
    storage.fill(std::byte{0xCD});
    auto* const value = ::new (storage.data()) Type;
    bool const  same  = game == ::entt::meta_any{meta, *value};
    std::destroy_at(value);
    return same;
}

template <class Storage, class... Aliases, class... Rejected>
static void expectAliases(
    Checks&                 checks,
    ::entt::meta_ctx const& meta,
    meta::TypeList<Aliases...>,
    meta::TypeList<Rejected...>,
    std::string_view what
) {
    auto const                    storage = ::entt::resolve(meta, ::entt::type_id<Storage>());
    std::vector<std::string_view> otherVersions;
    std::vector<std::string_view> offDefaults;
    std::vector<std::string_view> uninitialized;
    auto const                    check = [&]<class Type>() {
        auto const name = componentName<Type>();
        auto const type = ::entt::resolve(meta, ::entt::type_id<Type>());
        auto const read = storage.data(::entt::hashed_string::value(name.data(), name.size()));
        if (!read || read.type() != type) {
            otherVersions.push_back(::entt::type_name<Type>::value());
        }
        auto const game = type ? type.construct() : ::entt::meta_any{};
        if (!game || !(game == ::entt::meta_any{meta, Type{}})) {
            offDefaults.push_back(::entt::type_name<Type>::value());
        } else if (!defaultInitializedLikeGame<Type>(game, meta)) {
            uninitialized.push_back(::entt::type_name<Type>::value());
        }
    };
    (check.template operator()<Aliases>(), ...);
    std::array const aliased{
        ::entt::resolve(meta, ::entt::type_id<Aliases>())...,
        ::entt::resolve(meta, ::entt::type_id<Rejected>())...,
    };
    std::vector<std::string_view> unaliased;
    for (auto&& [id, data] : storage.data()) {
        if (auto const memberType = data.type(); std::ranges::find(aliased, memberType) == aliased.end()) {
            unaliased.push_back(memberType.info().name());
        }
    }
    checks.expectEqual(
        otherVersions,
        std::vector<std::string_view>{},
        fmt::format("engine components: the aliases of {} name the versions the game reads", what)
    );
    checks.expectEqual(
        unaliased,
        std::vector<std::string_view>{},
        fmt::format("engine components: every one of the {} the game's document takes has an alias", what)
    );
    checks.expectEqual(
        offDefaults,
        std::vector<std::string_view>{},
        fmt::format("engine components: {} a mod builds from their aliases start with the game's defaults", what)
    );
    checks.expectEqual(
        uninitialized,
        std::vector<std::string_view>{},
        fmt::format("engine components: {} declared without braces start with the game's defaults too", what)
    );
}

void checkEngineDefaults(Checks& checks, ::Level const& level) {
    auto const  itemRegistry = level.getItemRegistry().mWeakRegistry.lock();
    auto const* definitions  = level.getBlockDefinitions();
    if (!itemRegistry || definitions == nullptr) {
        checks.skip("engine components: the game's defaults", "the level has no item registry or block definitions");
        return;
    }
    auto const& itemMeta  = itemRegistry->mCerealContext->mMetaCtx;
    auto const& blockMeta = static_cast<::cereal::internal::ReflectionContext const&>(*definitions->mCtx).mMetaCtx;
    checks.expect(
        !(::entt::resolve(blockMeta, ::entt::type_id<blocks::FrictionComponent>()).construct()
          == ::entt::meta_any{blockMeta, blocks::FrictionComponent{.mFriction = 0.5f}}),
        "engine components: the comparison tells another friction from the game's default"
    );
    expectAliases<items::v1_26_50::ItemComponents>(
        checks,
        itemMeta,
        ItemComponentTypes{},
        meta::TypeList<>{},
        "item components"
    );
    expectAliases<latest::BlockComponents>(
        checks,
        blockMeta,
        BlockComponentTypes{},
        meta::TypeList<
            blocks::DeprecatedBreathabilityComponent,
            blocks::DeprecatedFallOnComponent,
            blocks::DeprecatedInteractComponent,
            blocks::DeprecatedPlacedComponent,
            blocks::DeprecatedPlayerDestroyedComponent,
            blocks::DeprecatedPlayerPlacingComponent,
            blocks::DeprecatedQueuedTickingComponent,
            blocks::DeprecatedRandomTickingComponent,
            blocks::DeprecatedStepOffComponent,
            blocks::DeprecatedStepOnComponent,
            blocks::DeprecatedUnitCubeComponent,
            blocks::EntityFallOnComponent,
            latest::NeighborChangeComponent,
            blocks::TickComponent>{},
        "block components"
    );
}

} // namespace ll::content::test
