#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace Social::Events { class Event; }
#if !defined(LL_PLAT_S)
namespace Social::Events { class IEventListener; }
#endif
namespace Social::Events { class Property; }
namespace Social::Events { struct EventManagerArguments; }
// clang-format on

namespace Social::Events {

class EventManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                      mUnk88e802;
    ::ll::UntypedStorage<8, 24>                                      mUnk7b620f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk8f1b2e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnke3b460;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkf353e5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk49b34b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk2e9b2a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk7fe5d1, mUnk116646);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnkfc0b26, mUnkb9c281);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk7f1cf9, mUnk3237ab);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnkb3cc75, mUnkbf8333);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk8d539a, mUnk198306);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk6a2fe3, mUnk1efd2c);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 140)> LL_PLATVAL_CA(mUnk5f8d2c, mUnk17c62d);
    ::ll::UntypedStorage<4, 4>                                       mUnk7eb81b;
    ::ll::UntypedStorage<1, 1>                                       mUnk6fc9f0;
    ::ll::UntypedStorage<1, 1>                                       mUnk60b46f;
    ::ll::UntypedStorage<8, 8>                                       mUnk6a3083;
    ::ll::UntypedStorage<8, 16>                                      mUnk305ab0;
    ::ll::UntypedStorage<8, 16>                                      mUnk8c5c65;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EventManager(::Social::Events::EventManagerArguments&& args);

    MCNAPI ~EventManager();

#if !defined(LL_PLAT_S)
    MCNAPI void SendDelayedEventActions(uint primaryUserId);
#endif

    MCNAPI void UpdateDnAPlatString();

    MCNAPI ::std::string _buildDnAPlatformString();

#if !defined(LL_PLAT_S)
    MCNAPI void addListener(::std::unique_ptr<::Social::Events::IEventListener> listener);
#endif

    MCNAPI void buildCommonProperties(
        ::std::unordered_map<::std::string, ::Social::Events::Property>& props,
        uint                                                             userId,
        ::std::vector<::std::string> const&                              exclude
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::Social::Events::Property>
    buildCommonProperties(uint userId, ::std::vector<::std::string> const& exclude) const;

    MCNAPI void clearListeners();
#endif

    MCNAPI ::std::optional<::Social::Events::Property> getCommonProperty(::std::string const& name) const;

    MCNAPI ::Social::Events::Property getGlobalProperty(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getNextSequenceNumber();
#endif

    MCNAPI ::Social::Events::Property getPlayerCommonProperty(uint userId, ::std::string const& name) const;

    MCNAPI ::Social::Events::Property getPlayerGlobalProperty(uint userId, ::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEventRecordingEnabled() const;

    MCNAPI void recordDelayedEventAction(::std::string const& action);
#endif

    MCNAPI void recordEvent(::Social::Events::Event& event);

#if defined(LL_PLAT_A)
    MCNAPI void removeCommonProperty(::std::string const& name);

    MCNAPI void removeDynamicCommonProperty(::std::string const& containerName);

    MCNAPI void removeGlobalProperty(::std::string const& name);
#endif

    MCNAPI void removePlayerCommonProperty(uint userId, ::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void removePlayerCommonPropertyForAllPlayers(::std::string const& name);

    MCNAPI ::std::shared_ptr<void*> requestEventDeferment();

    MCNAPI void sendEvents(bool forceSend);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sendSavedEvents();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAcceptNewEvents(bool acceptNewEvents);

    MCNAPI void setSavedEvents(::Bedrock::Threading::Async<::std::vector<::Social::Events::Event>> savedEvents);

    MCNAPI void shutdown();

    MCNAPI void stopDebugEventLoggingForAllListeners();

    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventManager& operator=(EventManager const&);
    EventManager();
    EventManager(EventManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Social::Events::EventManagerArguments&& args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
