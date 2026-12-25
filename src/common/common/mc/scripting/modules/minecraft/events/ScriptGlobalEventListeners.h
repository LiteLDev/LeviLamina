#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorEventCoordinator;
class BlockEventCoordinator;
class ItemEventCoordinator;
class LevelEventCoordinator;
class ScriptingEventCoordinator;
class ServerNetworkEventCoordinator;
class ServerPlayerEventCoordinator;
namespace ScriptLiveEventsUtilities { class ScriptLiveEventsUtilitiesGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptActorGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptBlockGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptItemGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptLevelGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptPlayerGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptScriptingGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptServerNetworkGlobalEventListener; }
namespace ScriptModuleMinecraft { class ScriptWorldClockGlobalEventListener; }
namespace ScriptModuleMinecraftRealmsAdmin { class ScriptRealmsGlobalEventListener; }
namespace ScriptModuleParties { class ScriptPartiesGlobalEventListener; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptGlobalEventListeners {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorEventCoordinator&                                                   mActorEventCoordinator;
    ::BlockEventCoordinator&                                                   mBlockEventCoordinator;
    ::ItemEventCoordinator&                                                    mItemEventCoordinator;
    ::ServerPlayerEventCoordinator&                                            mPlayerEventCoordinator;
    ::ScriptingEventCoordinator&                                               mScriptingEventCoordinator;
    ::ServerNetworkEventCoordinator&                                           mServerNetworkEventCoordinator;
    ::LevelEventCoordinator&                                                   mLevelEventCoordinator;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptActorGlobalEventListener> mActorEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptBlockGlobalEventListener> mBlockEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptItemGlobalEventListener>  mItemEventListener;
    ::std::unique_ptr<::ScriptLiveEventsUtilities::ScriptLiveEventsUtilitiesGlobalEventListener>
                                                                                mLiveEventsUtilitiesEventListener;
    ::std::unique_ptr<::ScriptModuleParties::ScriptPartiesGlobalEventListener>  mPartiesEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptPlayerGlobalEventListener> mPlayerEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsGlobalEventListener> mRealmsEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptServerNetworkGlobalEventListener>     mServerNetworkEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptScriptingGlobalEventListener>         mScriptingEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptLevelGlobalEventListener>             mLevelEventListener;
    ::std::unique_ptr<::ScriptModuleMinecraft::ScriptWorldClockGlobalEventListener>        mWorldClockEventListener;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptGlobalEventListeners(
        ::ActorEventCoordinator&         actorEventCoordinator,
        ::BlockEventCoordinator&         blockEventCoordinator,
        ::ItemEventCoordinator&          itemEventCoordinator,
        ::ServerPlayerEventCoordinator&  playerEventCoordinator,
        ::ScriptingEventCoordinator&     scriptEventCoordinator,
        ::ServerNetworkEventCoordinator& serverNetworkEventCoordinator,
        ::LevelEventCoordinator&         levelEventCoordinator
    );

    MCNAPI ~ScriptGlobalEventListeners();

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptActorGlobalEventListener& getActorEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptBlockGlobalEventListener& getBlockEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptItemGlobalEventListener& getItemEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptLevelGlobalEventListener& getLevelEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptPlayerGlobalEventListener& getPlayerEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptScriptingGlobalEventListener& getScriptingEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptServerNetworkGlobalEventListener& getServerNetworkEventListener();

    MCNAPI ::ScriptModuleMinecraft::ScriptWorldClockGlobalEventListener& getWorldClockEventListener();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGlobalEventListeners& operator=(ScriptGlobalEventListeners const&);
    ScriptGlobalEventListeners();
    ScriptGlobalEventListeners(ScriptGlobalEventListeners const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorEventCoordinator&         actorEventCoordinator,
        ::BlockEventCoordinator&         blockEventCoordinator,
        ::ItemEventCoordinator&          itemEventCoordinator,
        ::ServerPlayerEventCoordinator&  playerEventCoordinator,
        ::ScriptingEventCoordinator&     scriptEventCoordinator,
        ::ServerNetworkEventCoordinator& serverNetworkEventCoordinator,
        ::LevelEventCoordinator&         levelEventCoordinator
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
