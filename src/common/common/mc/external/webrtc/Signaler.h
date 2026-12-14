#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Dispatcher.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PhysicalSocketServer; }
// clang-format on

namespace webrtc {

class Signaler : public ::webrtc::Dispatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnk70452e, mUnk436931);
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk6757fc;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 8>  mUnkb7be85;
    ::ll::UntypedStorage<1, 1>  mUnk112de5;
    ::ll::UntypedStorage<4, 40> mUnk4f5fbf;
#endif
    ::ll::UntypedStorage<8, 8> mUnk8d52b3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Signaler() /*override*/;

    virtual void Signal();

    virtual uint GetRequestedEvents() /*override*/;

    virtual void OnEvent(uint ff, int err) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void* GetWSAEvent() /*override*/;

    virtual uint64 GetSocket() /*override*/;

    virtual bool CheckSignalClose() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int GetDescriptor() /*override*/;

    virtual bool IsDescriptorClosed() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Signaler(::webrtc::PhysicalSocketServer* ss, bool& flag_to_clear);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Signaler(::webrtc::PhysicalSocketServer* ss, bool& flag_to_clear);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signaler& operator=(Signaler const&);
    Signaler();
    Signaler(Signaler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PhysicalSocketServer* ss, bool& flag_to_clear);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $Signal();

    MCNAPI uint $GetRequestedEvents();

    MCNAPI void $OnEvent(uint ff, int err);

#if !defined(LL_PLAT_A)
    MCNAPI void* $GetWSAEvent();

    MCNAPI uint64 $GetSocket();

    MCNAPI bool $CheckSignalClose();
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $GetDescriptor();

    MCNAPI bool $IsDescriptorClosed();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
