#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/sound/SoundEventIdentifier.h"

// auto generated forward declare list
// clang-format off
class ActorSoundIdentifier;
// clang-format on

struct LevelSoundEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mActorIdentifier;
    ::ActorUniqueID         mActor;
    ::SoundEventIdentifier  mSoundEvent;
    ::Vec3                  mPos;
    int                     mData;
    bool                    mIsGlobal;
    bool                    mIsBaby;
    ::std::optional<::Vec3> mFireAtPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LevelSoundEventPacketPayload(::LevelSoundEventPacketPayload const&);
#endif

    MCNAPI LevelSoundEventPacketPayload(
        ::SoundEventIdentifier         soundEvent,
        ::Vec3 const&                  pos,
        int                            data,
        ::ActorSoundIdentifier const&  actorSoundIdentifier,
        bool                           isGlobal,
        ::std::optional<::Vec3> const& fireAtPosition
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~LevelSoundEventPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelSoundEventPacketPayload() = default;
#endif

#if defined(LL_PLAT_A)
    LevelSoundEventPacketPayload();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelSoundEventPacketPayload& operator=(LevelSoundEventPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelSoundEventPacketPayload const&);
#endif

    MCNAPI void* $constructor(
        ::SoundEventIdentifier         soundEvent,
        ::Vec3 const&                  pos,
        int                            data,
        ::ActorSoundIdentifier const&  actorSoundIdentifier,
        bool                           isGlobal,
        ::std::optional<::Vec3> const& fireAtPosition
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
