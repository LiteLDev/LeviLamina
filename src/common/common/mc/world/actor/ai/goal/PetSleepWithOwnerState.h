#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PetSleepWithOwnerGoal;
// clang-format on

class PetSleepWithOwnerState {
public:
    // member variables
    // NOLINTBEGIN
    ::PetSleepWithOwnerGoal& mGoal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~PetSleepWithOwnerState() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PetSleepWithOwnerState();
#endif

    virtual void tick();

    virtual void start();

    virtual void stop();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void dampenSpeed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PetSleepWithOwnerState(::PetSleepWithOwnerGoal&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PetSleepWithOwnerState& operator=(PetSleepWithOwnerState const&);
    PetSleepWithOwnerState();
    PetSleepWithOwnerState(PetSleepWithOwnerState const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $start();

    MCNAPI void $stop();
    // NOLINTEND
};
