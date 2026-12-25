#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct BlockSet;
// clang-format on

struct PreferredPathComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                     mDefaultBlockCost;
    float                     mJumpCost;
    int                       mMaxFallBlocks;
    ::std::vector<::BlockSet> mPreferredPathGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PreferredPathComponent();
#endif

    MCNAPI void initFromDefinition(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI ~PreferredPathComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PreferredPathComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
