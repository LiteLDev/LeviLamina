#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class Dispatcher {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Dispatcher();

    virtual uint GetRequestedEvents() = 0;

    virtual void OnEvent(uint ff, int err) = 0;

#if !defined(LL_PLAT_A)
    virtual void* GetWSAEvent() = 0;

    virtual uint64 GetSocket() = 0;

    virtual bool CheckSignalClose() = 0;
#endif

#if defined(LL_PLAT_A)
    virtual int GetDescriptor() = 0;

    virtual bool IsDescriptorClosed() = 0;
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

} // namespace webrtc
