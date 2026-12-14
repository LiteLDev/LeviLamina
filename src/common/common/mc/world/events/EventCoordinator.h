#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventCoordinatorPimpl.h"

// auto generated forward declare list
// clang-format off
class ActorEventListener;
class BlockEventListener;
class ClientInstanceEventListener;
#if !defined(LL_PLAT_S)
class ClientScriptEventListener;
#endif
class ItemEventListener;
class LevelEventListener;
class NpcEventListener;
class PlayerEventListener;
class ScoreboardEventListener;
class ScriptingEventListener;
class ServerInstanceEventListener;
class ServerNetworkEventListener;
#if !defined(LL_PLAT_S)
class UIEventListener;
#endif
// clang-format on

template <typename T0>
class EventCoordinator {};

template <>
class EventCoordinator<::ActorEventListener> : public ::EventCoordinatorPimpl<::ActorEventListener> {};

template <>
class EventCoordinator<::BlockEventListener> : public ::EventCoordinatorPimpl<::BlockEventListener> {};

template <>
class EventCoordinator<::ClientInstanceEventListener> : public ::EventCoordinatorPimpl<::ClientInstanceEventListener> {
};

template <>
class EventCoordinator<::ItemEventListener> : public ::EventCoordinatorPimpl<::ItemEventListener> {};

template <>
class EventCoordinator<::LevelEventListener> : public ::EventCoordinatorPimpl<::LevelEventListener> {};

template <>
class EventCoordinator<::NpcEventListener> : public ::EventCoordinatorPimpl<::NpcEventListener> {};

template <>
class EventCoordinator<::PlayerEventListener> : public ::EventCoordinatorPimpl<::PlayerEventListener> {};

template <>
class EventCoordinator<::ScoreboardEventListener> : public ::EventCoordinatorPimpl<::ScoreboardEventListener> {};

template <>
class EventCoordinator<::ScriptingEventListener> : public ::EventCoordinatorPimpl<::ScriptingEventListener> {};

template <>
class EventCoordinator<::ServerInstanceEventListener> : public ::EventCoordinatorPimpl<::ServerInstanceEventListener> {
};

template <>
class EventCoordinator<::ServerNetworkEventListener> : public ::EventCoordinatorPimpl<::ServerNetworkEventListener> {};

#if !defined(LL_PLAT_S)
template <>
class EventCoordinator<::ClientScriptEventListener> : public ::EventCoordinatorPimpl<::ClientScriptEventListener> {};
#endif

#if !defined(LL_PLAT_S)
template <>
class EventCoordinator<::UIEventListener> : public ::EventCoordinatorPimpl<::UIEventListener> {};
#endif
