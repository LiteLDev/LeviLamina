#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/initialization/IDedicatedServerInitializer.h"

// auto generated forward declare list
// clang-format off
class ClassroomModeListener;
class IServiceKeysInitialization;
class ServerInstance;
class ServerInstanceEventCoordinator;
class ServerNetworkSystem;
class SignalingServiceSignInJob;
class TaskGroup;
class TaskResult;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace DedicatedServerInitialization { struct ClassroomModeListenerDep; }
namespace DedicatedServerInitialization { struct NetworkSystemDep; }
namespace DedicatedServerInitialization { struct ServerInstanceDep; }
namespace ServerInitialization { struct ServerInitResult; }
namespace brstd { template <typename T0> class future; }
struct PropertiesSettings;
// clang-format on

namespace DedicatedServerInitialization {

class DedicatedServerInitializerImpl : public ::DedicatedServerInitialization::IDedicatedServerInitializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnka619dc;
    ::ll::UntypedStorage<8, 64> mUnkb078dc;
    ::ll::UntypedStorage<8, 64> mUnkf84193;
    ::ll::UntypedStorage<8, 24> mUnk79addf;
    ::ll::UntypedStorage<8, 8>  mUnkea693c;
    ::ll::UntypedStorage<8, 8>  mUnkc6becd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void assignServerThread() /*override*/;

    virtual ::DedicatedServerInitialization::IDedicatedServerInitializer::ServerInitTuple
    initializeServer(::TaskGroup& taskGroup) /*override*/;

    virtual ::Bedrock::Threading::Async<::std::error_code>
    signalingServiceSignIn(::DedicatedServerInitialization::NetworkSystemDep& system) /*override*/;

    virtual ::brstd::future<bool> initializeMultiplayerKeys() /*override*/;

    virtual ::std::unique_ptr<::DedicatedServerInitialization::ClassroomModeListenerDep>
    setupPostInitLevel(::DedicatedServerInitialization::ServerInstanceDep& server) /*override*/;

    virtual ::TaskResult requeueAfter(::std::chrono::milliseconds time) /*override*/;

    virtual ~DedicatedServerInitializerImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DedicatedServerInitializerImpl(
        ::brstd::move_only_function<::ServerInitialization::ServerInitResult(::ServerInstance&)>,
        ::brstd::move_only_function<::std::unique_ptr<::ClassroomModeListener>(::ServerInstance&)>,
        ::brstd::move_only_function<::std::shared_ptr<::SignalingServiceSignInJob>(::ServerNetworkSystem&)>,
        ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator>,
        ::std::unique_ptr<::IServiceKeysInitialization>,
        ::PropertiesSettings const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DedicatedServerInitializerImpl& operator=(DedicatedServerInitializerImpl const&);
    DedicatedServerInitializerImpl();
    DedicatedServerInitializerImpl(DedicatedServerInitializerImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $assignServerThread();

    MCNAPI ::DedicatedServerInitialization::IDedicatedServerInitializer::ServerInitTuple
    $initializeServer(::TaskGroup& taskGroup);

    MCNAPI ::Bedrock::Threading::Async<::std::error_code>
    $signalingServiceSignIn(::DedicatedServerInitialization::NetworkSystemDep& system);

    MCNAPI ::brstd::future<bool> $initializeMultiplayerKeys();

    MCNAPI ::std::unique_ptr<::DedicatedServerInitialization::ClassroomModeListenerDep>
    $setupPostInitLevel(::DedicatedServerInitialization::ServerInstanceDep& server);

    MCNAPI ::TaskResult $requeueAfter(::std::chrono::milliseconds time);
    // NOLINTEND
};

} // namespace DedicatedServerInitialization
