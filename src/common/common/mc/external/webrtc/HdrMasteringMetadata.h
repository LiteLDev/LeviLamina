#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct HdrMasteringMetadata {
public:
    // HdrMasteringMetadata inner types declare
    // clang-format off
    struct Chromaticity;
    // clang-format on

    // HdrMasteringMetadata inner types define
    struct Chromaticity {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkc69dd2;
        ::ll::UntypedStorage<4, 4> mUnke0b608;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Chromaticity();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Chromaticity() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Chromaticity& operator=(Chromaticity const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk6eb9b4;
    ::ll::UntypedStorage<4, 8> mUnkb4b122;
    ::ll::UntypedStorage<4, 8> mUnkff787f;
    ::ll::UntypedStorage<4, 8> mUnk1c3300;
    ::ll::UntypedStorage<4, 4> mUnk4851fb;
    ::ll::UntypedStorage<4, 4> mUnk23c261;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HdrMasteringMetadata();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HdrMasteringMetadata() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HdrMasteringMetadata& operator=(HdrMasteringMetadata const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
