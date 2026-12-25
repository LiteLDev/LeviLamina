#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct ResolvedExperienceInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk8882aa;
    ::ll::UntypedStorage<8, 24>                    mUnkabed2a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk670fe4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk729e82;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk7c3946;
    ::ll::UntypedStorage<8, 24>                    mUnk452aea;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkcae18e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk50b6bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke68aca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResolvedExperienceInfo(::Social::ResolvedExperienceInfo const&);

    MCNAPI ~ResolvedExperienceInfo();

    MCNAPI ::Social::ResolvedExperienceInfo& operator=(::Social::ResolvedExperienceInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI ::Social::ResolvedExperienceInfo& operator=(::Social::ResolvedExperienceInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResolvedExperienceInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Social::ResolvedExperienceInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social
