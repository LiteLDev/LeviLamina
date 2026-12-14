#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/Music.h"
#include "mc/sound/MusicRepeatMode.h"

class CustomMusic : public ::Music {
public:
    // CustomMusic inner types declare
    // clang-format off
    struct QueuedMusicItem;
    // clang-format on

    // CustomMusic inner types define
    struct QueuedMusicItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string     mEventName;
        float             mVolume;
        float             mFadeoutSeconds;
        ::MusicRepeatMode mPlayMode;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QueuedMusicItem(::std::string const&, float, float, ::MusicRepeatMode);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueuedMusicItem();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MusicRepeatMode                                                                          mCurrentPlayMode;
    ::std::queue<::CustomMusic::QueuedMusicItem, ::std::deque<::CustomMusic::QueuedMusicItem>> mMusicQueue;
    bool                                                                                       _mIsActive;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomMusic() /*override*/;

    virtual bool hasTracks() const /*override*/;

    virtual void nextTrack() /*override*/;

    virtual void setActive(bool active) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CustomMusic();
#endif

    MCNAPI void addQueuedMusic(
        ::std::string const& eventName,
        float                volume,
        float                fadeoutSeconds,
        ::MusicRepeatMode    playMode,
        bool                 treatFadeAsDelay
    );

#if defined(LL_PLAT_C)
    MCNAPI void clearQueuedMusic();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CustomMusic() = default;
#endif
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $hasTracks() const;

    MCNAPI void $nextTrack();

    MCNAPI void $setActive(bool active);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
