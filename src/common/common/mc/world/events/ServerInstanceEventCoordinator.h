#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Level;
class Minecraft;
class ServerInstance;
#endif
class ServerInstanceEventHandler;
class ServerInstanceEventListener;
#if defined(LL_PLAT_A)
template <typename T0> class EventRef;
template <typename T0> struct ServerInstanceGameplayEvent;
#endif
// clang-format on

class ServerInstanceEventCoordinator : public ::EventCoordinator<::ServerInstanceEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ServerInstanceEventHandler> mServerInstanceEventHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerInstanceEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void registerServerInstanceEventHandler(::std::unique_ptr<::ServerInstanceEventHandler>&& handler);

    MCNAPI void sendEvent(::EventRef<::ServerInstanceGameplayEvent<void>> const& event);

    MCNAPI void sendServerInitializeEnd(::ServerInstance& instance);

    MCNAPI void sendServerInitializeStart(::ServerInstance& instance);

    MCNAPI void sendServerLevelInitialized(::ServerInstance& instance, ::Level& level);

    MCNAPI void sendServerMinecraftInitialized(
        ::ServerInstance&                                 instance,
        ::Bedrock::NotNullNonOwnerPtr<::Minecraft> const& minecraft
    );

    MCNAPI void sendServerResume(::ServerInstance& instance);

    MCNAPI void sendServerSuspend(::ServerInstance& instance);

    MCNAPI void sendServerThreadStarted(::ServerInstance& instance);

    MCNAPI void sendServerThreadStopped(::ServerInstance& instance);

    MCNAPI void sendServerUpdateEnd(::ServerInstance& instance);

    MCNAPI void sendServerUpdateStart(::ServerInstance& instance);

    MCNAPI void sendStartLeaveGame(::ServerInstance& instance);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
