#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class Connection; }
#if defined(LL_PLAT_A)
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class StunMessage; }
#endif
namespace webrtc { class TurnPort; }
namespace webrtc { struct AsyncSocketPacketOptions; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class TurnEntry : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // TurnEntry inner types define
    enum class BindState : LL_PLATVAL_CA(int, uint){
        STATE_UNBOUND = 0,
        STATE_BINDING = 1,
        STATE_BOUND   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnkfce5b5;
    ::ll::UntypedStorage<8, 8>                     mUnkc0a23d;
    ::ll::UntypedStorage<2, 2>                     mUnk734dea;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkfec997;
    ::ll::UntypedStorage<4, 4>                     mUnk7d0c4a;
    ::ll::UntypedStorage<8, 24>                    mUnkd7a654;
    ::ll::UntypedStorage<8, 8>                     mUnk1f15b1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TurnEntry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TurnEntry(::webrtc::TurnPort* port, ::webrtc::Connection* conn, int channel_id);

    MCNAPI void OnChannelBindError(::webrtc::StunMessage* response, int code);
#endif

    MCNAPI void OnChannelBindSuccess();

#if defined(LL_PLAT_A)
    MCNAPI void OnChannelBindTimeout();

    MCNAPI void OnCreatePermissionError(::webrtc::StunMessage* response, int code);
#endif

    MCNAPI void OnCreatePermissionSuccess();

#if defined(LL_PLAT_A)
    MCNAPI void OnCreatePermissionTimeout();
#endif

    MCNAPI int Send(void const* data, uint64 size, bool payload, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI void SendChannelBindRequest(int delay);

    MCNAPI void SendCreatePermissionRequest(int delay);

#if defined(LL_PLAT_A)
    MCNAPI void TrackConnection(::webrtc::Connection* conn);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> UntrackConnection(::webrtc::Connection* conn);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TurnEntry(::webrtc::TurnPort* port, ::webrtc::Connection* conn, int channel_id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TurnEntry& operator=(TurnEntry const&);
    TurnEntry();
    TurnEntry(TurnEntry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TurnPort* port, ::webrtc::Connection* conn, int channel_id);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
