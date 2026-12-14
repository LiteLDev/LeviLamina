#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class PackLoadRequirement;
struct PackLoadInfo;
#endif
// clang-format on

class ExperimentLoadRequirement : public ::ll::IndirectReturn<ExperimentLoadRequirement> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka0b739;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ExperimentLoadRequirement(::AllExperiments experiment);

    MCNAPI bool satisfied(::PackLoadInfo const& packLoadInfo) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ExperimentLoadRequirement(::AllExperiments experiment);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperimentLoadRequirement& operator=(ExperimentLoadRequirement const&);
    ExperimentLoadRequirement();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::AllExperiments>
    getRequiredExperiments(::std::vector<::PackLoadRequirement> const& requirements);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AllExperiments experiment);
#endif
    // NOLINTEND
};
