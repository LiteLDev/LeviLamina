#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { struct BitrateConstraints; }
namespace webrtc { struct BitrateSettings; }
// clang-format on

namespace webrtc {

class RtpBitrateConfigurator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk60868c;
    ::ll::UntypedStorage<4, 24> mUnkf50ae0;
    ::ll::UntypedStorage<4, 12> mUnk9f0dc6;
    ::ll::UntypedStorage<8, 8>  mUnk18726c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtpBitrateConfigurator(::webrtc::BitrateConstraints const& bitrate_config);

    MCNAPI ~RtpBitrateConfigurator();

    MCNAPI ::webrtc::BitrateConstraints GetConfig() const;

    MCNAPI ::std::optional<::webrtc::BitrateConstraints> UpdateConstraints(::std::optional<int> const& new_start);

    MCNAPI ::std::optional<::webrtc::BitrateConstraints>
    UpdateWithClientPreferences(::webrtc::BitrateSettings const& bitrate_mask);

    MCNAPI ::std::optional<::webrtc::BitrateConstraints> UpdateWithRelayCap(::webrtc::DataRate cap);

    MCNAPI ::std::optional<::webrtc::BitrateConstraints>
    UpdateWithSdpParameters(::webrtc::BitrateConstraints const& bitrate_config);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpBitrateConfigurator(::webrtc::RtpBitrateConfigurator const&) = default;

    ::webrtc::RtpBitrateConfigurator& operator=(::webrtc::RtpBitrateConfigurator const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpBitrateConfigurator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::BitrateConstraints const& bitrate_config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
