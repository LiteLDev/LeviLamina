#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

struct ReplaceRule {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                mBlock;
    ::std::vector<::BlockDescriptor> mMayReplace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ReplaceRule(::BlockDescriptor block, ::std::vector<::BlockDescriptor> mayReplace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ReplaceRule();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReplaceRule() = default;

    explicit ReplaceRule(::BlockDescriptor);

#if defined(LL_PLAT_A)
    ReplaceRule(::BlockDescriptor block, ::std::vector<::BlockDescriptor> mayReplace);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockDescriptor block, ::std::vector<::BlockDescriptor> mayReplace);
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
