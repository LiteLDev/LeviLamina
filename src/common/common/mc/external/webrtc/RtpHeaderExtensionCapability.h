#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpTransceiverDirection.h"

namespace webrtc {

struct RtpHeaderExtensionCapability {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk443f8a;
    ::ll::UntypedStorage<4, 8>                     mUnk37f15c;
    ::ll::UntypedStorage<1, 1>                     mUnke13f99;
    ::ll::UntypedStorage<4, 4>                     mUnkc337de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpHeaderExtensionCapability();
#endif

    MCNAPI explicit RtpHeaderExtensionCapability(::std::string_view uri);

    MCNAPI RtpHeaderExtensionCapability(::std::string_view uri, int preferred_id);

#if defined(LL_PLAT_A)
    MCNAPI RtpHeaderExtensionCapability(
        ::std::string_view                uri,
        int                               preferred_id,
        bool                              preferred_encrypt,
        ::webrtc::RtpTransceiverDirection direction
    );

    MCNAPI
    RtpHeaderExtensionCapability(::std::string_view uri, int preferred_id, ::webrtc::RtpTransceiverDirection direction);
#endif

    MCNAPI ~RtpHeaderExtensionCapability();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpHeaderExtensionCapability() = default;

    RtpHeaderExtensionCapability(
        ::std::string_view                uri,
        int                               preferred_id,
        bool                              preferred_encrypt,
        ::webrtc::RtpTransceiverDirection direction
    );

    RtpHeaderExtensionCapability(::std::string_view uri, int preferred_id, ::webrtc::RtpTransceiverDirection direction);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpHeaderExtensionCapability& operator=(RtpHeaderExtensionCapability const&);
    RtpHeaderExtensionCapability(RtpHeaderExtensionCapability const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::std::string_view uri);

    MCNAPI void* $constructor(::std::string_view uri, int preferred_id);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view                uri,
        int                               preferred_id,
        bool                              preferred_encrypt,
        ::webrtc::RtpTransceiverDirection direction
    );

    MCNAPI void* $constructor(::std::string_view uri, int preferred_id, ::webrtc::RtpTransceiverDirection direction);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
