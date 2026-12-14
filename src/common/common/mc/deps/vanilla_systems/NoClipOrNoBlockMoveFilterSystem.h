#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
namespace VanillaSystems { struct VanillaSystemsEventingComponent; }
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct MoveRequestComponent;
struct OffsetsComponent;
struct StateVectorComponent;
struct SubBBsComponent;
template <typename T0> class OptionalGlobal;
template <typename... T0> class EntityModifier;
// clang-format on

namespace VanillaSystems {

struct NoClipOrNoBlockMoveFilterSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void tick(
        ::StrictEntityContext const&                                               context,
        ::MoveRequestComponent const&                                              moveRequest,
        ::OffsetsComponent const&                                                  offsets,
        ::ActorDataFlagComponent const&                                            actorData,
        ::AABBShapeComponent&                                                      aabb,
        ::StateVectorComponent&                                                    state,
        ::SubBBsComponent&                                                         subBBs,
        ::EntityModifier<::MoveRequestComponent> const&                            mod,
        ::OptionalGlobal<::VanillaSystems::VanillaSystemsEventingComponent> const& eventingComponent,
        ::IConstBlockSource const&                                                 region
    );
    // NOLINTEND
};

} // namespace VanillaSystems
