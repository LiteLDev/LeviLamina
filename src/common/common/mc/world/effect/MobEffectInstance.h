#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Difficulty.h"
#endif
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/effect/MobEffect.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ActorDamageSource;
class BaseAttributeMap;
#endif
class CompoundTag;
#if defined(LL_PLAT_A)
class HashedString;
#endif
namespace mce { class Color; }
// clang-format on

class MobEffectInstance {
public:
    // member variables
    // NOLINTBEGIN
    uint                               mId;
    ::EffectDuration                   mDuration;
    ::std::optional<::EffectDuration>  mDurationEasy;
    ::std::optional<::EffectDuration>  mDurationNormal;
    ::std::optional<::EffectDuration>  mDurationHard;
    int                                mAmplifier;
    ::std::vector<::MobEffectInstance> mEffects;
    bool                               mDisplayOnScreenTextureAnimation;
    bool                               mIsCounterPausedThisTick;
    bool                               mAmbient;
    bool                               mEffectVisible;
    bool                               mIsLeveled;
    ::MobEffect::FactorCalculationData mFactorCalculationData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MobEffectInstance(uint id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) MobEffectInstance(uint id, ::EffectDuration duration);

#if defined(LL_PLAT_A)
    MCNAPI MobEffectInstance(uint id, ::EffectDuration duration, int amplifier, bool isLeveled);

    MCNAPI MobEffectInstance(
        uint             id,
        ::EffectDuration duration,
        int              amplifier,
        bool             ambient,
        bool             effectVisible,
        bool             displayAnimation
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MobEffectInstance();

#if defined(LL_PLAT_A)
    MCNAPI void applyEffects(::Actor& mob) const;

    MCNAPI void applyModsAndBuffs(::BaseAttributeMap& attributeMapToRemoveFrom) const;

    MCNAPI bool displaysOnScreenTextureAnimation() const;

    MCNAPI int getAmplifier() const;

    MCNAPI ::HashedString const& getComponentName() const;

    MCNAPI ::std::string const& getDescriptionId() const;

    MCNAPI ::EffectDuration getDifficultyDuration(::SharedTypes::Legacy::Difficulty difficulty) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDisplayName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::EffectDuration getDuration() const;

    MCNAPI uint getId() const;

    MCNAPI ::EffectDuration getLingerDuration() const;

    MCNAPI ::std::string const& getResourceName() const;

    MCNAPI ::EffectDuration getSplashDuration() const;

    MCNAPI ::MobEffectInstance getSplashEffect() const;

    MCNAPI bool isAmbient() const;

    MCNAPI bool isEffectVisible() const;

    MCNAPI bool isLeveled() const;

    MCNAPI void onActorDied(::Actor& mob) const;

    MCNAPI void onActorHurt(::Actor& mob, ::ActorDamageSource const& source, float damage) const;

    MCNAPI void onEffectsExpired(::Actor& mob) const;

    MCNAPI bool operator!=(::MobEffectInstance const& obj) const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::MobEffectInstance& operator=(::MobEffectInstance&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::MobEffectInstance const& obj) const;

    MCNAPI void pauseCounterThisTick();

    MCNAPI void removeEffects(::BaseAttributeMap& attributeMapToRemoveFrom) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> save() const;

#if defined(LL_PLAT_A)
    MCNAPI void setDifficultyDuration(::SharedTypes::Legacy::Difficulty difficulty, ::EffectDuration duration);

    MCNAPI void setDuration(::EffectDuration dur);

    MCNAPI void splitDurations(int splitValue);
#endif

    MCNAPI bool tick();

#if defined(LL_PLAT_A)
    MCNAPI void tryInitializeMobEffectData();
#endif

    MCNAPI void update(::MobEffectInstance const& takeOver);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateEffects(::Actor& mob) const;

#if defined(LL_PLAT_A)
    MCNAPI void updateModsAndBuffs(::BaseAttributeMap& attributeMapToRemoveFrom) const;

    MCNAPI MobEffectInstance(::MobEffectInstance const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobEffectInstance() = default;

#if !defined(LL_PLAT_A)
    explicit MobEffectInstance(uint id);

    MobEffectInstance(uint id, ::EffectDuration duration, int amplifier, bool isLeveled);

    MobEffectInstance(
        uint             id,
        ::EffectDuration duration,
        int              amplifier,
        bool             ambient,
        bool             effectVisible,
        bool             displayAnimation
    );
#endif

    MobEffectInstance(
        uint,
        ::EffectDuration,
        ::EffectDuration,
        ::EffectDuration,
        ::EffectDuration,
        int,
        bool,
        bool,
        bool
    );

    MobEffectInstance(
        uint,
        ::EffectDuration,
        ::EffectDuration,
        ::EffectDuration,
        ::EffectDuration,
        int,
        bool,
        bool,
        bool,
        ::MobEffect::FactorCalculationData const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobEffectInstance& operator=(MobEffectInstance const&);
    MobEffectInstance(MobEffectInstance const&);
#endif

#if defined(LL_PLAT_A)
    MobEffectInstance& operator=(MobEffectInstance const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::mce::Color getAverageColorValue(::std::vector<::MobEffectInstance> const& effects);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MobEffectInstance load(::CompoundTag const& tag);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MobEffectInstance const& NO_EFFECT();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static float& splashDurationMultiplier();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(uint id, ::EffectDuration duration);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint id, ::EffectDuration duration, int amplifier, bool isLeveled);

    MCNAPI void* $constructor(
        uint             id,
        ::EffectDuration duration,
        int              amplifier,
        bool             ambient,
        bool             effectVisible,
        bool             displayAnimation
    );

    MCNAPI void* $constructor(::MobEffectInstance const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
