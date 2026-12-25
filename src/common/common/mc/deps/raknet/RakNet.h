#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace RakNet { class BitStream; }
#endif
namespace RakNet { class RakNetSocket2; }
namespace RakNet { class RakPeer; }
namespace RakNet { struct RakNetGUID; }
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

// functions
// NOLINTBEGIN
MCNAPI uint64 GetTime();

MCNAPI void _RakFree_Ex(void* p, char const* file, uint line);

MCNAPI void* _RakMalloc_Ex(uint64 size, char const* file, uint line);

MCNAPI void* _RakRealloc_Ex(void* p, uint64 size, char const* file, uint line);

#if !defined(LL_PLAT_A)
MCNAPI void ProcessNetworkPacket(
    ::RakNet::SystemAddress  systemAddress,
    char const*              data,
    int                      length,
    ::RakNet::RakPeer*       rakPeer,
    ::RakNet::RakNetSocket2* rakNetSocket,
    uint64                   timeRead,
    ::RakNet::BitStream&     updateBitStream
);

MCNAPI bool ProcessOfflineNetworkPacket(
    ::RakNet::SystemAddress  systemAddress,
    char const*              data,
    int                      length,
    ::RakNet::RakPeer*       rakPeer,
    ::RakNet::RakNetSocket2* rakNetSocket,
    bool*                    isOfflineMessage,
    uint64                   timeRead
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool ProcessOfflineNetworkPacket(
    ::RakNet::SystemAddress  systemAddress,
    char const*              data,
    int const                length,
    ::RakNet::RakPeer*       rakPeer,
    ::RakNet::RakNetSocket2* rakNetSocket,
    bool*                    isOfflineMessage,
    uint64                   timeRead
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI uint UpdateNetworkLoop(void* arguments);
#endif

#if defined(LL_PLAT_A)
MCNAPI void* UpdateNetworkLoop(void* arguments);
#endif

#if !defined(LL_PLAT_A)
MCNAPI uint ConnectionAttemptLoop(void* arguments);
#endif

#if defined(LL_PLAT_A)
MCNAPI void* ConnectionAttemptLoop(void* arguments);
#endif

#if !defined(LL_PLAT_A)
MCNAPI uint UpdateTCPInterfaceLoop(void* arguments);
#endif

#if defined(LL_PLAT_A)
MCNAPI void* UpdateTCPInterfaceLoop(void* arguments);

MCNAPI uint GetTimeMS();

MCNAPI uint64 GetTimeUS();

MCNAPI bool NonNumericHostString(char const* host);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::RakNet::RakNetGUID const& UNASSIGNED_RAKNET_GUID();

LL_PLATVAL_CA(MCAPI, MCNAPI)::RakNet::SystemAddress const& UNASSIGNED_SYSTEM_ADDRESS();

MCNAPI ::std::add_lvalue_reference_t<uint64 (*)()> rak64BitGuidGeneratorOverride();

MCNAPI ::std::add_lvalue_reference_t<int (*)(char const*, ...)> rakDebugLogCallback();
// NOLINTEND

} // namespace RakNet
