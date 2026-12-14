#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorRemovedFlagComponent;
struct ActorTickedComponent;
struct AttributesComponent;
struct MobFlagComponent;
struct TickDeathNeededComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace FlagDeadMobsSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void tick(
    ::entt::type_list<::Include<::ActorTickedComponent, ::MobFlagComponent>, ::Exclude<::ActorRemovedFlagComponent>>,
    ::StrictEntityContext const&                        entity,
    ::AttributesComponent&                              attributesComponent,
    ::Optional<::TickDeathNeededComponent>              tickDeathNeeded,
    ::EntityModifier<::TickDeathNeededComponent> const& modifier
);
// NOLINTEND

} // namespace FlagDeadMobsSystemImpl
