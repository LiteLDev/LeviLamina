#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceEventListener;
class PlayerEventListener;
class ServerInstanceEventListener;
#if !defined(LL_PLAT_S)
class UIEventListener;
#endif
// clang-format on

template <typename T0>
class EventCoordinatorPimpl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<T0*>                                 mListeners;
    ::std::vector<::std::function<::EventResult(T0&)>> mEventsToProcess;
    ::std::vector<T0*>                                 mPendingRegistrations;
    bool                                               mHasPendingRegistrations;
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
    MCNAPI void processEvent(::std::function<::EventResult(T0&)> processor);

#if defined(LL_PLAT_A)
    MCNAPI bool registerListener(::gsl::not_null<T0*> listener);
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
