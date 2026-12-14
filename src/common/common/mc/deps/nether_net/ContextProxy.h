#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/IContext.h"
#include "mc/deps/nether_net/LogSeverity.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class ILanDiscovery; }
namespace NetherNet { class RtcThreadManager; }
namespace NetherNet { struct GlobalConfiguration; }
// clang-format on

namespace NetherNet {

class ContextProxy : public ::NetherNet::IContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk772a85;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContextProxy() /*override*/;

    virtual ::NetherNet::RtcThreadManager const& getSignalThread() const /*override*/;

    virtual ::NetherNet::RtcThreadManager const& getNetworkThread() const /*override*/;

    virtual ::NetherNet::RtcThreadManager const& getWorkerThread() const /*override*/;

    virtual ::NetherNet::ILanDiscovery& getLanDiscovery() /*override*/;

    virtual void onSuspend() /*override*/;

    virtual void onResume() /*override*/;

    virtual ::NetherNet::GlobalConfiguration const& getGlobalConfig() const /*override*/;

    virtual void setLoggingLevel(::NetherNet::LogSeverity min) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void _logMessage(::NetherNet::LogSeverity level, char const* fmt, char* args) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void _logMessage(::NetherNet::LogSeverity level, char const* fmt, __builtin_va_list args) const
        /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ContextProxy(::NetherNet::IContext& target);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextProxy& operator=(ContextProxy const&);
    ContextProxy();
    ContextProxy(ContextProxy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::NetherNet::IContext& target);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::NetherNet::RtcThreadManager const& $getSignalThread() const;

    MCNAPI ::NetherNet::RtcThreadManager const& $getNetworkThread() const;

    MCNAPI ::NetherNet::RtcThreadManager const& $getWorkerThread() const;

    MCNAPI ::NetherNet::ILanDiscovery& $getLanDiscovery();

    MCNAPI void $onSuspend();

    MCNAPI void $onResume();

    MCNAPI ::NetherNet::GlobalConfiguration const& $getGlobalConfig() const;

    MCNAPI void $setLoggingLevel(::NetherNet::LogSeverity min);

#if !defined(LL_PLAT_A)
    MCNAPI void $_logMessage(::NetherNet::LogSeverity level, char const* fmt, char* args) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_logMessage(::NetherNet::LogSeverity level, char const* fmt, __builtin_va_list args) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace NetherNet
