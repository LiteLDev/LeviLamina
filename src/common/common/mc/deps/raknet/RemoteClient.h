#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct RemoteClient {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 4)> LL_PLATVAL_CA(mUnk4c556f, mUnk8a0ffe);
    ::ll::UntypedStorage<8, 136>                                   mUnk2458a2;
    ::ll::UntypedStorage<8, 24>                                    mUnk4bd3a7;
    ::ll::UntypedStorage<1, 1>                                     mUnk582874;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnk5c2405;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnka96515;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void SendOrBuffer(char const** data, uint const* lengths, int numParameters);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void SendOrBuffer(char const** data, uint const* lengths, int const numParameters);

    MCNAPI ~RemoteClient();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemoteClient() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoteClient& operator=(RemoteClient const&);
#endif

#if defined(LL_PLAT_A)
    RemoteClient& operator=(RemoteClient const&);
    RemoteClient(RemoteClient const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
