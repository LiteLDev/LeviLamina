#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"

// auto generated forward declare list
// clang-format off
struct GeneticVariant;
// clang-format on

struct GeneDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                   mName;
    ::IntRange                      mAlleleRange;
    ::std::vector<::GeneticVariant> mGeneticVariants;
    bool                            mUseSimplifiedBreeding;
    float                           mMutationRateOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addGeneticVariant(::GeneticVariant const& geneticVariant);

#if defined(LL_PLAT_A)
    MCNAPI GeneDefinition(::GeneDefinition const&);

    MCNAPI ~GeneDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GeneDefinition& operator=(GeneDefinition const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GeneDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
