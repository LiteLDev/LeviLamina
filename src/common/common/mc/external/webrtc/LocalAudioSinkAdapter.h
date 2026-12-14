#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSource.h"
#include "mc/external/webrtc/AudioTrackSinkInterface.h"

namespace webrtc {

class LocalAudioSinkAdapter : public ::webrtc::AudioTrackSinkInterface, public ::webrtc::AudioSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                    mUnke313ed;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnk668146;
    ::ll::UntypedStorage<4, 4>                    mUnkabc6ee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalAudioSinkAdapter() /*override*/;

#if defined(LL_PLAT_A)
    virtual void OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    ) /*override*/;
#endif

    virtual void OnData(
        void const* audio_data,
        int         bits_per_sample,
        int         sample_rate,
        uint64      number_of_channels,
        uint64      number_of_frames
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    ) /*override*/;
#endif

    virtual int NumPreferredChannels() const /*override*/;

    virtual void SetSink(::webrtc::AudioSource::Sink* sink) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LocalAudioSinkAdapter();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocalAudioSinkAdapter() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalAudioSinkAdapter& operator=(LocalAudioSinkAdapter const&);
    LocalAudioSinkAdapter(LocalAudioSinkAdapter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    );
#endif

    MCNAPI void $OnData(
        void const* audio_data,
        int         bits_per_sample,
        int         sample_rate,
        uint64      number_of_channels,
        uint64      number_of_frames
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $OnData(
        void const*            audio_data,
        int                    bits_per_sample,
        int                    sample_rate,
        uint64                 number_of_channels,
        uint64                 number_of_frames,
        ::std::optional<int64> absolute_capture_timestamp_ms
    );
#endif

    MCNAPI int $NumPreferredChannels() const;

    MCNAPI void $SetSink(::webrtc::AudioSource::Sink* sink);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForAudioSource();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAudioTrackSinkInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
