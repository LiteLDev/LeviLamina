#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Level;
class Minecraft;
class ServerInstance;
struct ServerInstanceNotificationEvent;
// clang-format on

class ServerInstanceEventListener {
public:
    // ServerInstanceEventListener inner types define
    using EventType = ::ServerInstanceNotificationEvent;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerInstanceEventListener() = default;

    virtual ::EventResult onServerInitializeStart(::ServerInstance& instance);

    virtual ::EventResult onServerInitializeEnd(::ServerInstance& instance);

    virtual ::EventResult onServerMinecraftInitialized(
        ::ServerInstance&                                 instance,
        ::Bedrock::NotNullNonOwnerPtr<::Minecraft> const& minecraft
    );

    virtual ::EventResult onServerLevelInitialized(::ServerInstance& instance, ::Level& level);

    virtual ::EventResult onServerUpdateStart(::ServerInstance& instance);

    virtual ::EventResult onServerUpdateEnd(::ServerInstance& instance);

    virtual ::EventResult onServerSuspend(::ServerInstance& instance);

    virtual ::EventResult onServerResume(::ServerInstance& instance);

    virtual ::EventResult onServerThreadStarted(::ServerInstance& instance);

    virtual ::EventResult onServerThreadStopped(::ServerInstance& instance);

    virtual ::EventResult onStartLeaveGame(::ServerInstance& instance);

    virtual ::EventResult onEvent(::ServerInstanceNotificationEvent const& event);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerInitializeStart(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerInitializeEnd(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerMinecraftInitialized(
        ::ServerInstance&                                 instance,
        ::Bedrock::NotNullNonOwnerPtr<::Minecraft> const& minecraft
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerLevelInitialized(::ServerInstance& instance, ::Level& level);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerUpdateStart(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerUpdateEnd(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerSuspend(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerResume(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerThreadStarted(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onServerThreadStopped(::ServerInstance& instance);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onStartLeaveGame(::ServerInstance& instance);

#if !defined(LL_PLAT_A)
    MCFOLD ::EventResult $onEvent(::ServerInstanceNotificationEvent const& event);
#endif
    // NOLINTEND
};
