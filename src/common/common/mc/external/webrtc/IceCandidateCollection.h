#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceCandidate; }
// clang-format on

namespace webrtc {

class IceCandidateCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7096fb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~IceCandidateCollection();

    MCNAPI ::webrtc::IceCandidateCollection Clone() const;

    MCNAPI bool HasCandidate(::webrtc::IceCandidate const* candidate) const;

    MCNAPI void add(::std::unique_ptr<::webrtc::IceCandidate> candidate);

#if defined(LL_PLAT_A)
    MCNAPI void add(::webrtc::IceCandidate* candidate);
#endif

    MCNAPI ::webrtc::IceCandidate const* at(uint64 index) const;

    MCNAPI uint64 remove(::webrtc::IceCandidate const* candidate);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceCandidateCollection() = default;

    explicit IceCandidateCollection(::std::vector<::std::unique_ptr<::webrtc::IceCandidate>>&&);

    IceCandidateCollection(::webrtc::IceCandidateCollection const&) = default;

    IceCandidateCollection(::webrtc::IceCandidateCollection&&) = default;

    ::webrtc::IceCandidateCollection& operator=(::webrtc::IceCandidateCollection const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
