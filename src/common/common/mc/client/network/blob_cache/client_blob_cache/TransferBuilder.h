#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
// clang-format on

namespace ClientBlobCache::Server {

class TransferBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(248, 224)> mUnkf37629;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransferBuilder();

#if defined(LL_PLAT_A)
    MCNAPI void add(uint64 id, ::std::string& blob, bool isChunkInTickRange);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransferBuilder() = default;

    TransferBuilder(::ClientBlobCache::Server::ActiveTransfersManager&, ::NetworkIdentifier const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransferBuilder& operator=(TransferBuilder const&);
    TransferBuilder(TransferBuilder const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ClientBlobCache::Server
