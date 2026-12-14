#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AdapterType.h"

namespace webrtc {

class RouteEndpoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke76158;
    ::ll::UntypedStorage<2, 2> mUnkfdca49;
    ::ll::UntypedStorage<2, 2> mUnk8cd959;
    ::ll::UntypedStorage<1, 1> mUnk42973d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::RouteEndpoint const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RouteEndpoint() = default;

    RouteEndpoint(::webrtc::AdapterType, ushort, ushort, bool);

#if defined(LL_PLAT_A)
    RouteEndpoint(::webrtc::RouteEndpoint const&) = default;

    ::webrtc::RouteEndpoint& operator=(::webrtc::RouteEndpoint const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RouteEndpoint& operator=(RouteEndpoint const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
