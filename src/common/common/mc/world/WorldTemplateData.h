#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldTemplateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk71dc92;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk1f44e6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkb96a8e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk93bdcf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkdad9f8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk71e42b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkd8a38d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(840, 760)> mUnk5673ab;
    ::ll::UntypedStorage<8, 16>                      mUnk16132d;
    ::ll::UntypedStorage<8, 16>                      mUnk86624c;
    ::ll::UntypedStorage<1, 1>                       mUnkb8fe4c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplateData(::WorldTemplateData&&);

    MCNAPI ~WorldTemplateData();

#if !defined(LL_PLAT_S)
    MCNAPI WorldTemplateData(::WorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WorldTemplateData& operator=(WorldTemplateData const&);
    WorldTemplateData();
    WorldTemplateData(WorldTemplateData const&);
#endif

#if !defined(LL_PLAT_S)
    WorldTemplateData& operator=(WorldTemplateData const&);
    WorldTemplateData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorldTemplateData&&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::WorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
