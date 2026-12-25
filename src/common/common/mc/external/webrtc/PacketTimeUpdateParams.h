#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketTimeUpdateParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk579f66;
    ::ll::UntypedStorage<8, 24> mUnk2bb841;
    ::ll::UntypedStorage<4, 4>  mUnk19690c;
    ::ll::UntypedStorage<8, 8>  mUnkede7f7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PacketTimeUpdateParams();

    MCNAPI PacketTimeUpdateParams(::webrtc::PacketTimeUpdateParams const& other);
#endif

    MCNAPI ~PacketTimeUpdateParams();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketTimeUpdateParams() = default;

    PacketTimeUpdateParams(::webrtc::PacketTimeUpdateParams const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketTimeUpdateParams& operator=(PacketTimeUpdateParams const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::PacketTimeUpdateParams const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
