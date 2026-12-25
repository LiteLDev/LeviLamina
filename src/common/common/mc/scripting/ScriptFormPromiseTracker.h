#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/script_core/script_engine/scripting/Promise.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class LevelEventCoordinator;
class LevelEventListener;
class Player;
class PlayerEventListener;
class ServerPlayerEventCoordinator;
namespace Json { class Value; }
namespace ScriptModuleMinecraftServerUI { class ScriptActionFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptFormRejectError; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageFormResponseV2; }
namespace ScriptModuleMinecraftServerUI { class ScriptModalFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptModalFormResponseV2; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct DataDrivenScreenPromise;
struct PlayerDataDrivenScreenClosedEvent;
struct PlayerFormCloseEvent;
struct PlayerFormResponseEvent;
struct ServerScriptManagerEvents;
// clang-format on

class ScriptFormPromiseTracker : public ::Bedrock::EnableNonOwnerReferences,
                                 public ::EventListenerDispatcher<::PlayerEventListener>,
                                 public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // ScriptFormPromiseTracker inner types declare
    // clang-format off
    struct FromRequest;
    // clang-format on

    // ScriptFormPromiseTracker inner types define
    struct FromRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::variant<
            ::Scripting::Promise<
                ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponse>,
                ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
            ::Scripting::Promise<
                ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponseV2>,
                ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
            ::Scripting::Promise<
                ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponse>,
                ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
            ::Scripting::Promise<
                ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponseV2>,
                ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
            ::Scripting::Promise<
                ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormResponse>,
                ::ScriptModuleMinecraftServerUI::ScriptFormRejectError>,
            ::std::shared_ptr<::DataDrivenScreenPromise>>
                            mPromise;
        ::NetworkIdentifier mClientNetworkIdentifier;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FromRequest();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                                     mReloadSub;
    ::LevelEventCoordinator&                                            mLevelEventCoordinator;
    ::ServerPlayerEventCoordinator&                                     mPlayerEventCoordinator;
    uint                                                                mLastRequestId;
    ::std::unordered_map<uint, ::ScriptFormPromiseTracker::FromRequest> mFormRequests;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptFormPromiseTracker() /*override*/;

    virtual ::EventResult onEvent(::PlayerFormResponseEvent const& formResponseEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerFormCloseEvent const& formCloseEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerDataDrivenScreenClosedEvent const& formResponseEvent) /*override*/;

    virtual ::EventResult onLevelRemovedPlayer(::Player& player) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptFormPromiseTracker(
        ::ServerScriptManagerEvents&    events,
        ::LevelEventCoordinator&        levelEventCoordinator,
        ::ServerPlayerEventCoordinator& playerEventCooordinator
    );

#if defined(LL_PLAT_A)
    MCNAPI void handleFormClose(::PlayerFormCloseEvent const& formResponse);

    MCNAPI void handleFormResponse(uint formId, ::Json::Value const& formResponse);

    MCNAPI void handlePlayerQuit(::NetworkIdentifier const& playerId);
#endif

    MCNAPI void rejectAll();

    MCAPI void showDataDrivenScreenToPlayer(
        ::Player const&                              player,
        ::std::string const&                         screenId,
        ::std::optional<uint>                        dataInstanceId,
        ::std::shared_ptr<::DataDrivenScreenPromise> promise
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptFormPromiseTracker& operator=(ScriptFormPromiseTracker const&);
    ScriptFormPromiseTracker();
    ScriptFormPromiseTracker(ScriptFormPromiseTracker const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::NetworkIdentifier _getPlayerNetworkId(::Player const& player);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void _sendToClient(::Player const& player, ::Json::Value formJson, uint formId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _sendToClient(::Player const& player, ::Json::Value formJson, uint const formId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ServerScriptManagerEvents&    events,
        ::LevelEventCoordinator&        levelEventCoordinator,
        ::ServerPlayerEventCoordinator& playerEventCooordinator
    );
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
    MCNAPI ::EventResult $onEvent(::PlayerFormResponseEvent const& formResponseEvent);

    MCNAPI ::EventResult $onEvent(::PlayerFormCloseEvent const& formCloseEvent);

    MCNAPI ::EventResult $onEvent(::PlayerDataDrivenScreenClosedEvent const& formResponseEvent);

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
