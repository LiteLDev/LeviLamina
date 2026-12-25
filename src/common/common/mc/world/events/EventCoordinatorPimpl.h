#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/world/events/EventResult.h"

template <class T0>
class EventCoordinatorPimpl {
public:
    using EventFuncPtr = std::function<EventResult(T0&)>;

    std::vector<T0*>          mListeners;
    std::vector<EventFuncPtr> mEventsToProcess;
    std::vector<T0*>          mPendingRegistrations;
    bool                      mHasPendingRegistrations{};
    std::thread::id           mThreadId;
    bool                      mThreadIdInitialized{};
    uint                      mThreadCheckIndex{};

    virtual ~EventCoordinatorPimpl() = default;

    MCAPI bool registerListener(gsl::not_null<T0*> listener);

    MCAPI void processEvent(EventFuncPtr processor);

    template <class T1, class T2>
    MCAPI CoordinatorResult _processEvent(T1*, T2& event);
};
