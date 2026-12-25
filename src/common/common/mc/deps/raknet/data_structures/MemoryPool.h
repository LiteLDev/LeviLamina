#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/InternalPacket.h"
#include "mc/deps/raknet/InternalPacketRefCountedData.h"
#include "mc/deps/raknet/Packet.h"
#include "mc/deps/raknet/RemoteSystemIndex.h"
#include "mc/deps/raknet/SystemAddress.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RemoteClient; }
// clang-format on

namespace DataStructures {

template <typename T0>
class MemoryPool {};

template <>
class MemoryPool<::RakNet::InternalPacket> {
public:
    // MemoryPool<RakNet::InternalPacket> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::InternalPacket> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::InternalPacket                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::InternalPacket>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::InternalPacket>::MemoryWithPage** availableStack;
        int                                                                      availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::InternalPacket>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::InternalPacket>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::InternalPacket>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::InternalPacket>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::InternalPacket>::Page* unavailablePages;
    int                                                           availablePagesSize;
    int                                                           unavailablePagesSize;
    int                                                           memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::RakNet::InternalPacket* Allocate(char const* file, uint line);

    MCNAPI void Clear(char const* file, uint line);

    MCNAPI void Release(::RakNet::InternalPacket* m, char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;

    ~MemoryPool() = default;
    // NOLINTEND
};

template <>
class MemoryPool<::RakNet::InternalPacketRefCountedData> {
public:
    // MemoryPool<RakNet::InternalPacketRefCountedData> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::InternalPacketRefCountedData> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::InternalPacketRefCountedData                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::MemoryWithPage** availableStack;
        int                                                                                    availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::InternalPacketRefCountedData>::Page* unavailablePages;
    int                                                                         availablePagesSize;
    int                                                                         unavailablePagesSize;
    int                                                                         memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Clear(char const* file, uint line);

#if !defined(LL_PLAT_A)
    MCNAPI void Release(::RakNet::InternalPacketRefCountedData* m, uint line);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Release(::RakNet::InternalPacketRefCountedData* m, char const* file, uint line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;

    ~MemoryPool() = default;
    // NOLINTEND
};

template <>
class MemoryPool<::RakNet::Packet> {
public:
    // MemoryPool<RakNet::Packet> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::Packet> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::Packet                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::Packet>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::Packet>::MemoryWithPage** availableStack;
        int                                                              availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::Packet>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::Packet>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::Packet>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::Packet>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::Packet>::Page* unavailablePages;
    int                                                   availablePagesSize;
    int                                                   unavailablePagesSize;
    int                                                   memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MemoryPool();

#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::Packet* Allocate(uint line);
#endif

    MCNAPI void Clear(char const* file, uint line);

    MCNAPI void Release(::RakNet::Packet* m, char const* file, uint line);

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::Packet* Allocate(char const* file, uint line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class MemoryPool<::RakNet::RemoteClient*> {
public:
    // MemoryPool<RakNet::RemoteClient*> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::RemoteClient*> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::RemoteClient*                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::MemoryWithPage** availableStack;
        int                                                                     availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::RemoteClient*>::Page* unavailablePages;
    int                                                          availablePagesSize;
    int                                                          unavailablePagesSize;
    int                                                          memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Clear(char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;

    ~MemoryPool() = default;
    // NOLINTEND
};

template <>
class MemoryPool<::RakNet::RemoteSystemIndex> {
public:
    // MemoryPool<RakNet::RemoteSystemIndex> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::RemoteSystemIndex> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::RemoteSystemIndex                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::MemoryWithPage** availableStack;
        int                                                                         availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::RemoteSystemIndex>::Page* unavailablePages;
    int                                                              availablePagesSize;
    int                                                              unavailablePagesSize;
    int                                                              memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::RakNet::RemoteSystemIndex* Allocate(uint line);
#endif

    MCNAPI void Clear(char const* file, uint line);

#if defined(LL_PLAT_A)
    MCNAPI ::RakNet::RemoteSystemIndex* Allocate(char const* file, uint line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;

    ~MemoryPool() = default;
    // NOLINTEND
};

template <>
class MemoryPool<::RakNet::SystemAddress> {
public:
    // MemoryPool<RakNet::SystemAddress> inner types declare
    // clang-format off
    struct MemoryWithPage;
    struct Page;
    // clang-format on

    // MemoryPool<RakNet::SystemAddress> inner types define
    struct MemoryWithPage {
    public:
        // member variables
        // NOLINTBEGIN
        ::RakNet::SystemAddress                                      userMemory;
        ::DataStructures::MemoryPool<::RakNet::SystemAddress>::Page* parentPage;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::DataStructures::MemoryPool<::RakNet::SystemAddress>::MemoryWithPage** availableStack;
        int                                                                     availableStackSize;
        ::DataStructures::MemoryPool<::RakNet::SystemAddress>::MemoryWithPage*  block;
        ::DataStructures::MemoryPool<::RakNet::SystemAddress>::Page*            next;
        ::DataStructures::MemoryPool<::RakNet::SystemAddress>::Page*            prev;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<::RakNet::SystemAddress>::Page* availablePages;
    ::DataStructures::MemoryPool<::RakNet::SystemAddress>::Page* unavailablePages;
    int                                                          availablePagesSize;
    int                                                          unavailablePagesSize;
    int                                                          memoryPoolPageSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Clear(char const* file, uint line);

    MCNAPI void Release(::RakNet::SystemAddress* m, char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPool() = default;

    ~MemoryPool() = default;
    // NOLINTEND
};

} // namespace DataStructures
