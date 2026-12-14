#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/NetworkBindingResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class IPAddress; }
#endif
// clang-format on

namespace webrtc {

class NetworkMonitorInterface {
public:
    // NetworkMonitorInterface inner types declare
    // clang-format off
    struct InterfaceInfo;
    // clang-format on

    // NetworkMonitorInterface inner types define
    struct InterfaceInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkb6005e;
        ::ll::UntypedStorage<4, 4> mUnk469344;
        ::ll::UntypedStorage<4, 4> mUnk6481ce;
        ::ll::UntypedStorage<1, 1> mUnk95ed64;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InterfaceInfo& operator=(InterfaceInfo const&);
        InterfaceInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 64> mUnk36f03b;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~NetworkMonitorInterface() = default;

    virtual void Start() = 0;

    virtual void Stop() = 0;

    virtual ::webrtc::NetworkMonitorInterface::InterfaceInfo GetInterfaceInfo(::std::string_view) = 0;

    virtual bool SupportsBindSocketToNetwork() const;

    virtual ::webrtc::NetworkBindingResult BindSocketToNetwork(int, ::webrtc::IPAddress const&, ::std::string_view);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkMonitorInterface() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkMonitorInterface& operator=(NetworkMonitorInterface const&);
    NetworkMonitorInterface(NetworkMonitorInterface const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
