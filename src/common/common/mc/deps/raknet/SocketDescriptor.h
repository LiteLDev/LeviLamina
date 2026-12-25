#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct SocketDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnkd1fdbf;
    ::ll::UntypedStorage<1, 32> mUnk49c06c;
    ::ll::UntypedStorage<2, 2>  mUnkc55648;
    ::ll::UntypedStorage<2, 2>  mUnk3028d4;
    ::ll::UntypedStorage<4, 4>  mUnk55e33d;
    ::ll::UntypedStorage<1, 1>  mUnk4d2ea1;
    ::ll::UntypedStorage<4, 4>  mUnk113a32;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SocketDescriptor(ushort _port, char const* _hostAddress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SocketDescriptor() = default;

#if !defined(LL_PLAT_A)
    SocketDescriptor(ushort _port, char const* _hostAddress);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocketDescriptor& operator=(SocketDescriptor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort _port, char const* _hostAddress);
#endif
    // NOLINTEND
};

} // namespace RakNet
