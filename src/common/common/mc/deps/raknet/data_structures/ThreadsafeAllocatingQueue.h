#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/SimpleMutex.h"
#include "mc/deps/raknet/data_structures/MemoryPool.h"
#include "mc/deps/raknet/data_structures/Queue.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct Packet; }
namespace RakNet { struct RemoteClient; }
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace DataStructures {

template <typename T0>
class ThreadsafeAllocatingQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::MemoryPool<T0> memoryPool;
    ::RakNet::SimpleMutex            memoryPoolMutex;
    ::DataStructures::Queue<T0*>     queue;
    ::RakNet::SimpleMutex            queueMutex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ThreadsafeAllocatingQueue();

#if !defined(LL_PLAT_A)
    MCNAPI void Clear(uint line);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Clear(char const* file, uint line);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace DataStructures
