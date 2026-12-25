#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/CreateSessionDescriptionObserver.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class CreateSessionDescriptionObserverOperationWrapper : public ::webrtc::CreateSessionDescriptionObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk9e7e5d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkdf4e93;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreateSessionDescriptionObserverOperationWrapper() /*override*/;

    virtual void OnSuccess(::webrtc::SessionDescriptionInterface* desc) /*override*/;

    virtual void OnFailure(::webrtc::RTCError error) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreateSessionDescriptionObserverOperationWrapper(
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver>,
        ::std::function<void()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateSessionDescriptionObserverOperationWrapper&
    operator=(CreateSessionDescriptionObserverOperationWrapper const&);
    CreateSessionDescriptionObserverOperationWrapper();
    CreateSessionDescriptionObserverOperationWrapper(CreateSessionDescriptionObserverOperationWrapper const&);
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
    MCNAPI void $OnSuccess(::webrtc::SessionDescriptionInterface* desc);

    MCNAPI void $OnFailure(::webrtc::RTCError error);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
