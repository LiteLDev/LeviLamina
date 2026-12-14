#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/SSLRole.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SessionDescriptionInterface; }
// clang-format on

namespace webrtc {

class SdpStateProvider {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SdpStateProvider();
#endif

#if defined(LL_PLAT_A)
    virtual ~SdpStateProvider() = default;
#endif

    virtual ::webrtc::PeerConnectionInterface::SignalingState signaling_state() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* remote_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* current_local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* current_remote_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* pending_local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* pending_remote_description() const = 0;

    virtual bool NeedsIceRestart(::std::string const& content_name) const = 0;

    virtual bool IceRestartPending(::std::string const& content_name) const = 0;

    virtual ::std::optional<::webrtc::SSLRole> GetDtlsRole(::std::string const& mid) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
