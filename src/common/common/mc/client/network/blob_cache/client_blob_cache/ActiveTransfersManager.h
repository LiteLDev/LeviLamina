#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/network/NetworkIdentifier.h"

// auto generated forward declare list
// clang-format off
class ServerNetworkSystem;
namespace ClientBlobCache::Server { class ActiveTransfer; }
namespace ClientBlobCache::Server { class Blob; }
namespace ClientBlobCache::Server { class TransferBuilder; }
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

namespace ClientBlobCache::Server {

class ActiveTransfersManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ActiveTransfersManager inner types declare
    // clang-format off
    class TransferTracker;
    // clang-format on

    // ActiveTransfersManager inner types define
    using CacheMap = ::std::map<uint64, ::std::weak_ptr<::ClientBlobCache::Server::Blob>>;

#if !defined(LL_PLAT_A)
    using CacheMapIterator = ::std::_Tree_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<uint64 const, ::std::weak_ptr<::ClientBlobCache::Server::Blob>>>>>;
#endif

    class TransferTracker {
    public:
        // member variables
        // NOLINTBEGIN
        ::ClientBlobCache::Server::ActiveTransfersManager&       mCache;
        ::NetworkIdentifier const                                mOwner;
        ::std::vector<::ClientBlobCache::Server::ActiveTransfer> mTransfers;
        uint                                                     mMaxConcurrentTransfers;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI uint64 getMaximumConcurrentTransfers() const;

        MCNAPI uint64 getNumberOfActiveTransfers() const;

        MCNAPI ::std::vector<::ClientBlobCache::Server::ActiveTransfer> const& getTransfers() const;
#endif

        MCNAPI void onAckReceived(uint64 acked);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TransferTracker(::ClientBlobCache::Server::ActiveTransfersManager::TransferTracker const&) = default;

        TransferTracker(::NetworkIdentifier const&, ::ClientBlobCache::Server::ActiveTransfersManager&);

        ~TransferTracker() = default;

        ::ClientBlobCache::Server::ActiveTransfersManager::TransferTracker&
        operator=(::ClientBlobCache::Server::ActiveTransfersManager::TransferTracker const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TransferTracker();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::NetworkIdentifier,
        ::std::unique_ptr<::ClientBlobCache::Server::ActiveTransfersManager::TransferTracker>>
                                                                         mTransferTrackerMap;
    ::std::map<uint64, ::std::weak_ptr<::ClientBlobCache::Server::Blob>> mSentBlobs;
    uint64                                                               mCacheSizeBytes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveTransfersManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::ClientBlobCache::Server::Blob> dropBlobFor(::NetworkIdentifier const& client, uint64 id);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void enableCacheFor(::NetworkIdentifier const& client);

#if defined(LL_PLAT_A)
    MCNAPI bool isCacheEnabledFor(::NetworkIdentifier const& client) const;

    MCNAPI void onPeerDisconnected(::NetworkIdentifier const& client);
#endif

    MCNAPI ::std::shared_ptr<::ClientBlobCache::Server::Blob>
    rememberBlob(uint64 id, ::std::string& data, bool isChunkInTickRange);

    MCNAPI ::ClientBlobCache::Server::TransferBuilder startTransfer(::NetworkIdentifier const& client) const;

    MCNAPI ::ClientBlobCache::Server::TransferBuilder tryStartTransfer(::NetworkIdentifier const& client) const;

    MCNAPI void updateNetworkConditions(::ServerNetworkSystem& handler);

#if defined(LL_PLAT_A)
    MCNAPI void visitTransfers(
        ::brstd::function_ref<
            void(::NetworkIdentifier const&, ::ClientBlobCache::Server::ActiveTransfersManager::TransferTracker const&)>
            visitor
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveTransfersManager() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlobCache::Server
