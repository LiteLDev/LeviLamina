#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class MediaEngineInterface; }
// clang-format on

namespace webrtc {

class TypedCodecVendor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc09b90;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TypedCodecVendor(
        ::webrtc::MediaEngineInterface*  media_engine,
        ::webrtc::MediaType              type,
        bool                             is_sender,
        bool                             rtx_enabled,
        ::webrtc::FieldTrialsView const& trials
    );

    MCNAPI ~TypedCodecVendor();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TypedCodecVendor() = default;

    TypedCodecVendor(::webrtc::TypedCodecVendor const&) = default;

    ::webrtc::TypedCodecVendor& operator=(::webrtc::TypedCodecVendor const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::MediaEngineInterface*  media_engine,
        ::webrtc::MediaType              type,
        bool                             is_sender,
        bool                             rtx_enabled,
        ::webrtc::FieldTrialsView const& trials
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
