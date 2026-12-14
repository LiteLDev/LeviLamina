#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StructureIntegrityProcessor : public ::ll::IndirectReturn<StructureIntegrityProcessor> {
public:
    // member variables
    // NOLINTBEGIN
    float mIntegrity;
    uint  mStartSeed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<bool> generateFlagsForIndices(int startIndex, int endIndex) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureIntegrityProcessor(float, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureIntegrityProcessor();
    // NOLINTEND
};
