#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ExperimentStorage {
public:
    // ExperimentStorage inner types define
    using ExperimentData = ::std::vector<bool>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<bool> mExperimentData;
    ::std::vector<bool> mDeprecatedData;
    bool                mExperimentsEverToggled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ExperimentStorage(::ExperimentStorage const&);
#endif

    MCNAPI ~ExperimentStorage();

#if defined(LL_PLAT_A)
    MCNAPI bool isAnyToggleEnabled() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ExperimentStorage& operator=(::ExperimentStorage&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool sameActiveExperimentsAreEnabled(::ExperimentStorage const& other) const;

    MCNAPI bool wereAnyExperimentsEverToggled() const;

    MCNAPI ::ExperimentStorage& operator=(::ExperimentStorage const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperimentStorage() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExperimentStorage& operator=(ExperimentStorage const&);
#endif

#if defined(LL_PLAT_A)
    ExperimentStorage(ExperimentStorage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ExperimentStorage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
