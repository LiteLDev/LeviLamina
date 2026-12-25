#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSourceInterface.h"
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/Notifier.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackSinkInterface; }
namespace webrtc { struct AudioOptions; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class LocalAudioSource : public ::webrtc::Notifier<::webrtc::AudioSourceInterface> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnk636051;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::MediaSourceInterface::SourceState state() const /*override*/;

    virtual bool remote() const /*override*/;

    virtual ::webrtc::AudioOptions const options() const /*override*/;

    virtual void AddSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual void RemoveSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual ~LocalAudioSource() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void Initialize(::webrtc::AudioOptions const* audio_options);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LocalAudioSource() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalAudioSource& operator=(LocalAudioSource const&);
    LocalAudioSource(LocalAudioSource const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::LocalAudioSource>
    Create(::webrtc::AudioOptions const* audio_options);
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
    MCNAPI ::webrtc::MediaSourceInterface::SourceState $state() const;

    MCNAPI bool $remote() const;

    MCNAPI ::webrtc::AudioOptions const $options() const;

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
