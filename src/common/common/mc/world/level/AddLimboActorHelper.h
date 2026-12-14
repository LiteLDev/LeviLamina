#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DimensionHeightRange;
class IAddActorEntityProxy;
class PlayerLimboActorManager;
// clang-format on

struct AddLimboActorHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::IAddActorEntityProxy&       mAddActorEntityProxy;
    ::DimensionHeightRange const& mHeightRange;
    ::PlayerLimboActorManager&    mPlayerLimboActorManager;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AddLimboActorHelper& operator=(AddLimboActorHelper const&);
    AddLimboActorHelper();
#endif
    // NOLINTEND
};
