#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorMovementTickNeededComponent;
struct AttributeRequestComponent;
struct AttributesComponent;
struct MovementAttributesComponent;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace UpdateAttributesSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickProcessRequests(
    ::entt::type_list<::Include<::ActorMovementTickNeededComponent>>,
    ::StrictEntityContext const&                         entity,
    ::AttributesComponent&                               attributes,
    ::AttributeRequestComponent const&                   request,
    ::EntityModifier<::AttributeRequestComponent> const& modifier
);

MCNAPI void
tickUpdateAttributesSystem(::AttributesComponent const& attributes, ::MovementAttributesComponent& movementAttributes);
#endif
// NOLINTEND

} // namespace UpdateAttributesSystemImpl
