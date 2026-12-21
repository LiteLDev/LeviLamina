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
    MCNAPI GeneDefinition(::GeneDefinition const&);

    MCNAPI ~GeneDefinition();

    MCNAPI void addGeneticVariant(::GeneticVariant const& geneticVariant);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeneDefinition& operator=(GeneDefinition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GeneDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
