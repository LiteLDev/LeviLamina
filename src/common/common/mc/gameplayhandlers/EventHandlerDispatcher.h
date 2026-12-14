#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/ActorGameplayHandler.h"
#include "mc/gameplayhandlers/BlockGameplayHandler.h"
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/ItemGameplayHandler.h"
#include "mc/gameplayhandlers/LevelGameplayHandler.h"
#include "mc/gameplayhandlers/PlayerGameplayHandler.h"
#include "mc/gameplayhandlers/ScriptingEventHandler.h"
#include "mc/gameplayhandlers/ServerNetworkEventHandler.h"

template <typename T0>
class EventHandlerDispatcher {};

template <>
class EventHandlerDispatcher<::ActorGameplayHandler> : public ::ActorGameplayHandler {};

template <>
class EventHandlerDispatcher<::BlockGameplayHandler> : public ::BlockGameplayHandler {};

template <>
class EventHandlerDispatcher<::ItemGameplayHandler> : public ::ItemGameplayHandler {};

template <>
class EventHandlerDispatcher<::LevelGameplayHandler> : public ::LevelGameplayHandler {};

template <>
class EventHandlerDispatcher<::PlayerGameplayHandler> : public ::PlayerGameplayHandler {};

template <>
class EventHandlerDispatcher<::ScriptingEventHandler> : public ::ScriptingEventHandler {};

template <>
class EventHandlerDispatcher<::ServerNetworkEventHandler> : public ::ServerNetworkEventHandler {};
