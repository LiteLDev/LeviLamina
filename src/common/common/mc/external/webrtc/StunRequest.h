#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunRequestManager; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class StunRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkcc03ba;
    ::ll::UntypedStorage<8, 8>  mUnkbc8229;
    ::ll::UntypedStorage<8, 8>  mUnkfc7168;
    ::ll::UntypedStorage<8, 8>  mUnk54de3c;
    ::ll::UntypedStorage<4, 4>  mUnkbf3ccb;
    ::ll::UntypedStorage<1, 1>  mUnk9ce65a;
    ::ll::UntypedStorage<8, 8>  mUnkad8f56;
    ::ll::UntypedStorage<1, 1>  mUnk96ad03;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StunRequest();

    virtual bool CheckSkip();

    virtual void OnResponse(::webrtc::StunMessage* response);

    virtual void OnErrorResponse(::webrtc::StunMessage* response);

    virtual void OnSkip();

    virtual void OnTimeout();

    virtual void OnSent();

    virtual int resend_delay();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StunRequest(::webrtc::Environment const& env, ::webrtc::StunRequestManager& manager);
#endif

    MCNAPI StunRequest(
        ::webrtc::Environment const&             env,
        ::webrtc::StunRequestManager&            manager,
        ::std::unique_ptr<::webrtc::StunMessage> message
    );

    MCNAPI ::webrtc::TimeDelta Elapsed() const;

#if defined(LL_PLAT_A)
    MCNAPI void ResetTasksForTest();
#endif

    MCNAPI void Send(::webrtc::TimeDelta delay);

    MCNAPI void SendDelayed(::webrtc::TimeDelta delay);

    MCNAPI void SendInternal();

    MCNAPI ::webrtc::StunMessage const* msg() const;

    MCNAPI void set_timed_out();

#if defined(LL_PLAT_A)
    MCNAPI int type();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunRequest(::webrtc::Environment const& env, ::webrtc::StunRequestManager& manager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StunRequest& operator=(StunRequest const&);
    StunRequest();
    StunRequest(StunRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::Environment const& env, ::webrtc::StunRequestManager& manager);
#endif

    MCNAPI void* $constructor(
        ::webrtc::Environment const&             env,
        ::webrtc::StunRequestManager&            manager,
        ::std::unique_ptr<::webrtc::StunMessage> message
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $CheckSkip();

    MCNAPI void $OnResponse(::webrtc::StunMessage* response);

    MCNAPI void $OnErrorResponse(::webrtc::StunMessage* response);

    MCNAPI void $OnSkip();

    MCNAPI void $OnTimeout();

    MCNAPI void $OnSent();

    MCNAPI int $resend_delay();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
