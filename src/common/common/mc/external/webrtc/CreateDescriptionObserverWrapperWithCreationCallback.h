#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/CreateSessionDescriptionObserver.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountInterface.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class CreateDescriptionObserverWrapperWithCreationCallback : public ::webrtc::CreateSessionDescriptionObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk330710;
    ::ll::UntypedStorage<8, 8>                                        mUnk40794d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnSuccess(::webrtc::SessionDescriptionInterface* desc) /*override*/;

    virtual void OnFailure(::webrtc::RTCError error) /*override*/;

    virtual ~CreateDescriptionObserverWrapperWithCreationCallback() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CreateDescriptionObserverWrapperWithCreationCallback(
        ::std::function<void(::webrtc::SessionDescriptionInterface const*)> callback,
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> observer
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CreateDescriptionObserverWrapperWithCreationCallback(
        ::std::function<void(::webrtc::SessionDescriptionInterface const*)> callback,
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> observer
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateDescriptionObserverWrapperWithCreationCallback&
    operator=(CreateDescriptionObserverWrapperWithCreationCallback const&);
    CreateDescriptionObserverWrapperWithCreationCallback();
    CreateDescriptionObserverWrapperWithCreationCallback(CreateDescriptionObserverWrapperWithCreationCallback const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::function<void(::webrtc::SessionDescriptionInterface const*)> callback,
        ::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> observer
    );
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
