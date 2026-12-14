#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IServerURLResolver.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RakNetGUID; }
struct PingedCompatibleServer;
// clang-format on

namespace World {

class ServerURLResolver : public ::World::IServerURLResolver {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerURLResolver() /*override*/;

    virtual bool
    fromStringExplicitPort(::PingedCompatibleServer& server, char const* str, ushort port, int ipVersion) /*override*/;

    virtual void fromString(::RakNet::RakNetGUID& guid, char const* source) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerURLResolver() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $fromStringExplicitPort(::PingedCompatibleServer& server, char const* str, ushort port, int ipVersion);

    MCNAPI void $fromString(::RakNet::RakNetGUID& guid, char const* source);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
