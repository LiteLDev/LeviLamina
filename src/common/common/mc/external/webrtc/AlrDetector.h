#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class Environment; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class AlrDetector {
public:
    // AlrDetector inner types declare
    // clang-format off
    struct AlrDetectorConfig;
    // clang-format on

    // AlrDetector inner types define
    struct AlrDetectorConfig {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk2d05fe;
        ::ll::UntypedStorage<8, 8> mUnkd31880;
        ::ll::UntypedStorage<8, 8> mUnk1a05ae;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit AlrDetectorConfig(::webrtc::FieldTrialsView const& key_value_config);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AlrDetectorConfig& operator=(AlrDetectorConfig const&);
        AlrDetectorConfig();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk1b1922;
    ::ll::UntypedStorage<8, 24> mUnk6c1ace;
    ::ll::UntypedStorage<8, 16> mUnkfe0f15;
    ::ll::UntypedStorage<8, 32> mUnkf12d61;
    ::ll::UntypedStorage<8, 16> mUnk7ca8e3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AlrDetector(::webrtc::Environment const& env);

    MCNAPI ~AlrDetector();

    MCNAPI ::std::optional<::webrtc::Timestamp> GetApplicationLimitedRegionStartTime() const;

    MCNAPI void OnBytesSent(::webrtc::DataSize bytes_sent, ::webrtc::Timestamp send_time);

    MCNAPI void SetEstimatedBitrate(::webrtc::DataRate bitrate);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AlrDetector(::webrtc::AlrDetector const&) = default;

    ::webrtc::AlrDetector& operator=(::webrtc::AlrDetector const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AlrDetector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Environment const& env);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
