#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class LegacyStructureBlockPalette {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::Block const*> mMapper;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~LegacyStructureBlockPalette();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& getBlock(int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyStructureBlockPalette() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
