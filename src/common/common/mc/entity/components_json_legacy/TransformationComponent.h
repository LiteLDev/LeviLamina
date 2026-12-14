#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_26_60/actor/TransformationComponentDefinition.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class TransformationComponent : public ::ll::IndirectReturn<TransformationComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int mDelayTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getDelayTicks() const;

    MCNAPI void initFromDefinition(::Actor& actor);
#endif

    MCNAPI void reloadComponent(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI void setDelayTicks(int delayTicks);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void transformIfAble(::Actor& actor, bool shouldRemove);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int
    effectiveBlockMax(::SharedTypes::v1_26_60::TransformationComponentDefinition::TransformationDelay const& delay);
#endif
    // NOLINTEND
};
