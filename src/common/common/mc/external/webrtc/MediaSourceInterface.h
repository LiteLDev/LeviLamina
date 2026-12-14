#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NotifierInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"

namespace webrtc {

class MediaSourceInterface : public ::webrtc::RefCountInterface, public ::webrtc::NotifierInterface {
public:
    // MediaSourceInterface inner types define
    enum class SourceState : LL_PLATVAL_CA(int, uint){
        kInitializing = 0,
        kLive         = 1,
        kEnded        = 2,
        kMuted        = 3,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::MediaSourceInterface::SourceState state() const = 0;

    virtual bool remote() const = 0;

#if !defined(LL_PLAT_A)
    virtual ~MediaSourceInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~MediaSourceInterface() /*override*/;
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

} // namespace webrtc
