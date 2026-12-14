#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGoal;
// clang-format on

class PrioritizedGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BaseGoal> mGoal;
    int                           mPriority;
    bool                          mUsed;
    bool                          mToStart;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PrioritizedGoal();

    MCNAPI int getPriority() const;

    MCNAPI bool getToStart() const;

    MCNAPI bool getUsed() const;

    MCNAPI void setToStart(bool start);

    MCNAPI void setUsed(bool used);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrioritizedGoal() = default;

    PrioritizedGoal(::PrioritizedGoal const&) = default;

    PrioritizedGoal(::PrioritizedGoal&&) = default;

    PrioritizedGoal(int, ::std::unique_ptr<::BaseGoal>);

#if !defined(LL_PLAT_A)
    ~PrioritizedGoal() = default;
#endif

    ::PrioritizedGoal& operator=(::PrioritizedGoal const&) = default;

    ::PrioritizedGoal& operator=(::PrioritizedGoal&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
