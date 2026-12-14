#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientCacheBlobStatusPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint64> mMissingIds;
    ::std::vector<uint64> mFoundIds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;

    MCNAPI bool isFull() const;

    MCNAPI ClientCacheBlobStatusPacketPayload(::ClientCacheBlobStatusPacketPayload const&);

    MCNAPI ~ClientCacheBlobStatusPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientCacheBlobStatusPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ClientCacheBlobStatusPacketPayload& operator=(ClientCacheBlobStatusPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ClientCacheBlobStatusPacketPayload const&);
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
