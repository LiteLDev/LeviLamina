#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/events/EventCoordinator.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ClientInstance;
#endif
class ClientInstanceEventHandler;
#if !defined(LL_PLAT_S)
class ClientInstanceEventListener;
#endif
#if defined(LL_PLAT_A)
class Level;
class Minecraft;
#endif
#if !defined(LL_PLAT_S)
template <typename T0> class EventRef;
template <typename T0> struct ClientInstanceGameplayEvent;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class ClientInstanceEventCoordinator : public ::ll::UntypedStorage<8, 88>
#else
class ClientInstanceEventCoordinator : public ::EventCoordinator<::ClientInstanceEventListener>
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ClientInstanceEventHandler> mClientInstanceGameplayHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ClientInstanceEventCoordinator() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ClientInstanceEventCoordinator() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void registerClientInstanceEventHandler(::std::unique_ptr<::ClientInstanceEventHandler> handler);

    MCNAPI void sendClientCreatedLevel(::ClientInstance& instance, ::Level& level);

    MCNAPI void sendClientEnteredWorld(::ClientInstance& instance);

    MCNAPI void sendClientInitializeEnd(::ClientInstance& instance);

    MCNAPI void sendClientInitializeStart(::ClientInstance& instance);

    MCNAPI void sendClientMinecraftInitialized(::ClientInstance& instance, ::Minecraft& minecraft);

    MCNAPI void sendClientSuspend(::ClientInstance& instance);

    MCNAPI void sendClientUpdateEnd(::ClientInstance& instance);

    MCNAPI void sendClientUpdateStart(::ClientInstance& instance);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sendEvent(::EventRef<::ClientInstanceGameplayEvent<void>> const& event);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sendStartLeaveGame(::ClientInstance& instance);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
