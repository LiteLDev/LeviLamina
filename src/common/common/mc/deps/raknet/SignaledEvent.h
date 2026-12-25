#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/raknet/SimpleMutex.h"
#endif

namespace RakNet {

class SignaledEvent : public ::ll::IndirectReturn<SignaledEvent> {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::RakNet::SimpleMutex isSignaledMutex;
    bool                  isSignaled;
#endif
#if !defined(LL_PLAT_A)
    void* eventList;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 48> eventList;
    ::ll::UntypedStorage<4, 40> hMutex;
    int64                       mutexAttr;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SignaledEvent();

    MCNAPI ~SignaledEvent();

    MCNAPI void CloseEvent();

    MCNAPI void InitEvent();

    MCNAPI void SetEvent();

    MCNAPI void WaitOnEvent(int timeoutMs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignaledEvent() = default;

    ~SignaledEvent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
