#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Asset {
public:
    // Asset inner types declare
    // clang-format off
    struct Profile;
    // clang-format on

    // Asset inner types define
    struct Profile {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk58fd1b;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk34b122;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Profile() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Profile& operator=(Profile const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka01f84;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf2f6cd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)> mUnk19243f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf53aa7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Asset();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Asset();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::glTF::Asset& operator=(::glTF::Asset const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Asset() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Asset& operator=(Asset const&);
#endif

#if defined(LL_PLAT_C)
    Asset(Asset const&);
#endif

#if defined(LL_PLAT_A)
    Asset& operator=(Asset const&);
    Asset(Asset const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace glTF
