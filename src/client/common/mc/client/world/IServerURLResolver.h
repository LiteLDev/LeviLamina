#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RakNetGUID; }
struct PingedCompatibleServer;
// clang-format on

namespace World {

class IServerURLResolver {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IServerURLResolver() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IServerURLResolver();
#endif

    virtual bool
    fromStringExplicitPort(::PingedCompatibleServer& server, char const* str, ushort port, int ipVersion) = 0;

    virtual void fromString(::RakNet::RakNetGUID& guid, char const* source) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IServerURLResolver() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace World
