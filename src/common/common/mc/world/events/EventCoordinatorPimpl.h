#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventResult.h"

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
class ScriptDeferredEventListener;
class ScriptingEventListener;
class ServerInstanceEventListener;
class ServerNetworkEventListener;
#if !defined(LL_PLAT_S)
class UIEventListener;
#endif
// clang-format on

template <typename T0>
class EventCoordinatorPimpl {};

template <>
class EventCoordinatorPimpl<::ActorEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ActorEventListener&)>> mEventsToProcess;
    ::std::vector<::ActorEventListener*>                                 mPendingRegistrations;
    bool                                                                 mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ActorEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ActorEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::BlockEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::BlockEventListener&)>> mEventsToProcess;
    ::std::vector<::BlockEventListener*>                                 mPendingRegistrations;
    bool                                                                 mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::BlockEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::BlockEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::ClientInstanceEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ClientInstanceEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ClientInstanceEventListener&)>> mEventsToProcess;
    ::std::vector<::ClientInstanceEventListener*>                                 mPendingRegistrations;
    bool                                                                          mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~EventCoordinatorPimpl() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~EventCoordinatorPimpl();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void processEvent(::std::function<::EventResult(::ClientInstanceEventListener&)> processor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ClientInstanceEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::ItemEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ItemEventListener&)>> mEventsToProcess;
    ::std::vector<::ItemEventListener*>                                 mPendingRegistrations;
    bool                                                                mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ItemEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ItemEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::LevelEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::LevelEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::LevelEventListener&)>> mEventsToProcess;
    ::std::vector<::LevelEventListener*>                                 mPendingRegistrations;
    bool                                                                 mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::LevelEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::LevelEventListener*> listener);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class EventCoordinatorPimpl<::NpcEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::NpcEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::NpcEventListener&)>> mEventsToProcess;
    ::std::vector<::NpcEventListener*>                                 mPendingRegistrations;
    bool                                                               mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void processEvent(::std::function<::EventResult(::NpcEventListener&)> processor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::NpcEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::PlayerEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PlayerEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::PlayerEventListener&)>> mEventsToProcess;
    ::std::vector<::PlayerEventListener*>                                 mPendingRegistrations;
    bool                                                                  mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void processEvent(::std::function<::EventResult(::PlayerEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::PlayerEventListener*> listener);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class EventCoordinatorPimpl<::ScoreboardEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScoreboardEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ScoreboardEventListener&)>> mEventsToProcess;
    ::std::vector<::ScoreboardEventListener*>                                 mPendingRegistrations;
    bool                                                                      mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ScoreboardEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ScoreboardEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::ScriptDeferredEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptDeferredEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ScriptDeferredEventListener&)>> mEventsToProcess;
    ::std::vector<::ScriptDeferredEventListener*>                                 mPendingRegistrations;
    bool                                                                          mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ScriptDeferredEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ScriptDeferredEventListener*> listener);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class EventCoordinatorPimpl<::ScriptingEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptingEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ScriptingEventListener&)>> mEventsToProcess;
    ::std::vector<::ScriptingEventListener*>                                 mPendingRegistrations;
    bool                                                                     mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ScriptingEventListener&)> processor);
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

template <>
class EventCoordinatorPimpl<::ServerInstanceEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ServerInstanceEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ServerInstanceEventListener&)>> mEventsToProcess;
    ::std::vector<::ServerInstanceEventListener*>                                 mPendingRegistrations;
    bool                                                                          mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void processEvent(::std::function<::EventResult(::ServerInstanceEventListener&)> processor);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool registerListener(::gsl::not_null<::ServerInstanceEventListener*> listener);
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

template <>
class EventCoordinatorPimpl<::ServerNetworkEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ServerNetworkEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ServerNetworkEventListener&)>> mEventsToProcess;
    ::std::vector<::ServerNetworkEventListener*>                                 mPendingRegistrations;
    bool                                                                         mHasPendingRegistrations;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::ServerNetworkEventListener&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<::ServerNetworkEventListener*> listener);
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

#if !defined(LL_PLAT_S)
template <>
class EventCoordinatorPimpl<::ClientScriptEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ClientScriptEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::ClientScriptEventListener&)>> mEventsToProcess;
    ::std::vector<::ClientScriptEventListener*>                                 mPendingRegistrations;
    bool                                                                        mHasPendingRegistrations;
    LL_PLATVAL_SC(::std::__thread_id, ::std::thread::id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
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
#endif

#if !defined(LL_PLAT_S)
template <>
class EventCoordinatorPimpl<::UIEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::UIEventListener*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(::UIEventListener&)>> mEventsToProcess;
    ::std::vector<::UIEventListener*>                                 mPendingRegistrations;
    bool                                                              mHasPendingRegistrations;
    LL_PLATVAL_SC(::std::__thread_id, ::std::thread::id) mThreadId;
    bool mThreadIdInitialized;
    uint mThreadCheckIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventCoordinatorPimpl();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void processEvent(::std::function<::EventResult(::UIEventListener&)> processor);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif
