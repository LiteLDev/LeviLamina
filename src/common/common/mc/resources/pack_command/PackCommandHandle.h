#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct PackCommandHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2d4173;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackCommandHandle();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackCommandHandle& operator=(PackCommandHandle const&);
    PackCommandHandle();
#endif

#if defined(LL_PLAT_A)
    PackCommandHandle& operator=(PackCommandHandle const&);
    PackCommandHandle();
    PackCommandHandle(PackCommandHandle const&);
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

} // namespace PackCommand
