#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceMode.h"
#include "mc/external/webrtc/IceSwitchReason.h"
#include "mc/external/webrtc/NominationMode.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Connection; }
namespace webrtc { struct IceConfig; }
// clang-format on

namespace webrtc {

class ActiveIceControllerInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveIceControllerInterface() = default;

    virtual void SetIceConfig(::webrtc::IceConfig const&) = 0;

    virtual void OnConnectionAdded(::webrtc::Connection const*) = 0;

    virtual void OnConnectionSwitched(::webrtc::Connection const*) = 0;

    virtual void OnConnectionDestroyed(::webrtc::Connection const*) = 0;

    virtual void OnConnectionPinged(::webrtc::Connection const*) = 0;

    virtual void OnConnectionUpdated(::webrtc::Connection const*) = 0;

    virtual bool
    GetUseCandidateAttribute(::webrtc::Connection const*, ::webrtc::NominationMode, ::webrtc::IceMode) const = 0;

    virtual void OnSortAndSwitchRequest(::webrtc::IceSwitchReason) = 0;

    virtual void OnImmediateSortAndSwitchRequest(::webrtc::IceSwitchReason) = 0;

    virtual bool OnImmediateSwitchRequest(::webrtc::IceSwitchReason, ::webrtc::Connection const*) = 0;

    virtual ::webrtc::Connection const* FindNextPingableConnection() = 0;
    // NOLINTEND
};

} // namespace webrtc
