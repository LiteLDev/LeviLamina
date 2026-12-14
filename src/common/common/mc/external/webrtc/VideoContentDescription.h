#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaContentDescription.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpMediaContentDescription.h"

namespace webrtc {

class VideoContentDescription : public ::webrtc::RtpMediaContentDescription {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void set_protocol(::std::string_view protocol) /*override*/;

    virtual ::webrtc::MediaType type() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ::webrtc::VideoContentDescription* as_video() /*override*/;
#endif

    virtual ::webrtc::VideoContentDescription const* as_video() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::VideoContentDescription* as_video() /*override*/;
#endif

    virtual ::webrtc::VideoContentDescription* CloneInternal() const /*override*/;

    virtual ~VideoContentDescription() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $set_protocol(::std::string_view protocol);

    MCNAPI ::webrtc::MediaType $type() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoContentDescription* $as_video();
#endif

    MCNAPI ::webrtc::VideoContentDescription const* $as_video() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoContentDescription* $as_video();
#endif

    MCNAPI ::webrtc::VideoContentDescription* $CloneInternal() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
