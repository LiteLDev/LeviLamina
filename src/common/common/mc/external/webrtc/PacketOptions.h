#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkfcfbe0;
    ::ll::UntypedStorage<1, 1> mUnk53d3b7;
    ::ll::UntypedStorage<1, 1> mUnk5bee3a;
    ::ll::UntypedStorage<1, 1> mUnkd6451f;
    ::ll::UntypedStorage<1, 1> mUnkc364b1;
    ::ll::UntypedStorage<1, 1> mUnk90a3f8;
    ::ll::UntypedStorage<1, 1> mUnk3941c8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketOptions();

#if defined(LL_PLAT_A)
    MCNAPI PacketOptions(::webrtc::PacketOptions const&);
#endif

    MCNAPI ~PacketOptions();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketOptions(::webrtc::PacketOptions const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketOptions& operator=(PacketOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PacketOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
