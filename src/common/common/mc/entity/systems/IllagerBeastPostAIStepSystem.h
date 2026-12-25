#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct IllagerBeastFlagComponent;
struct InterpolateMovementNeededComponent;
struct StateVectorComponent;
struct SubBBsComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class IllagerBeastPostAIStepSystem {
public:
    // IllagerBeastPostAIStepSystem inner types define
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::IllagerBeastFlagComponent>,
        ::StateVectorComponent const,
        ::SubBBsComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doIllagerBeastPostAIStepSystem(
        ::StrictEntityContext const&,
        ::StateVectorComponent const& stateVectorComponent,
        ::SubBBsComponent&            subBBsComponent
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
