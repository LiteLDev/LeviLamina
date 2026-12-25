#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
class TaskResult;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace DedicatedServerInitialization { struct ClassroomModeListenerDep; }
namespace DedicatedServerInitialization { struct NetworkSystemDep; }
namespace DedicatedServerInitialization { struct ServerInstanceDep; }
namespace brstd { template <typename T0> class future; }
// clang-format on

namespace DedicatedServerInitialization {

class IDedicatedServerInitializer {
public:
    // IDedicatedServerInitializer inner types declare
    // clang-format off
    struct ServerInitTuple;
    // clang-format on

    // IDedicatedServerInitializer inner types define
    struct ServerInitTuple {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk6f90eb;
        ::ll::UntypedStorage<8, 16> mUnk7cea5a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ServerInitTuple();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ServerInitTuple& operator=(ServerInitTuple const&);
        ServerInitTuple();
        ServerInitTuple(ServerInitTuple const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IDedicatedServerInitializer() = default;

    virtual ::DedicatedServerInitialization::IDedicatedServerInitializer::ServerInitTuple
    initializeServer(::TaskGroup& taskGroup) = 0;

    virtual ::Bedrock::Threading::Async<::std::error_code>
    signalingServiceSignIn(::DedicatedServerInitialization::NetworkSystemDep& system) = 0;

    virtual ::brstd::future<bool> initializeMultiplayerKeys() = 0;

    virtual ::std::unique_ptr<::DedicatedServerInitialization::ClassroomModeListenerDep>
    setupPostInitLevel(::DedicatedServerInitialization::ServerInstanceDep& server) = 0;

    virtual void assignServerThread() = 0;

    virtual ::TaskResult requeueAfter(::std::chrono::milliseconds time) = 0;
    // NOLINTEND
};

} // namespace DedicatedServerInitialization
