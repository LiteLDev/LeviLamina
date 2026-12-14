#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/nether_net/LogSeverity.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class ILanDiscovery; }
namespace NetherNet { class RtcThreadManager; }
namespace NetherNet { struct GlobalConfiguration; }
// clang-format on

namespace NetherNet {

class IContext : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IContext() /*override*/;

    virtual ::NetherNet::RtcThreadManager const& getSignalThread() const = 0;

    virtual ::NetherNet::RtcThreadManager const& getNetworkThread() const = 0;

    virtual ::NetherNet::RtcThreadManager const& getWorkerThread() const = 0;

    virtual ::NetherNet::ILanDiscovery& getLanDiscovery() = 0;

    virtual void onSuspend() = 0;

    virtual void onResume() = 0;

    virtual ::NetherNet::GlobalConfiguration const& getGlobalConfig() const = 0;

#if !defined(LL_PLAT_A)
    virtual void _logMessage(::NetherNet::LogSeverity level, char const* fmt, char* args) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void _logMessage(::NetherNet::LogSeverity, char const*, __builtin_va_list) const = 0;
#endif

    virtual void setLoggingLevel(::NetherNet::LogSeverity min) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void logMessage(::NetherNet::LogSeverity level, char const* fmt, ...) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
