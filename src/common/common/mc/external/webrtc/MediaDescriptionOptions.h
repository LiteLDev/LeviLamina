#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpTransceiverDirection.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SimulcastLayerList; }
namespace webrtc { struct RidDescription; }
// clang-format on

namespace webrtc {

struct MediaDescriptionOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk556c04;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkde6667;
    ::ll::UntypedStorage<4, 4>                     mUnk3e6098;
    ::ll::UntypedStorage<1, 1>                     mUnk34dd3c;
    ::ll::UntypedStorage<1, 3>                     mUnk7f5920;
    ::ll::UntypedStorage<8, 24>                    mUnkdf02ca;
    ::ll::UntypedStorage<8, 24>                    mUnk2e630b;
    ::ll::UntypedStorage<8, 24>                    mUnk9fd883;
    ::ll::UntypedStorage<8, 24>                    mUnk59974e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MediaDescriptionOptions(
        ::webrtc::MediaType               type,
        ::std::string const&              mid,
        ::webrtc::RtpTransceiverDirection direction,
        bool                              stopped
    );
#endif

    MCNAPI MediaDescriptionOptions(::webrtc::MediaDescriptionOptions const&);

#if !defined(LL_PLAT_A)
    MCNAPI MediaDescriptionOptions(::webrtc::MediaDescriptionOptions&&);
#endif

    MCNAPI ~MediaDescriptionOptions();

    MCNAPI void AddAudioSender(::std::string const& track_id, ::std::vector<::std::string> const& stream_ids);

    MCNAPI void AddSenderInternal(
        ::std::string const&                           track_id,
        ::std::vector<::std::string> const&            stream_ids,
        ::std::vector<::webrtc::RidDescription> const& rids,
        ::webrtc::SimulcastLayerList const&            simulcast_layers,
        int                                            num_sim_layers
    );

    MCNAPI void AddVideoSender(
        ::std::string const&                           track_id,
        ::std::vector<::std::string> const&            stream_ids,
        ::std::vector<::webrtc::RidDescription> const& rids,
        ::webrtc::SimulcastLayerList const&            simulcast_layers,
        int                                            num_sim_layers
    );

    MCNAPI ::webrtc::MediaDescriptionOptions& operator=(::webrtc::MediaDescriptionOptions&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MediaDescriptionOptions(
        ::webrtc::MediaType               type,
        ::std::string const&              mid,
        ::webrtc::RtpTransceiverDirection direction,
        bool                              stopped
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaDescriptionOptions& operator=(MediaDescriptionOptions const&);
    MediaDescriptionOptions();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::MediaType               type,
        ::std::string const&              mid,
        ::webrtc::RtpTransceiverDirection direction,
        bool                              stopped
    );
#endif

    MCNAPI void* $constructor(::webrtc::MediaDescriptionOptions const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::MediaDescriptionOptions&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
