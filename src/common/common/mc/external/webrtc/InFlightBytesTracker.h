#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class DataSize; }
namespace webrtc { struct NetworkRoute; }
#endif
namespace webrtc { struct PacketFeedback; }
// clang-format on

namespace webrtc {

class InFlightBytesTracker {
public:
    // InFlightBytesTracker inner types declare
    // clang-format off
    struct NetworkRouteComparator;
    // clang-format on

    // InFlightBytesTracker inner types define
    struct NetworkRouteComparator {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(::webrtc::NetworkRoute const& a, ::webrtc::NetworkRoute const& b) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk7be817;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~InFlightBytesTracker();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void AddInFlightPacketBytes(::webrtc::PacketFeedback const& packet);

    MCNAPI ::webrtc::DataSize GetOutstandingData(::webrtc::NetworkRoute const& network_route) const;
#endif

    MCNAPI void RemoveInFlightPacketBytes(::webrtc::PacketFeedback const& packet);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InFlightBytesTracker& operator=(InFlightBytesTracker const&);
    InFlightBytesTracker();
    InFlightBytesTracker(InFlightBytesTracker const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
