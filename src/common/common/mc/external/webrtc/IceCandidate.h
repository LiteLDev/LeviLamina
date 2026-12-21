#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
#if defined(LL_PLAT_A)
namespace webrtc { struct SdpParseError; }
#endif
// clang-format on

namespace webrtc {

class IceCandidate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk14f3ac;
    ::ll::UntypedStorage<4, 4>                       mUnkd90f71;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnk573644;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IceCandidate(::std::string_view sdp_mid, int sdp_mline_index, ::webrtc::Candidate const& candidate);

    MCNAPI ~IceCandidate();

    MCNAPI ::std::string ToString() const;

#if !defined(LL_PLAT_A)
    MCNAPI bool ToString(::std::string* out) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceCandidate(::webrtc::IceCandidate const&) = default;

    ::webrtc::IceCandidate& operator=(::webrtc::IceCandidate const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceCandidate();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::IceCandidate>
    Create(::std::string_view mid, int sdp_mline_index, ::std::string_view sdp, ::webrtc::SdpParseError* error);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view sdp_mid, int sdp_mline_index, ::webrtc::Candidate const& candidate);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
