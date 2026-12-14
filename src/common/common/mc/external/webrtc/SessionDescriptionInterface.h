#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SdpType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceCandidate; }
namespace webrtc { class IceCandidateCollection; }
namespace webrtc { class SessionDescription; }
// clang-format on

namespace webrtc {

class SessionDescriptionInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SessionDescriptionInterface();

    virtual ::std::unique_ptr<::webrtc::SessionDescriptionInterface> Clone() const;

    virtual ::webrtc::SessionDescription* description() = 0;

    virtual ::webrtc::SessionDescription const* description() const = 0;

    virtual ::std::string session_id() const = 0;

    virtual ::std::string session_version() const = 0;

    virtual ::webrtc::SdpType GetType() const;

    virtual ::std::string type() const = 0;

    virtual bool AddCandidate(::webrtc::IceCandidate const* candidate) = 0;

    virtual bool RemoveCandidate(::webrtc::IceCandidate const* candidate) = 0;

    virtual uint64 number_of_mediasections() const = 0;

    virtual ::webrtc::IceCandidateCollection const* candidates(uint64 mediasection_index) const = 0;

    virtual bool ToString(::std::string* out) const = 0;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kAnswer();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kOffer();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kPrAnswer();

    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kRollback();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::webrtc::SessionDescriptionInterface> $Clone() const;

    MCNAPI ::webrtc::SdpType $GetType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
