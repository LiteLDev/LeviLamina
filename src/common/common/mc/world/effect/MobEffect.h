#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/effect/MobEffectIds.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class Amplifier;
class Attribute;
class AttributeBuff;
class AttributeModifier;
class BaseAttributeMap;
class BaseGameVersion;
class Experiments;
#if defined(LL_PLAT_A)
class InstantaneousAttributeBuff;
#endif
class TemporalAttributeBuff;
namespace Bedrock { template <typename T0, typename T1, T0 T2> class DenseEnumMap; }
struct EffectDuration;
// clang-format on

class MobEffect {
public:
    // MobEffect inner types declare
    // clang-format off
    struct FactorCalculationData;
    // clang-format on

    // MobEffect inner types define
#if !defined(LL_PLAT_A)
    using AttributeBuffPair = ::std::pair<::Attribute const*, ::std::shared_ptr<::AttributeBuff>>;

    using AttributeModPair = ::std::pair<::Attribute const*, ::std::shared_ptr<::AttributeModifier>>;
#endif

    struct FactorCalculationData {
    public:
        // member variables
        // NOLINTBEGIN
        int                                                                          mPaddingDuration;
        float                                                                        mFactorStart;
        float                                                                        mFactorTarget;
        float                                                                        mFactorCurrent;
        ::std::function<void(::MobEffect::FactorCalculationData&, ::EffectDuration)> mUpdateFn;
        int                                                                          mTicksActive;
        float                                                                        mFactorPreviousFrame;
        bool                                                                         mHadEffectLastTick;
        bool                                                                         mHadApplied;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI float getFactor(float a) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FactorCalculationData() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint const                                                                             mId;
    bool                                                                                   mIsHarmful;
    ::mce::Color                                                                           mColor;
    ::HashedString                                                                         mParticleEffectId;
    ::HashedString                                                                         mParticleEffectAmbientId;
    ::std::string                                                                          mDescriptionId;
    int                                                                                    mIcon;
    float                                                                                  mDurationModifier;
    bool                                                                                   mIsDisabled;
    ::std::string                                                                          mResourceName;
    ::std::string                                                                          mIconName;
    bool                                                                                   mEffectVisible;
    ::std::optional<::SharedTypes::Legacy::LevelSoundEvent>                                mOnApplySound;
    ::HashedString                                                                         mComponentName;
    ::std::shared_ptr<::Amplifier>                                                         mValueAmplifier;
    ::std::shared_ptr<::Amplifier>                                                         mDurationAmplifier;
    ::std::vector<::std::pair<::Attribute const*, ::std::shared_ptr<::AttributeBuff>>>     mAttributeBuffs;
    ::std::vector<::std::pair<::Attribute const*, ::std::shared_ptr<::AttributeModifier>>> mAttributeModifiers;
    ::MobEffect::FactorCalculationData                                                     mFactorCalculationData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MobEffect();

    virtual void applyEffects(::Actor& target, ::EffectDuration durationTicks, int amplification) const;

    virtual void removeEffects(::BaseAttributeMap& attributeMapToRemoveFrom) const;

    virtual void onEffectExpired(::Actor& target) const;

    virtual void onActorDied(::Actor& target, int amplifier) const;

    virtual void onActorHurt(::Actor& target, int amplifier, ::ActorDamageSource const& source, float damage) const;

    virtual void
    applyInstantaneousEffect(::Actor* source, ::Actor* owner, ::Actor* target, int amplification, float scale) const;

    virtual bool isInstantaneous() const;

    virtual float getAttributeModifierValue(int amplifier, ::AttributeModifier const& modifier) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MobEffect(
        uint                 id,
        ::std::string const& resourceName,
        ::std::string const& locName,
        bool                 isHarmful,
        int                  color,
        int                  icon,
        ::std::string const& iconName,
        bool                 drawParticles
    );

#if defined(LL_PLAT_A)
    MCNAPI ::InstantaneousAttributeBuff
    _createInstantBuff(::AttributeBuff const& baseBuff, int amplification, float scale) const;
#endif

    MCNAPI ::TemporalAttributeBuff
    _createTemporalBuff(::AttributeBuff const& baseBuff, ::EffectDuration duration, int amplification) const;

#if !defined(LL_PLAT_A)
    MCNAPI void _setParticleEffectIds(char const* particleEffectId, char const* particleEffectAmbientId);

    MCNAPI void addAttributeBuff(::Attribute const& attribute, ::std::shared_ptr<::AttributeBuff> buff);

    MCNAPI void addAttributeModifier(::Attribute const& attribute, ::std::shared_ptr<::AttributeModifier> modifier);
#endif

    MCNAPI void applyModsAndBuffs(
        ::BaseAttributeMap& attributeMapToRemoveFrom,
        ::EffectDuration    durationTicks,
        int                 amplification
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color const& getColor() const;

    MCNAPI ::std::string const& getDescriptionId() const;

    MCNAPI float getDurationModifier() const;

    MCNAPI ::std::string const& getIconName() const;

    MCNAPI uint getId() const;

    MCNAPI ::HashedString const& getParticleEffect(bool isAmbient) const;

    MCNAPI ::std::string const& getResourceName() const;

    MCNAPI bool hasIcon() const;

    MCNAPI bool isHarmful() const;

    MCNAPI bool isVisible() const;
#endif

    MCNAPI void updateModsAndBuffs(
        ::BaseAttributeMap& attributeMapToRemoveFrom,
        ::EffectDuration    durationTicks,
        int                 amplification
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::pair<::Attribute const*, ::std::shared_ptr<::AttributeModifier>>> const&
    viewAttributeModifiers() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobEffect();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MobEffect const* getById(::MobEffectIds effectId);

    MCNAPI static ::MobEffect const* getById(uint effectId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MobEffect const* getByName(::std::string const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string getNameById(uint effectId);

    MCNAPI static void initEffects(::BaseGameVersion const& baseGameVersion, ::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI static void shutdownEffects();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::Color const& DEFAULT_COLOR();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Bedrock::DenseEnumMap<::MobEffectIds, ::std::unique_ptr<::MobEffect>, (::MobEffectIds)39>& mMobEffects();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint                 id,
        ::std::string const& resourceName,
        ::std::string const& locName,
        bool                 isHarmful,
        int                  color,
        int                  icon,
        ::std::string const& iconName,
        bool                 drawParticles
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $applyEffects(::Actor& target, ::EffectDuration durationTicks, int amplification) const;

    MCNAPI void $removeEffects(::BaseAttributeMap& attributeMapToRemoveFrom) const;

    MCNAPI void $onEffectExpired(::Actor& target) const;

    MCNAPI void $onActorDied(::Actor& target, int amplifier) const;

    MCNAPI void $onActorHurt(::Actor& target, int amplifier, ::ActorDamageSource const& source, float damage) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $applyInstantaneousEffect(
        ::Actor* source,
        ::Actor* owner,
        ::Actor* target,
        int      amplification,
        float    scale
    ) const;

    MCNAPI bool $isInstantaneous() const;

    MCNAPI float $getAttributeModifierValue(int amplifier, ::AttributeModifier const& modifier) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
