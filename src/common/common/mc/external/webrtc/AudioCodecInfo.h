#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AudioCodecInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf47319;
    ::ll::UntypedStorage<8, 8> mUnk9e9808;
    ::ll::UntypedStorage<4, 4> mUnk971112;
    ::ll::UntypedStorage<4, 4> mUnk4e3d73;
    ::ll::UntypedStorage<4, 4> mUnk1002b2;
    ::ll::UntypedStorage<1, 1> mUnkc4b657;
    ::ll::UntypedStorage<1, 1> mUnkb13293;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AudioCodecInfo(int sample_rate_hz, uint64 num_channels, int bitrate_bps);

    MCNAPI AudioCodecInfo(
        int    sample_rate_hz,
        uint64 num_channels,
        int    default_bitrate_bps,
        int    min_bitrate_bps,
        int    max_bitrate_bps
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioCodecInfo(int sample_rate_hz, uint64 num_channels, int bitrate_bps);

    AudioCodecInfo(
        int    sample_rate_hz,
        uint64 num_channels,
        int    default_bitrate_bps,
        int    min_bitrate_bps,
        int    max_bitrate_bps
    );
#endif

#if defined(LL_PLAT_A)
    AudioCodecInfo(::webrtc::AudioCodecInfo const&) = default;

    ~AudioCodecInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioCodecInfo& operator=(AudioCodecInfo const&);
    AudioCodecInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int sample_rate_hz, uint64 num_channels, int bitrate_bps);

    MCNAPI void* $constructor(
        int    sample_rate_hz,
        uint64 num_channels,
        int    default_bitrate_bps,
        int    min_bitrate_bps,
        int    max_bitrate_bps
    );
#endif
    // NOLINTEND
};

} // namespace webrtc
