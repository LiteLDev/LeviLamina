#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/MobEffectInstance.h"
#include "mc/world/item/alchemy/PotionType.h"
#include "mc/world/item/alchemy/PotionVariant.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Experiments;
class Player;
namespace Bedrock::Safety { class RedactableString; }
// clang-format on

class Potion {
public:
    // member variables
    // NOLINTBEGIN
    int                                mId;
    ::std::string                      mNameId;
    ::std::string                      mPrefix;
    ::std::vector<::MobEffectInstance> mEffects;
    ::std::vector<::std::string>       mDescriptionIds;
    ::PotionVariant                    mVar;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Potion(::Potion const&);

#if !defined(LL_PLAT_A)
    MCNAPI Potion(::std::string_view nameId, ::std::string_view prefix);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Potion(::std::string_view const nameId, ::std::string_view const prefix);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI Potion(
        ::std::string_view         nameId,
        ::std::string_view         descriptionID,
        ::MobEffectInstance const& mobEffect,
        ::PotionVariant            var
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI Potion(
        ::std::string_view const   nameId,
        ::std::string_view const   descriptionID,
        ::MobEffectInstance const& mobEffect,
        ::PotionVariant            var
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI Potion(
        ::std::string_view                 nameId,
        ::std::vector<::std::string>       descriptionIDs,
        ::std::vector<::MobEffectInstance> mobEffects,
        ::PotionVariant                    var
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI Potion(
        ::std::string_view const           nameId,
        ::std::vector<::std::string>       descriptionIDs,
        ::std::vector<::MobEffectInstance> mobEffects,
        ::PotionVariant                    var
    );
#endif

    MCNAPI ~Potion();

    MCNAPI void appendFormattedPotionText(
        ::Bedrock::Safety::RedactableString& inOutHovertext,
        ::PotionType                         potionType,
        ::PotionVariant                      potionVariant,
        ::Player const&                      player,
        float                                timeMod
    ) const;

    MCNAPI ::std::string getDescriptionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDescriptionId(::PotionType potionType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::MobEffectInstance const& getMobEffect() const;

    MCNAPI int getMobEffectId() const;

    MCNAPI ::std::vector<::MobEffectInstance> const& getMobEffects() const;
#endif

    MCNAPI ::std::string getNameId() const;

    MCNAPI ::std::string getPotencyDescription(::PotionType potionType, float timeMod) const;

#if defined(LL_PLAT_A)
    MCNAPI int getPotionId() const;

    MCNAPI ::PotionVariant getPotionVariant() const;
#endif

    MCNAPI ::std::string getPrefix() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Potion(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit Potion(::std::string_view const);
#endif

    ::Potion& operator=(::Potion const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Potion();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void addPotion(::std::shared_ptr<::Potion const> potion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void addPotion(::std::shared_ptr<::Potion const> const potion);
#endif

    MCNAPI static void appendMobEffectText(
        ::Bedrock::Safety::RedactableString& inOutHovertext,
        ::PotionVariant                      potionVariant,
        uint                                 mobEffectId,
        int                                  amplifier,
        ::Player const&                      player
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::string effectDurationToString(
        ::PotionType               potionType,
        float                      timeMod,
        ::MobEffectInstance const& effect
    );

    MCNAPI static ::std::string effectPotencyToString(::MobEffectInstance const& effect);

    MCNAPI static ::std::string getBasePotion(::PotionType type);

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string getPotencyDescription(
        ::PotionType               potionType,
        float                      timeMod,
        ::std::string_view         descID,
        ::MobEffectInstance const& effect
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string getPotencyDescription(
        ::PotionType               potionType,
        float                      timeMod,
        ::std::string_view const   descID,
        ::MobEffectInstance const& effect
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Potion const> getPotion(::std::string_view potionNameId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Potion const> getPotion(::std::string_view const potionNameId);

    MCNAPI static ::std::shared_ptr<::Potion const> getPotion(int potionId);

    MCNAPI static int getPotionCount();

    MCNAPI static ::std::vector<::std::shared_ptr<::Potion const>> getPotions();
#endif

    MCNAPI static void initPotions(::BaseGameVersion const& baseGameVersion, ::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI static void shutdownPotions();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::Potion const> const& Awkward();

    MCNAPI static ::std::shared_ptr<::Potion const> const& FireResistance();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Healing();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Poison();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Slowness();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Swiftness();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Water();

    MCNAPI static ::std::shared_ptr<::Potion const> const& WaterBreathing();

    MCNAPI static ::std::shared_ptr<::Potion const> const& Weakness();

    MCNAPI static int& mLastId();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::array<::std::shared_ptr<::Potion const>, 64>& mPotionsById();

    MCNAPI static ::std::unordered_map<::std::string, int>& mPotionsByName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Potion const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view nameId, ::std::string_view prefix);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view const nameId, ::std::string_view const prefix);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view         nameId,
        ::std::string_view         descriptionID,
        ::MobEffectInstance const& mobEffect,
        ::PotionVariant            var
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view const   nameId,
        ::std::string_view const   descriptionID,
        ::MobEffectInstance const& mobEffect,
        ::PotionVariant            var
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view                 nameId,
        ::std::vector<::std::string>       descriptionIDs,
        ::std::vector<::MobEffectInstance> mobEffects,
        ::PotionVariant                    var
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view const           nameId,
        ::std::vector<::std::string>       descriptionIDs,
        ::std::vector<::MobEffectInstance> mobEffects,
        ::PotionVariant                    var
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
