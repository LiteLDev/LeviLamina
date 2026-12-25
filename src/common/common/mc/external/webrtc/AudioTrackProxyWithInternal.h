#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioTrackInterface.h"
#include "mc/external/webrtc/MediaStreamTrackInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioProcessorInterface; }
namespace webrtc { class AudioSourceInterface; }
namespace webrtc { class AudioTrack; }
namespace webrtc { class AudioTrackSinkInterface; }
namespace webrtc { class ObserverInterface; }
namespace webrtc { class Thread; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class AudioTrackProxyWithInternal {};

template <>
class AudioTrackProxyWithInternal<::webrtc::AudioTrack> : public ::webrtc::AudioTrackInterface {
public:
    // AudioTrackProxyWithInternal<webrtc::AudioTrack> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::AudioTrackInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4976c7;
    ::ll::UntypedStorage<8, 8> mUnk45d789;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AudioTrackProxyWithInternal() /*override*/;

    virtual ::std::string kind() const /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const /*override*/;

    virtual bool enabled() const /*override*/;

    virtual ::webrtc::AudioSourceInterface* GetSource() const /*override*/;

    virtual void AddSink(::webrtc::AudioTrackSinkInterface* a1) /*override*/;

    virtual void RemoveSink(::webrtc::AudioTrackSinkInterface* a1) /*override*/;

    virtual bool GetSignalLevel(int* a1) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::AudioProcessorInterface> GetAudioProcessor() /*override*/;

    virtual bool set_enabled(bool a1) /*override*/;

    virtual void RegisterObserver(::webrtc::ObserverInterface* a1) /*override*/;

    virtual void UnregisterObserver(::webrtc::ObserverInterface* a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioTrackProxyWithInternal(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::AudioTrack>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioTrackProxyWithInternal& operator=(AudioTrackProxyWithInternal const&);
    AudioTrackProxyWithInternal();
    AudioTrackProxyWithInternal(AudioTrackProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>>
    Create(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::AudioTrack>);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $kind() const;

    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::MediaStreamTrackInterface::TrackState $state() const;

    MCNAPI bool $enabled() const;

    MCNAPI ::webrtc::AudioSourceInterface* $GetSource() const;

    MCNAPI void $AddSink(::webrtc::AudioTrackSinkInterface* a1);

    MCNAPI void $RemoveSink(::webrtc::AudioTrackSinkInterface* a1);

    MCNAPI bool $GetSignalLevel(int* a1);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioProcessorInterface> $GetAudioProcessor();

    MCNAPI bool $set_enabled(bool a1);

    MCNAPI void $RegisterObserver(::webrtc::ObserverInterface* a1);

    MCNAPI void $UnregisterObserver(::webrtc::ObserverInterface* a1);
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
