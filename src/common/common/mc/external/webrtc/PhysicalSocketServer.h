#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SocketServer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Dispatcher; }
namespace webrtc { class Socket; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class PhysicalSocketServer : public ::webrtc::SocketServer {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 2048> mUnkfc741c;
    ::ll::UntypedStorage<4, 4>    mUnk2a8bdf;
#endif
    ::ll::UntypedStorage<8, 8>                     mUnk6ec854;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkd4803f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkeeef8f;
    ::ll::UntypedStorage<8, 24>                    mUnka68701;
    ::ll::UntypedStorage<8, 8>                     mUnkf29a81;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 56)> mUnkf6791e;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnkac15cd;
#endif
    ::ll::UntypedStorage<1, 1> mUnk8eccc7;
    ::ll::UntypedStorage<1, 1> mUnke75485;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PhysicalSocketServer() /*override*/;

    virtual ::webrtc::Socket* CreateSocket(int family, int type) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::Socket* WrapSocket(uint64 s);
#endif

#if defined(LL_PLAT_A)
    virtual ::webrtc::Socket* WrapSocket(int s);
#endif

    virtual bool Wait(::webrtc::TimeDelta max_wait_duration, bool process_io) /*override*/;

    virtual void WakeUp() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PhysicalSocketServer();

    MCNAPI void Add(::webrtc::Dispatcher* pdispatcher);

    MCNAPI void Remove(::webrtc::Dispatcher* pdispatcher);

#if defined(LL_PLAT_A)
    MCNAPI void Update(::webrtc::Dispatcher* pdispatcher);

    MCNAPI void AddEpoll(::webrtc::Dispatcher* pdispatcher, uint64 key);

    MCNAPI void RemoveEpoll(::webrtc::Dispatcher* pdispatcher);

    MCNAPI void UpdateEpoll(::webrtc::Dispatcher* pdispatcher, uint64 key);

    MCNAPI bool WaitEpoll(int cmsWait);

    MCNAPI bool WaitPollOneDispatcher(int cmsWait, ::webrtc::Dispatcher* dispatcher);

    MCNAPI bool WaitSelect(int cmsWait, bool process_io);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhysicalSocketServer& operator=(PhysicalSocketServer const&);
    PhysicalSocketServer(PhysicalSocketServer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int ToCmsWait(::webrtc::TimeDelta max_wait_duration);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
    MCNAPI ::webrtc::Socket* $CreateSocket(int family, int type);

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::Socket* $WrapSocket(uint64 s);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Socket* $WrapSocket(int s);
#endif

    MCNAPI bool $Wait(::webrtc::TimeDelta max_wait_duration, bool process_io);

    MCNAPI void $WakeUp();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
