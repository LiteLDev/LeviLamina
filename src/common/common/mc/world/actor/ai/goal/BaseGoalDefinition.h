#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Mob;
#endif
// clang-format on

class BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    int mPriority;
    int mControlFlags;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~BaseGoalDefinition() = default;

    virtual bool validateMobType(::Mob&) const;

    virtual bool validate(::Mob&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<::std::string, int> const& mControlFlagMap();
    // NOLINTEND
};
