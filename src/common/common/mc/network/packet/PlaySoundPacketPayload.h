#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/ServerSoundHandle.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Vec3;
struct PlaySoundOptions;
// clang-format on

struct PlaySoundPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        mName;
    ::BlockPos                           mPos;
    float                                mVolume;
    float                                mPitch;
    int                                  mLoopCount;
    ::std::optional<::ServerSoundHandle> mServerSoundHandle;
    bool                                 mBypassListenerRangeCheck;
    ::std::optional<float>               mPlaybackPositionSeconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PlaySoundPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlaySoundPacketPayload() = default;

    PlaySoundPacketPayload(
        ::std::string,
        ::Vec3 const&,
        float,
        float,
        int,
        ::std::optional<::ServerSoundHandle>,
        bool,
        ::std::optional<float>
    );

    explicit PlaySoundPacketPayload(::PlaySoundOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
