#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/network/NetworkIdentifier.h"

class ChunkViewOwner {
public:
    // member variables
    // NOLINTBEGIN
    ::NetworkIdentifier mNetworkIdentifier;
    ::SubClientId       mSubClientId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkViewOwner(::ChunkViewOwner const& copy);

    MCNAPI ChunkViewOwner(::NetworkIdentifier const& networkId, ::SubClientId id);

    MCNAPI uint64 getHash() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkViewOwner() = default;

#if !defined(LL_PLAT_A)
    ChunkViewOwner(::ChunkViewOwner const& copy) = default;

    ChunkViewOwner(::NetworkIdentifier const& networkId, ::SubClientId id);
#endif

    ::ChunkViewOwner const& operator=(::ChunkViewOwner const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkViewOwner const& copy);

    MCNAPI void* $constructor(::NetworkIdentifier const& networkId, ::SubClientId id);
#endif
    // NOLINTEND
};
