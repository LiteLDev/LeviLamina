#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#endif
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#if !defined(LL_PLAT_A)
#include "mc/network/NetworkIdentifier.h"
#include "mc/platform/UUID.h"
#endif
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ActorEventListener;
struct ActorDefinitionTriggeredEvent;
#if !defined(LL_PLAT_A)
struct sockaddr_storage;
#endif
// clang-format on

class DebugInfoComponent : public ::EventListenerDispatcher<::ActorEventListener> {
public:
    // DebugInfoComponent inner types declare
    // clang-format off
    struct Listener;
    // clang-format on

    // DebugInfoComponent inner types define
    struct Listener {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnka3523b;
        ::ll::UntypedStorage<8, 176>                   mUnkfa074f;
        ::ll::UntypedStorage<1, 1>                     mUnk75af2f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Listener& operator=(Listener const&);
        Listener();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DebugInfoComponent::Listener> mListeners;
    ::std::unordered_map<::HashedString, uint64>  mPacketHashes;
    ::std::deque<::std::string>                   mSentEvents;
    bool                                          mEventListenerRegistered;
    ::ActorUniqueID                               mMobUniqueId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ActorDefinitionTriggeredEvent const&) /*override*/;
    // NOLINTEND
};
