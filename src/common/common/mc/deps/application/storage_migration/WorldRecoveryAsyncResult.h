#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/WorldRecovery.h"
#include "mc/deps/core/threading/AsyncResultBase.h"
#include "mc/deps/core/utility/pub_sub/DeferredPublisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

namespace Bedrock {

class WorldRecoveryAsyncResult : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(248, 184)> {
public:
    // WorldRecoveryAsyncResult inner types define
    using PublisherType = ::Bedrock::PubSub::DeferredPublisher<
        void(::Bedrock::WorldRecovery::RecoveryUpdate const&),
        (::Bedrock::PubSub::DeferralType)0,
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0,
        0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk6d9db3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~WorldRecoveryAsyncResult() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldRecoveryAsyncResult() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldRecoveryAsyncResult& operator=(WorldRecoveryAsyncResult const&);
#endif

#if defined(LL_PLAT_A)
    WorldRecoveryAsyncResult& operator=(WorldRecoveryAsyncResult const&);
    WorldRecoveryAsyncResult(WorldRecoveryAsyncResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

} // namespace Bedrock
