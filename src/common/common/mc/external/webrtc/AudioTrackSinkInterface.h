#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class AudioTrackSinkInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnData(
        void const* audio_data,
        int         bits_per_sample,
        int         sample_rate,
        uint64      number_of_channels,
        uint64      number_of_frames
    );

    virtual void OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    );

    virtual int NumPreferredChannels() const;

#if !defined(LL_PLAT_A)
    virtual ~AudioTrackSinkInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~AudioTrackSinkInterface() = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $OnData(
        void const* audio_data,
        int         bits_per_sample,
        int         sample_rate,
        uint64      number_of_channels,
        uint64      number_of_frames
    );

    MCNAPI void $OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    );

    MCNAPI int $NumPreferredChannels() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
