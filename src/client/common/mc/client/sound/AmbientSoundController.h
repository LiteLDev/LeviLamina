#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/sound/LoopSoundStage.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/player/PlayerListener.h"
#include "mc/world/level/biome/BiomeIdType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Player;
class SoundMapping;
class Vec3;
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct BrightnessPair;
#if defined(LL_PLAT_A)
struct Sound;
#endif
// clang-format on

class AmbientSoundController : public ::PlayerListener {
public:
    // AmbientSoundController inner types define
    using LightThresholdFunc = ::brstd::function_ref<bool(::BrightnessPair, ::BlockPos const&, ::BrightnessPair)>;

    using PlaySoundFunc = ::brstd::function_ref<void(::HashedString const&, ::Vec3 const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::LoopSoundStage                        mLoopSoundStage;
    ::WeakEntityRef                         mLocalUser;
    ::SoundMapping const&                   mSoundMap;
    ::std::chrono::steady_clock::time_point mNextSoundChangeTime;
    int                                     mDelayUntilNextMoodSound;
    ::BiomeIdType                           mTargetLoopBiomeId;
    ::HashedString                          mTargetAmbientLoopSound;
    ::BiomeIdType                           mCurrentLoopBiomeId;
    ::HashedString                          mCurrentAmbientLoopSound;
    uint64                                  mCurrentLoop;
    uint64                                  mPreviousLoop;
    float                                   mCurrentVolume;
    float                                   mCurrentPitch;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AmbientSoundController() /*override*/;

    virtual void onWillChangeDimension(::Player& player) /*override*/;

    virtual void onDimensionChanged(::Player& player) /*override*/;

    virtual void onPlayerDestruction(::Player& player) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AmbientSoundController(::WeakEntityRef localUser, ::SoundMapping const& soundMap);

    MCNAPI void _addDelayOrTransitioningToNewStage();

#if defined(LL_PLAT_A)
    MCNAPI void _playLoopSound(::Sound const& sound);
#endif

    MCNAPI void _startLoopSound();

#if defined(LL_PLAT_C)
    MCNAPI void _stopLoopSound(bool hard);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _stopLoopSound(bool const hard);
#endif

    MCNAPI void _tryPlayAdditionSounds(
        ::Vec3 const&                                                            listenerPos,
        ::brstd::function_ref<void(::HashedString const&, ::Vec3 const&)> const& playSoundFunc
    );

    MCNAPI void _tryPlayLoopSounds(::Vec3 const& listenerPos);

    MCNAPI void _tryPlayMoodSound(
        ::Vec3 const&                                                                      listenerPos,
        ::brstd::function_ref<void(::HashedString const&, ::Vec3 const&)> const&           playSoundFunc,
        ::brstd::function_ref<bool(::BrightnessPair, ::BlockPos const&, ::BrightnessPair)> lightThresholdFunc
    );

#if defined(LL_PLAT_A)
    MCNAPI void tryPlayAmbientSounds(
        ::Vec3 const&                                                                      listenerPos,
        ::brstd::function_ref<void(::HashedString const&, ::Vec3 const&)> const&           playSoundFunc,
        ::brstd::function_ref<bool(::BrightnessPair, ::BlockPos const&, ::BrightnessPair)> lightThresholdFunc
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AmbientSoundController(::AmbientSoundController const&) = default;

    ::AmbientSoundController& operator=(::AmbientSoundController const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AmbientSoundController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WeakEntityRef localUser, ::SoundMapping const& soundMap);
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
    MCNAPI void $onWillChangeDimension(::Player& player);

    MCNAPI void $onDimensionChanged(::Player& player);

    MCNAPI void $onPlayerDestruction(::Player& player);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
