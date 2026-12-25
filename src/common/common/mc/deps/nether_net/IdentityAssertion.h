#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace webrtc { class SessionDescriptionInterface; }
// clang-format on

namespace NetherNet {

class IdentityAssertion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk35affb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk75e67f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka926ec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6cff40;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~IdentityAssertion();

    MCNAPI ::std::string injectIntoSdp(::std::string const& sdp) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IdentityAssertion& operator=(IdentityAssertion const&);
    IdentityAssertion();
    IdentityAssertion(IdentityAssertion const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::NetherNet::IdentityAssertion> create(
        ::NetherNet::IIdentityAssertionGenerator&    generator,
        ::webrtc::SessionDescriptionInterface const& localDescription
    );

    MCNAPI static ::std::optional<::NetherNet::IdentityAssertion> extractFromSdp(::std::string const& sdp);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet
