#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ExperiencePromotion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf3c0d9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4c76c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf01158;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3b16f1;
    ::ll::UntypedStorage<4, 4>                     mUnk50a1c7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4f2d47;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk41021a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4dcda0;
    ::ll::UntypedStorage<4, 4>                     mUnkcb6c09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ExperiencePromotion(::ExperiencePromotion const&);

    MCNAPI ~ExperiencePromotion();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ExperiencePromotion& operator=(::ExperiencePromotion const&);

    MCNAPI ::ExperiencePromotion& operator=(::ExperiencePromotion&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ExperiencePromotion& operator=(ExperiencePromotion const&);
    ExperiencePromotion();
#endif

#if defined(LL_PLAT_C)
    ExperiencePromotion();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ExperiencePromotion const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
