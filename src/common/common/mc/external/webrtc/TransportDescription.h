#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ConnectionRole.h"
#include "mc/external/webrtc/IceMode.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct IceParameters; }
namespace webrtc { struct SSLFingerprint; }
// clang-format on

namespace webrtc {

struct TransportDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk6c12c5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk20a038;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk99b24d;
    ::ll::UntypedStorage<4, 4>                     mUnk228c54;
    ::ll::UntypedStorage<4, 4>                     mUnkd84bf8;
    ::ll::UntypedStorage<8, 8>                     mUnk984df3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportDescription();

    MCNAPI TransportDescription(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    MCNAPI TransportDescription(
        ::std::vector<::std::string> const& transport_options,
        ::std::string_view                  ice_ufrag,
        ::std::string_view                  ice_pwd,
        ::webrtc::IceMode                   ice_mode,
        ::webrtc::ConnectionRole            role,
        ::webrtc::SSLFingerprint const*     identity_fingerprint
    );

    MCNAPI TransportDescription(::webrtc::TransportDescription const& from);

    MCNAPI ~TransportDescription();

    MCNAPI ::webrtc::IceParameters GetIceParameters() const;

#if !defined(LL_PLAT_A)
    MCNAPI bool HasOption(::std::string_view option) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TransportDescription& operator=(::webrtc::TransportDescription const& from);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::webrtc::TransportDescription& operator=(::webrtc::TransportDescription const& from) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string_view ice_ufrag, ::std::string_view ice_pwd);

    MCNAPI void* $constructor(
        ::std::vector<::std::string> const& transport_options,
        ::std::string_view                  ice_ufrag,
        ::std::string_view                  ice_pwd,
        ::webrtc::IceMode                   ice_mode,
        ::webrtc::ConnectionRole            role,
        ::webrtc::SSLFingerprint const*     identity_fingerprint
    );

    MCNAPI void* $constructor(::webrtc::TransportDescription const& from);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
