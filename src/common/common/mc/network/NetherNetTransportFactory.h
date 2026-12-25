#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/LogSeverity.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Option;
#endif
namespace NetherNet { class INetherNetTransportInterface; }
namespace NetherNet { class INetherNetTransportInterfaceCallbacks; }
namespace NetherNet { struct NetworkID; }
struct NetworkSystemToggles;
struct PortConfiguration;
// clang-format on

class NetherNetTransportFactory {
public:
    // NetherNetTransportFactory inner types define
    using TransportPtr = ::std::unique_ptr<
        ::NetherNet::INetherNetTransportInterface,
        ::std::function<void(::NetherNet::INetherNetTransportInterface*)>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                     mUnk6eaa35;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 88)> mUnk70f406;
    ::ll::UntypedStorage<4, 4>                      mUnk97a972;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetherNetTransportFactory();

    virtual ::std::unique_ptr<
        ::NetherNet::INetherNetTransportInterface,
        ::std::function<void(::NetherNet::INetherNetTransportInterface*)>>
    createTransport(
        ::NetherNet::NetworkID const&                       id,
        ::NetherNet::INetherNetTransportInterfaceCallbacks* callbacks
    ) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetherNetTransportFactory(
        ::NetworkSystemToggles const& toggles,
        ::PortConfiguration           portConfig,
        ::NetherNet::LogSeverity      defaultLogSeverity
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetherNetTransportFactory(
        ::NetworkSystemToggles const& toggles,
        ::PortConfiguration           portConfig,
        ::NetherNet::LogSeverity      defaultLogSeverity
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetherNetTransportFactory& operator=(NetherNetTransportFactory const&);
    NetherNetTransportFactory();
    NetherNetTransportFactory(NetherNetTransportFactory const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void setLoggingVerbosity(::Option const& loggingOption);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetworkSystemToggles const& toggles,
        ::PortConfiguration           portConfig,
        ::NetherNet::LogSeverity      defaultLogSeverity
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<
        ::NetherNet::INetherNetTransportInterface,
        ::std::function<void(
            ::NetherNet::INetherNetTransportInterface*
        )>> $createTransport(::NetherNet::NetworkID const& id, ::NetherNet::INetherNetTransportInterfaceCallbacks* callbacks) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
