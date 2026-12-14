#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtcpFeedbackType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioContentDescription; }
namespace webrtc { class SctpDataContentDescription; }
namespace webrtc { class UnsupportedContentDescription; }
namespace webrtc { class VideoContentDescription; }
namespace webrtc { struct RtpExtension; }
// clang-format on

namespace webrtc {

class MediaContentDescription {
public:
    // MediaContentDescription inner types define
    enum class ExtmapAllowMixed : LL_PLATVAL_CA(int, uint){
        kNo      = 0,
        kSession = 1,
        kMedia   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk12e22a;
    ::ll::UntypedStorage<1, 1>                     mUnkc2a690;
    ::ll::UntypedStorage<1, 1>                     mUnkf870f8;
    ::ll::UntypedStorage<1, 1>                     mUnk9bc2fd;
    ::ll::UntypedStorage<1, 1>                     mUnka1cf1c;
    ::ll::UntypedStorage<4, 4>                     mUnkce63c4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5610b6;
    ::ll::UntypedStorage<8, 24>                    mUnk993f4a;
    ::ll::UntypedStorage<8, 24>                    mUnk905ced;
    ::ll::UntypedStorage<1, 1>                     mUnk532198;
    ::ll::UntypedStorage<4, 4>                     mUnka1d990;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk88d1c3;
    ::ll::UntypedStorage<4, 4>                     mUnk1119c1;
    ::ll::UntypedStorage<8, 48>                    mUnk5005a8;
    ::ll::UntypedStorage<8, 24>                    mUnk9e88f9;
    ::ll::UntypedStorage<8, 24>                    mUnkbb9ded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MediaContentDescription();

    virtual ::webrtc::MediaType type() const = 0;

    virtual ::webrtc::AudioContentDescription* as_audio();

    virtual ::webrtc::AudioContentDescription const* as_audio() const;

    virtual ::webrtc::VideoContentDescription* as_video();

    virtual ::webrtc::VideoContentDescription const* as_video() const;

    virtual ::webrtc::SctpDataContentDescription* as_sctp();

    virtual ::webrtc::SctpDataContentDescription const* as_sctp() const;

    virtual ::webrtc::UnsupportedContentDescription* as_unsupported();

    virtual ::webrtc::UnsupportedContentDescription const* as_unsupported() const;

    virtual void set_protocol(::std::string_view protocol);

    virtual bool has_codecs() const;

    virtual ::webrtc::MediaContentDescription* CloneInternal() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MediaContentDescription();

    MCNAPI MediaContentDescription(::webrtc::MediaContentDescription const&);

    MCNAPI void AddRtpHeaderExtension(::webrtc::RtpExtension const& ext);

    MCNAPI ::std::optional<::webrtc::RtcpFeedbackType> preferred_rtcp_cc_ack_type() const;

#if !defined(LL_PLAT_A)
    MCNAPI void set_extmap_allow_mixed_enum(::webrtc::MediaContentDescription::ExtmapAllowMixed new_extmap_allow_mixed);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaContentDescription& operator=(MediaContentDescription const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::MediaContentDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::AudioContentDescription* $as_audio();

    MCNAPI ::webrtc::AudioContentDescription const* $as_audio() const;

    MCNAPI ::webrtc::VideoContentDescription* $as_video();

    MCNAPI ::webrtc::VideoContentDescription const* $as_video() const;

    MCNAPI ::webrtc::SctpDataContentDescription* $as_sctp();

    MCNAPI ::webrtc::SctpDataContentDescription const* $as_sctp() const;

    MCNAPI ::webrtc::UnsupportedContentDescription* $as_unsupported();

    MCNAPI ::webrtc::UnsupportedContentDescription const* $as_unsupported() const;

    MCNAPI void $set_protocol(::std::string_view protocol);

    MCNAPI bool $has_codecs() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
