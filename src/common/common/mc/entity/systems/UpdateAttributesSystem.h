#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct AttributesComponent;
#endif
#if defined(LL_PLAT_A)
struct MovementAttributesComponent;
#endif
struct TickingSystemWithInfo;
// clang-format on

struct UpdateAttributesSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::AttributesComponent copyMovementAttributes(::AttributesComponent const& attributes);
#endif

    MCNAPI static ::TickingSystemWithInfo createProcessRequestSystem();

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createUpdateSystem();

    MCNAPI static void updateMovementAttribute(
        ::MovementAttributesComponent const& sourceMovement,
        ::MovementAttributesComponent&       targetMovement
    );
#endif
    // NOLINTEND
};
