#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class StunMessage; }
namespace webrtc { class StunRequest; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class StunRequestManager {
public:
    // StunRequestManager inner types define
    using RequestMap = ::std::map<::std::string, ::std::unique_ptr<::webrtc::StunRequest>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk2b0533;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk56334b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke45332;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StunRequestManager(
        ::webrtc::TaskQueueBase*                                           thread,
        ::std::function<void(void const*, uint64, ::webrtc::StunRequest*)> send_packet
    );

    MCNAPI ~StunRequestManager();

    MCNAPI bool CheckResponse(char const* data, uint64 size);

    MCNAPI bool CheckResponse(::webrtc::StunMessage* msg);

    MCNAPI void Clear();

#if defined(LL_PLAT_A)
    MCNAPI void FlushForTest(int msg_type);

    MCNAPI bool HasRequestForTest(int msg_type);

    MCNAPI void OnRequestTimedOut(::webrtc::StunRequest* request);
#endif

    MCNAPI void Send(::std::unique_ptr<::webrtc::StunRequest> request, ::webrtc::TimeDelta delay);

#if defined(LL_PLAT_A)
    MCNAPI void SendPacket(void const* data, uint64 size, ::webrtc::StunRequest* request);

    MCNAPI bool empty() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunRequestManager& operator=(StunRequestManager const&);
    StunRequestManager();
    StunRequestManager(StunRequestManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::TaskQueueBase*                                           thread,
        ::std::function<void(void const*, uint64, ::webrtc::StunRequest*)> send_packet
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
