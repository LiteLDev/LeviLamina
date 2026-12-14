#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Dispatcher.h"
#include "mc/external/webrtc/PhysicalSocket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PhysicalSocketServer; }
// clang-format on

namespace webrtc {

class SocketDispatcher : public ::webrtc::Dispatcher, public ::webrtc::PhysicalSocket {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4> mUnkc2b5b9;
    ::ll::UntypedStorage<1, 1> mUnkbd57a1;
    ::ll::UntypedStorage<4, 4> mUnk77525f;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4> mUnk2351a7;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocketDispatcher() /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool Create(int family, int type) /*override*/;
#endif

    virtual bool Create(int type);

#if !defined(LL_PLAT_A)
    virtual void* GetWSAEvent() /*override*/;

    virtual uint64 GetSocket() /*override*/;

    virtual bool CheckSignalClose() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool Create(int family, int type) /*override*/;

    virtual int GetDescriptor() /*override*/;

    virtual bool IsDescriptorClosed() /*override*/;
#endif

    virtual uint GetRequestedEvents() /*override*/;

    virtual void OnEvent(uint ff, int err) /*override*/;

    virtual int Close() /*override*/;

#if defined(LL_PLAT_A)
    virtual void SetEnabledEvents(uchar events) /*override*/;

    virtual void EnableEvents(uchar events) /*override*/;

    virtual void DisableEvents(uchar events) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SocketDispatcher(::webrtc::PhysicalSocketServer* ss);

    MCNAPI bool Initialize();

    MCNAPI SocketDispatcher(int s, ::webrtc::PhysicalSocketServer* ss);

    MCNAPI void FinishBatchedEventUpdates();

    MCNAPI void MaybeUpdateDispatcher(uchar old_events);

    MCNAPI void StartBatchedEventUpdates();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SocketDispatcher(::webrtc::PhysicalSocketServer* ss);

    SocketDispatcher(uint64, ::webrtc::PhysicalSocketServer*);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocketDispatcher& operator=(SocketDispatcher const&);
    SocketDispatcher();
    SocketDispatcher(SocketDispatcher const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int& next_id_();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PhysicalSocketServer* ss);

    MCNAPI void* $constructor(int s, ::webrtc::PhysicalSocketServer* ss);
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
#if !defined(LL_PLAT_A)
    MCNAPI bool $Create(int family, int type);
#endif

    MCNAPI bool $Create(int type);

#if !defined(LL_PLAT_A)
    MCNAPI void* $GetWSAEvent();

    MCNAPI uint64 $GetSocket();

    MCNAPI bool $CheckSignalClose();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $Create(int family, int type);

    MCNAPI int $GetDescriptor();

    MCNAPI bool $IsDescriptorClosed();
#endif

    MCNAPI uint $GetRequestedEvents();

    MCNAPI void $OnEvent(uint ff, int err);

    MCNAPI int $Close();

#if defined(LL_PLAT_A)
    MCNAPI void $SetEnabledEvents(uchar events);

    MCNAPI void $EnableEvents(uchar events);

    MCNAPI void $DisableEvents(uchar events);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForSocket();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForPhysicalSocket();
#endif
    // NOLINTEND
};

} // namespace webrtc
