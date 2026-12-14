#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaContentDescription.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpMediaContentDescription.h"

namespace webrtc {

class AudioContentDescription : public ::webrtc::RtpMediaContentDescription {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void set_protocol(::std::string_view protocol) /*override*/;

    virtual ::webrtc::MediaType type() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ::webrtc::AudioContentDescription* as_audio() /*override*/;
#endif

    virtual ::webrtc::AudioContentDescription const* as_audio() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::AudioContentDescription* as_audio() /*override*/;
#endif

    virtual ::webrtc::AudioContentDescription* CloneInternal() const /*override*/;

    virtual ~AudioContentDescription() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $set_protocol(::std::string_view protocol);

    MCNAPI ::webrtc::MediaType $type() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::AudioContentDescription* $as_audio();
#endif

    MCNAPI ::webrtc::AudioContentDescription const* $as_audio() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::AudioContentDescription* $as_audio();
#endif

    MCNAPI ::webrtc::AudioContentDescription* $CloneInternal() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
