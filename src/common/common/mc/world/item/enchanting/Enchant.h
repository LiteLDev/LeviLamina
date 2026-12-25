#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/EnchantSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BaseGameVersion;
class Experiments;
class ItemInstance;
struct EnchantSlotEnumHasher;
// clang-format on

class Enchant {
public:
    // Enchant inner types define
    enum class Activation : LL_PLATVAL_CA(int, uint){
        EQUIPPED         = 0,
        HELD             = 1,
        SELF             = 2,
        _num_activations = 3,
        _invalid         = 4,
    };

    enum class CompatibilityID : LL_PLATVAL_CA(int, uint){
        NON_CONFLICT     = 0,
        DAMAGE           = 1,
        GATHERING        = 2,
        PROTECTION       = 3,
        FROST_STRIDER    = 4,
        MENDING_INFINITY = 5,
        LOYALTY_RIPTIDE  = 6,
    };

    enum class Frequency : int {
        Common   = 30,
        Uncommon = 10,
        Rare     = 3,
        VeryRare = 1,
    };

    enum class Type : uchar {
        Protection           = 0,
        FireProtection       = 1,
        FeatherFalling       = 2,
        BlastProtection      = 3,
        ProjectileProtection = 4,
        Thorns               = 5,
        Respiration          = 6,
        DepthStrider         = 7,
        AquaAffinity         = 8,
        Sharpness            = 9,
        Smite                = 10,
        BaneOfArthropods     = 11,
        Knockback            = 12,
        FireAspect           = 13,
        Looting              = 14,
        Efficiency           = 15,
        SilkTouch            = 16,
        Unbreaking           = 17,
        Fortune              = 18,
        Power                = 19,
        Punch                = 20,
        Flame                = 21,
        Infinity             = 22,
        LuckOfTheSea         = 23,
        Lure                 = 24,
        FrostWalker          = 25,
        Mending              = 26,
        CurseOfBinding       = 27,
        CurseOfVanishing     = 28,
        Impaling             = 29,
        Riptide              = 30,
        Loyalty              = 31,
        Channeling           = 32,
        Multishot            = 33,
        Piercing             = 34,
        QuickCharge          = 35,
        SoulSpeed            = 36,
        SwiftSneak           = 37,
        WindBurst            = 38,
        Density              = 39,
        Breach               = 40,
        Lunge                = 41,
        NumEnchantments      = 42,
        InvalidEnchantment   = 43,
    };

    enum class VillagerTrading : int {
        NotAvailable = 0,
        Available    = 1,
    };

    using Slot = ::SharedTypes::EnchantSlot;

public:
    // member variables
    // NOLINTBEGIN
    ::Enchant::Type const      mEnchantType;
    ::Enchant::Frequency const mFrequency;
    bool const                 mIsAvailableInVillagerTrading;
    int const                  mPrimarySlots;
    int const                  mSecondarySlots;
    int const                  mCompatibility;
    ::std::string const        mDescription;
    ::HashedString const       mStringId;
    ::HashedString const       mScriptStringId;
    bool                       mIsDisabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Enchant();

    virtual bool isCompatibleWith(::Enchant::Type type) const;

    virtual int getMinCost(int level) const;

    virtual int getMaxCost(int level) const;

    virtual int getMinLevel() const;

    virtual int getMaxLevel() const;

    virtual int getDamageProtection(int level, ::ActorDamageSource const& source) const;

    virtual float getAfterBreachArmorFraction(int level, float armorFraction) const;

    virtual float getDamageBonus(int, ::Actor const&, ::Actor const&) const;

    virtual void doPostAttack(::Actor& attacker, ::Actor& victim, int level) const;

    virtual void doPostPiercingAttack(::Actor& attacker, int enchantLevel) const;

    virtual void doPostItemHurtActor(::Actor& attacker, ::Actor& victim, int enchantLevel) const;

    virtual void doPostHurt(::ItemInstance& item, ::Actor& victim, ::Actor& attacker, int level) const;

    virtual bool isMeleeDamageEnchant() const;

    virtual bool isProtectionEnchant() const;

    virtual bool isTreasureOnly() const;

    virtual bool isDiscoverable() const;

    virtual bool _isValidEnchantmentTypeForCategory(::Enchant::Type type) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Enchant(
        ::Enchant::Type            type,
        ::Enchant::Frequency       frequency,
        ::std::string_view         stringId,
        ::std::string_view         scriptStringId,
        ::std::string_view         description,
        ::Enchant::VillagerTrading isAvailableForVillagerTraining,
        int                        primarySlots,
        int                        secondarySlots
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI Enchant(
        ::Enchant::Type            type,
        ::Enchant::Frequency       frequency,
        ::std::string_view const   stringId,
        ::std::string_view const   scriptStringId,
        ::std::string_view const   description,
        ::Enchant::VillagerTrading isAvailableForVillagerTraining,
        int                        primarySlots,
        int                        secondarySlots
    );
#endif

    MCNAPI ::std::string getDescriptionId() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Enchant::Type getEnchantType() const;

    MCNAPI ::HashedString const& getStringId() const;

    MCNAPI bool isAvailable() const;

    MCNAPI bool isDisabled() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Enchant(
        ::Enchant::Type,
        ::Enchant::Frequency,
        ::std::string_view,
        ::std::string_view,
        ::Enchant::VillagerTrading,
        int,
        int
    );
#endif

#if defined(LL_PLAT_A)
    Enchant(
        ::Enchant::Type,
        ::Enchant::Frequency,
        ::std::string_view const,
        ::std::string_view const,
        ::Enchant::VillagerTrading,
        int,
        int
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Enchant();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::SharedTypes::EnchantSlot enchantSlotFromString(::std::string_view str);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::SharedTypes::EnchantSlot enchantSlotFromString(::std::string_view const str);

    MCNAPI static ::Enchant const* getEnchant(::Enchant::Type const& type);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Enchant const* getEnchantFromName(::HashedString const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Enchant::Type getEnchantTypeFromName(::HashedString const& name);

    MCNAPI static void initEnchants(::BaseGameVersion const& baseGameVersion, ::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI static void shutdownEnchants();
#endif

    MCNAPI static ::std::string stringFromEnchantSlot(::SharedTypes::EnchantSlot const& enchantSlot);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::unordered_map<::HashedString, ::Enchant::Type>& mEnchantNameToType();

    MCNAPI static ::std::unordered_map<
        ::SharedTypes::EnchantSlot,
        ::std::string,
        ::EnchantSlotEnumHasher,
        ::std::equal_to<::SharedTypes::EnchantSlot>>&
    mEnchantSlotTypeEnumToStringMap();

    MCNAPI static ::std::unordered_map<::std::string, ::SharedTypes::EnchantSlot>& mEnchantSlotTypeNameToEnumMap();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::vector<::std::unique_ptr<::Enchant>>& mEnchants();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Enchant::Type            type,
        ::Enchant::Frequency       frequency,
        ::std::string_view         stringId,
        ::std::string_view         scriptStringId,
        ::std::string_view         description,
        ::Enchant::VillagerTrading isAvailableForVillagerTraining,
        int                        primarySlots,
        int                        secondarySlots
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Enchant::Type            type,
        ::Enchant::Frequency       frequency,
        ::std::string_view const   stringId,
        ::std::string_view const   scriptStringId,
        ::std::string_view const   description,
        ::Enchant::VillagerTrading isAvailableForVillagerTraining,
        int                        primarySlots,
        int                        secondarySlots
    );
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isCompatibleWith(::Enchant::Type type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getMinCost(int level) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getMaxCost(int level) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getMinLevel() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getMaxLevel() const;

    MCNAPI int $getDamageProtection(int level, ::ActorDamageSource const& source) const;

    MCNAPI float $getAfterBreachArmorFraction(int level, float armorFraction) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getDamageBonus(int, ::Actor const&, ::Actor const&) const;

    MCNAPI void $doPostAttack(::Actor& attacker, ::Actor& victim, int level) const;

    MCNAPI void $doPostPiercingAttack(::Actor& attacker, int enchantLevel) const;

    MCNAPI void $doPostItemHurtActor(::Actor& attacker, ::Actor& victim, int enchantLevel) const;

    MCNAPI void $doPostHurt(::ItemInstance& item, ::Actor& victim, ::Actor& attacker, int level) const;

    MCNAPI bool $isMeleeDamageEnchant() const;

    MCNAPI bool $isProtectionEnchant() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isTreasureOnly() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isDiscoverable() const;

    MCNAPI bool $_isValidEnchantmentTypeForCategory(::Enchant::Type type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::Enchant::Type>();
// clang-format on
#endif
