#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ActorEventListener.h"
#include "mc/world/events/BlockEventListener.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ItemEventListener.h"
#include "mc/world/events/LevelEventListener.h"
#include "mc/world/events/PlayerEventListener.h"
#include "mc/world/events/ScriptingEventListener.h"
#include "mc/world/events/ServerInstanceEventListener.h"
#include "mc/world/events/ServerNetworkEventListener.h"

// auto generated forward declare list
// clang-format off
struct ActorNotificationEvent;
struct BlockNotificationEvent;
struct ItemNotificationEvent;
struct LevelNotificationEvent;
struct PlayerNotificationEvent;
struct ScriptingNotificationEvent;
struct ServerInstanceNotificationEvent;
struct ServerNetworkGameplayNotificationEvent;
// clang-format on

template <typename T0>
class EventListenerDispatcher {};

template <>
class EventListenerDispatcher<::ActorEventListener> : public ::ActorEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ActorNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ActorNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::BlockEventListener> : public ::BlockEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::BlockNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::BlockNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::ItemEventListener> : public ::ItemEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ItemNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ItemNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::LevelEventListener> : public ::LevelEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::LevelNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::LevelNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::PlayerEventListener> : public ::PlayerEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::PlayerNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::PlayerNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::ScriptingEventListener> : public ::ScriptingEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ScriptingNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ScriptingNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::ServerInstanceEventListener> : public ::ServerInstanceEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ServerInstanceNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ServerInstanceNotificationEvent const& event);
    // NOLINTEND
};

template <>
class EventListenerDispatcher<::ServerNetworkEventListener> : public ::ServerNetworkEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ServerNetworkGameplayNotificationEvent const& event) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ServerNetworkGameplayNotificationEvent const& event);
    // NOLINTEND
};
