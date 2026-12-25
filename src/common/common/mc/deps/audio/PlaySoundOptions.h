#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/sound/SoundPriority.h"

struct PlaySoundOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        mName;
    ::Vec3                               mPosition;
    float                                mVolume;
    float                                mPitch;
    int                                  mLoopCount;
    ::std::optional<::ServerSoundHandle> mServerSoundHandle;
    bool                                 mBypassListenerRangeCheck;
    ::std::optional<float>               mPlaybackPositionSeconds;
    ::SoundPriority                      mPriority;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ~PlaySoundOptions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlaySoundOptions(
        ::std::string,
        ::Vec3,
        float,
        float,
        int,
        ::std::optional<::ServerSoundHandle>,
        bool,
        ::std::optional<float>,
        ::SoundPriority
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlaySoundOptions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
