#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/ResourceLoadType.h"
#include "mc/server/server_initialization/IServerInitializer.h"

// auto generated forward declare list
// clang-format off
class IAssetLoadWorkQueue;
class ResourceLoadManager;
class ServerNetworkSystem;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace ServerInitialization { struct ServerInitResult; }
struct AssetLoadWorkOptions;
struct AssetWorkExecutionPolicy;
// clang-format on

namespace ServerInitialization {

class ServerInitializer : public ::ServerInitialization::IServerInitializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnk8be03b;
    ::ll::UntypedStorage<8, 16>                      mUnk489360;
    ::ll::UntypedStorage<8, 8>                       mUnk265f06;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)> mUnk641e1c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::TaskGroup& getTaskGroup() /*override*/;

    virtual ::ServerInitialization::ServerInitResult completeWithResult(
        ::Bedrock::Threading::Async<bool>        initialized,
        ::std::shared_ptr<::ServerNetworkSystem> network
    ) /*override*/;

    virtual ::ServerInitialization::ServerInitResult fail() /*override*/;

    virtual ::Bedrock::Threading::Async<void> createResourceLoadManager() /*override*/;

    virtual ::Bedrock::Threading::Async<void> executeResourceLoadTasks() /*override*/;

    virtual ::ResourceLoadManager* tryGetResourceLoadManager() /*override*/;

    virtual ::gsl::not_null<::std::shared_ptr<::IAssetLoadWorkQueue>> createWorkQueue() /*override*/;

    virtual void executeWorkQueue(
        ::ResourceLoadType                                        type,
        ::AssetWorkExecutionPolicy                                policy,
        ::gsl::not_null<::std::shared_ptr<::IAssetLoadWorkQueue>> work
    ) /*override*/;

    virtual void storeAbortToken(::std::shared_ptr<void> token) /*override*/;

    virtual ::std::shared_ptr<void> _abort() && /*override*/;

    virtual ~ServerInitializer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerInitializer(::AssetLoadWorkOptions const& ops);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerInitializer(::AssetLoadWorkOptions const& ops);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInitializer& operator=(ServerInitializer const&);
    ServerInitializer();
    ServerInitializer(ServerInitializer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AssetLoadWorkOptions const& ops);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::TaskGroup& $getTaskGroup();

    MCNAPI ::ServerInitialization::ServerInitResult $completeWithResult(
        ::Bedrock::Threading::Async<bool>        initialized,
        ::std::shared_ptr<::ServerNetworkSystem> network
    );

    MCNAPI ::ServerInitialization::ServerInitResult $fail();

    MCNAPI ::Bedrock::Threading::Async<void> $createResourceLoadManager();

    MCNAPI ::Bedrock::Threading::Async<void> $executeResourceLoadTasks();

    MCNAPI ::ResourceLoadManager* $tryGetResourceLoadManager();

    MCNAPI ::gsl::not_null<::std::shared_ptr<::IAssetLoadWorkQueue>> $createWorkQueue();

    MCNAPI void $executeWorkQueue(
        ::ResourceLoadType                                        type,
        ::AssetWorkExecutionPolicy                                policy,
        ::gsl::not_null<::std::shared_ptr<::IAssetLoadWorkQueue>> work
    );

    MCNAPI void $storeAbortToken(::std::shared_ptr<void> token);

    MCNAPI ::std::shared_ptr<void> $_abort() &&;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ServerInitialization
