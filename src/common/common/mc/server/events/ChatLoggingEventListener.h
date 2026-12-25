#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/OutputFileStream.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class LevelEventListener;
class Player;
class PlayerEventListener;
class ServerInstance;
class ServerInstanceEventListener;
class ServerNetworkEventListener;
struct ChatEvent;
struct PlayerMeCommandEvent;
struct PlayerSayCommandEvent;
struct PlayerTellCommandEvent;
struct PlayerTellRawCommandEvent;
struct PlayerTitleCommandEvent;
struct PlayerTitleRawCommandEvent;
struct ServerInstanceLeaveGameDoneEvent;
// clang-format on

class ChatLoggingEventListener : public ::EventListenerDispatcher<::ServerInstanceEventListener>,
                                 public ::EventListenerDispatcher<::ServerNetworkEventListener>,
                                 public ::EventListenerDispatcher<::PlayerEventListener>,
                                 public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> mLogFilePath;
    ::Core::OutputFileStream          mLogFile;
    ::TaskGroup                       mTaskGroup;
    ::Bedrock::Threading::Async<void> mPreviousFileWriteTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChatLoggingEventListener() /*override*/;

    virtual ::EventResult onEvent(::ChatEvent const& chatEvent) /*override*/;

#if defined(LL_PLAT_A)
    virtual ::EventResult onServerInitializeStart(::ServerInstance&) /*override*/;
#endif

    virtual ::EventResult onEvent(::ServerInstanceLeaveGameDoneEvent const&) /*override*/;

    virtual ::EventResult onEvent(::PlayerMeCommandEvent const& meEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerSayCommandEvent const& sayEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerTellCommandEvent const& tellEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerTellRawCommandEvent const& tellRawEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerTitleCommandEvent const& titleEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerTitleRawCommandEvent const& titleRawEvent) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::EventResult onServerInitializeStart(::ServerInstance& instance) /*override*/;
#endif

    virtual ::EventResult onLevelAddedPlayer(::Player& player) /*override*/;

    virtual ::EventResult onLevelRemovedPlayer(::Player& player) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ChatLoggingEventListener(
        ::std::optional<::Core::PathBuffer<::std::string>> const& chatLogPathOverride
    );

    MCNAPI void _write(::std::string const& message, bool includeTime);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChatLoggingEventListener(::ChatLoggingEventListener const&) = default;

    ChatLoggingEventListener(::ChatLoggingEventListener&&) = default;

    ::ChatLoggingEventListener& operator=(::ChatLoggingEventListener const&) = default;

    ::ChatLoggingEventListener& operator=(::ChatLoggingEventListener&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatLoggingEventListener();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::optional<::Core::PathBuffer<::std::string>> const& chatLogPathOverride);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ChatEvent const& chatEvent);

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onServerInitializeStart(::ServerInstance&);
#endif

    MCNAPI ::EventResult $onEvent(::ServerInstanceLeaveGameDoneEvent const&);

    MCNAPI ::EventResult $onEvent(::PlayerMeCommandEvent const& meEvent);

    MCNAPI ::EventResult $onEvent(::PlayerSayCommandEvent const& sayEvent);

    MCNAPI ::EventResult $onEvent(::PlayerTellCommandEvent const& tellEvent);

    MCNAPI ::EventResult $onEvent(::PlayerTellRawCommandEvent const& tellRawEvent);

    MCNAPI ::EventResult $onEvent(::PlayerTitleCommandEvent const& titleEvent);

    MCNAPI ::EventResult $onEvent(::PlayerTitleRawCommandEvent const& titleRawEvent);

#if !defined(LL_PLAT_A)
    MCNAPI ::EventResult $onServerInitializeStart(::ServerInstance& instance);
#endif

    MCNAPI ::EventResult $onLevelAddedPlayer(::Player& player);

    MCNAPI ::EventResult $onLevelRemovedPlayer(::Player& player);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
