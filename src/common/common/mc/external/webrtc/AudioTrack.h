#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioTrackInterface.h"
#include "mc/external/webrtc/MediaStreamTrack.h"
#include "mc/external/webrtc/ObserverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioSourceInterface; }
namespace webrtc { class AudioTrackSinkInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class AudioTrack : public ::webrtc::MediaStreamTrack<::webrtc::AudioTrackInterface>,
                   public ::webrtc::ObserverInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk16f45e;
    ::ll::UntypedStorage<1, 1> mUnk69c136;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AudioTrack() /*override*/;

    virtual ::std::string kind() const /*override*/;

    virtual ::webrtc::AudioSourceInterface* GetSource() const /*override*/;

    virtual void AddSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual void RemoveSink(::webrtc::AudioTrackSinkInterface* sink) /*override*/;

    virtual void OnChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AudioTrack(::std::string_view label, ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface> const& source);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioTrack() = default;
#endif

#if defined(LL_PLAT_A)
    AudioTrack();
#endif

#if !defined(LL_PLAT_A)
    AudioTrack(::std::string_view label, ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface> const& source);
#endif

    AudioTrack(::webrtc::AudioTrack const&) = default;

    ::webrtc::AudioTrack& operator=(::webrtc::AudioTrack const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::AudioTrack>
    Create(::std::string_view id, ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface> const& source);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string_view label, ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface> const& source);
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

    MCNAPI ::webrtc::AudioSourceInterface* $GetSource() const;

    MCNAPI void $AddSink(::webrtc::AudioTrackSinkInterface* sink);

    MCNAPI void $RemoveSink(::webrtc::AudioTrackSinkInterface* sink);

    MCNAPI void $OnChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForObserverInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc
