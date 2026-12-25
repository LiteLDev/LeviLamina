#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
// clang-format on

namespace ClientBlobCache::Server {

class ActiveTransfer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkaa5ac3;
    ::ll::UntypedStorage<8, 176>                   mUnke6b84a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkd0eee4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 getNumberOfIdsWaitingForAck() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveTransfer() = default;

    ActiveTransfer(::ClientBlobCache::Server::ActiveTransfer const&) = default;

    ActiveTransfer(::ClientBlobCache::Server::ActiveTransfer&&) = default;

    ActiveTransfer(::ClientBlobCache::Server::ActiveTransfersManager&, ::NetworkIdentifier const&);

    ::ClientBlobCache::Server::ActiveTransfer& operator=(::ClientBlobCache::Server::ActiveTransfer const&) = default;

    ::ClientBlobCache::Server::ActiveTransfer& operator=(::ClientBlobCache::Server::ActiveTransfer&&) = default;
    // NOLINTEND
};

} // namespace ClientBlobCache::Server
