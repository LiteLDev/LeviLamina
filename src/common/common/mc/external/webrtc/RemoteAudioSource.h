#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSinkInterface.h"
#include "mc/external/webrtc/AudioSourceInterface.h"
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/Notifier.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackSinkInterface; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { class VoiceMediaReceiveChannelInterface; }
// clang-format on

namespace webrtc {

class RemoteAudioSource : public ::webrtc::Notifier<::webrtc::AudioSourceInterface> {
public:
    // RemoteAudioSource inner types declare
    // clang-format off
    class AudioDataProxy;
    // clang-format on

    // RemoteAudioSource inner types define
    enum class OnAudioChannelGoneAction : int {
        kSurvive = 0,
        kEnd     = 1,
    };

    class AudioDataProxy : public ::webrtc::AudioSinkInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk8481b5;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AudioDataProxy() /*override*/;

        virtual void OnData(::webrtc::AudioSinkInterface::Data const& audio) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AudioDataProxy() = default;

        explicit AudioDataProxy(::webrtc::RemoteAudioSource*);

        AudioDataProxy(::webrtc::RemoteAudioSource::AudioDataProxy const&) = default;

        ::webrtc::RemoteAudioSource::AudioDataProxy&
        operator=(::webrtc::RemoteAudioSource::AudioDataProxy const&) = default;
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
        MCNAPI void $OnData(::webrtc::AudioSinkInterface::Data const& audio);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk277b1a;
    ::ll::UntypedStorage<8, 8>                     mUnkb4bcbc;
    ::ll::UntypedStorage<4, 4>                     mUnk52c270;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk8fce4c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnk36bbcd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk17ca88;
    ::ll::UntypedStorage<4, 4>                     mUnk41b7c2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::MediaSourceInterface::SourceState state() const /*override*/;

    virtual bool remote() const /*override*/;

    virtual void SetVolume(double volume) /*override*/;

    virtual void RegisterAudioObserver(::webrtc::AudioSourceInterface::AudioObserver* observer) /*override*/;

    virtual void UnregisterAudioObserver(::webrtc::AudioSourceInterface::AudioObserver* observer) /*override*/;

    virtual void AddSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual void RemoveSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual ~RemoteAudioSource() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RemoteAudioSource(
        ::webrtc::TaskQueueBase*                              worker_thread,
        ::webrtc::RemoteAudioSource::OnAudioChannelGoneAction on_audio_channel_gone_action
    );

#if defined(LL_PLAT_A)
    MCNAPI void OnAudioChannelGone();

    MCNAPI void OnData(::webrtc::AudioSinkInterface::Data const& audio);
#endif

    MCNAPI void SetState(::webrtc::MediaSourceInterface::SourceState new_state);

    MCNAPI void Start(::webrtc::VoiceMediaReceiveChannelInterface* media_channel, ::std::optional<uint> ssrc);

    MCNAPI void Stop(::webrtc::VoiceMediaReceiveChannelInterface* media_channel, ::std::optional<uint> ssrc);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemoteAudioSource& operator=(RemoteAudioSource const&);
    RemoteAudioSource();
    RemoteAudioSource(RemoteAudioSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::TaskQueueBase*                              worker_thread,
        ::webrtc::RemoteAudioSource::OnAudioChannelGoneAction on_audio_channel_gone_action
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::MediaSourceInterface::SourceState $state() const;

    MCNAPI bool $remote() const;

    MCNAPI void $SetVolume(double volume);

    MCNAPI void $RegisterAudioObserver(::webrtc::AudioSourceInterface::AudioObserver* observer);

    MCNAPI void $UnregisterAudioObserver(::webrtc::AudioSourceInterface::AudioObserver* observer);

    MCNAPI void $AddSink(::webrtc::AudioTrackSinkInterface* sink);

    MCNAPI void $RemoveSink(::webrtc::AudioTrackSinkInterface* sink);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
