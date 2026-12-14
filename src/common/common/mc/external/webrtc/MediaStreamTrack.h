#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioTrackInterface.h"
#include "mc/external/webrtc/MediaStreamTrackInterface.h"
#include "mc/external/webrtc/Notifier.h"
#include "mc/external/webrtc/SequenceChecker.h"
#include "mc/external/webrtc/SequenceCheckerDoNothing.h"
#include "mc/external/webrtc/VideoTrackInterface.h"

namespace webrtc {

template <typename T0>
class MediaStreamTrack {};

template <>
class MediaStreamTrack<::webrtc::AudioTrackInterface> : public ::webrtc::Notifier<::webrtc::AudioTrackInterface> {
public:
    // MediaStreamTrack<webrtc::AudioTrackInterface> inner types define
#if !defined(LL_PLAT_A)
    using TypedTrackState = ::webrtc::MediaStreamTrackInterface::TrackState;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkbd5eb8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7c0f62;
    ::ll::UntypedStorage<4, 4>                     mUnk2f7729;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const /*override*/;

    virtual bool enabled() const /*override*/;

    virtual bool set_enabled(bool enable) /*override*/;

    virtual ~MediaStreamTrack() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MediaStreamTrack(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaStreamTrack& operator=(MediaStreamTrack const&);
    MediaStreamTrack();
    MediaStreamTrack(MediaStreamTrack const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::MediaStreamTrackInterface::TrackState $state() const;

    MCNAPI bool $enabled() const;

    MCNAPI bool $set_enabled(bool enable);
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

template <>
class MediaStreamTrack<::webrtc::VideoTrackInterface> : public ::webrtc::Notifier<::webrtc::VideoTrackInterface> {
public:
    // MediaStreamTrack<webrtc::VideoTrackInterface> inner types define
#if !defined(LL_PLAT_A)
    using TypedTrackState = ::webrtc::MediaStreamTrackInterface::TrackState;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkaa0fb1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk98c9c0;
    ::ll::UntypedStorage<4, 4>                     mUnk1da0ee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const /*override*/;

    virtual bool enabled() const /*override*/;

    virtual bool set_enabled(bool enable) /*override*/;

    virtual ~MediaStreamTrack() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MediaStreamTrack(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaStreamTrack& operator=(MediaStreamTrack const&);
    MediaStreamTrack();
    MediaStreamTrack(MediaStreamTrack const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::MediaStreamTrackInterface::TrackState $state() const;

    MCNAPI bool $enabled() const;

    MCNAPI bool $set_enabled(bool enable);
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
    MCNAPI static void** $vftableForVideoSourceInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc
