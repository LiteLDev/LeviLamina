#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BandwidthUsage.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
// clang-format on

namespace webrtc {

struct RateControlInput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkd47a37;
    ::ll::UntypedStorage<8, 16> mUnkb15113;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RateControlInput(
        ::webrtc::BandwidthUsage                   bw_state,
        ::std::optional<::webrtc::DataRate> const& estimated_throughput
    );

    MCNAPI ~RateControlInput();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RateControlInput& operator=(RateControlInput const&);
    RateControlInput();
    RateControlInput(RateControlInput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::BandwidthUsage bw_state, ::std::optional<::webrtc::DataRate> const& estimated_throughput);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
