#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/Enchant.h"
#include "mc/world/item/enchanting/EquipmentFilter.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BlockSource;
class EnchantmentInstance;
class HashedString;
class IRandom;
class Item;
class ItemEnchants;
#if defined(LL_PLAT_A)
class ItemInstance;
#endif
class ItemStack;
class ItemStackBase;
class Mob;
class Vec3;
namespace Bedrock::Safety { class RedactableString; }
struct ActorUniqueID;
struct EnchantResult;
// clang-format on

namespace EnchantUtils {

// functions
// NOLINTBEGIN
LLNDAPI ::std::vector<::std::pair<::EnchantmentInstance, int>>
getAvailableEnchantmentResults(::Item const* item, int value, bool treasure);

#if !defined(LL_PLAT_A)
MCNAPI void appendEnchantToFormattedText(
    ::Enchant::Type                      type,
    ::std::string_view                   enchantName,
    ::Bedrock::Safety::RedactableString& formattedEnchantmentText
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void appendEnchantToFormattedText(
    ::Enchant::Type                      type,
    ::std::string_view const             enchantName,
    ::Bedrock::Safety::RedactableString& formattedEnchantmentText
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool applyEnchant(::ItemStackBase& out, ::EnchantmentInstance const& enchant, bool allowNonVanilla);

LL_PLATVAL_CA(MCAPI, MCNAPI)
int applyEnchant(::ItemStackBase& out, ::ItemEnchants const& enchants, bool allowNonVanilla);

MCNAPI float
calculateAfterBreachArmorFraction(::ActorUniqueID const& attackerID, ::Mob const& target, float armorFraction);

LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::EnchantResult canEnchant(::ItemStackBase const& item, ::EnchantmentInstance const& enchant, bool allowNonVanilla);

LL_PLATVAL_CA(MCAPI, MCNAPI)
int combineEnchantedItems(::ItemStack const& first, ::ItemStack const& second, ::ItemStack& out, bool bookEnchant);

MCNAPI void doPostHurtEffects(::Mob& victim, ::Mob& attacker);

MCNAPI void doPostPiercingAttackEffects(::Actor& attacker);

MCNAPI void doPreDamageEffects(::Actor& victim, ::Actor& attacker);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::Vec3> getBookCasePositions(::BlockSource& source, ::Vec3 const& pos);

MCNAPI void getCurses(::ItemStackBase const& item, ::std::vector<::EnchantmentInstance>& outputCurses);

MCNAPI float getDamageReduction(::ActorDamageSource const& source, ::Mob const& target);

LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::std::vector<int> getEnchantCosts(::IRandom& random, ::ItemStackBase const& itemInst, int bookcaseCount);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getEnchantLevel(::Enchant::Type enchantType, ::ItemStackBase const& stack);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getEnchantNameAndLevel(::Enchant::Type id, int level);

MCNAPI ::std::vector<::Vec3> getEnchantingTablePositions(::BlockSource& source, ::Vec3 const& pos);

LL_PLATVAL_CA(MCAPI, MCNAPI)::Enchant::Type getEnchantmentId(::HashedString const& stringId);

MCNAPI float getMeleeDamageBonus(::Actor const& victim, ::Actor const& attacker);

LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& getRandomDamagedItemWithMending(
    ::IRandom&   random,
    ::Mob const& equipped
);

MCNAPI ::ItemStack const& getRandomItemWith(::Enchant::Type type, ::Mob const& equipped, ::EquipmentFilter filter);

MCNAPI ::std::string getRandomName(::IRandom& random);

MCNAPI int getTotalProtectionLevels(::Enchant::Type type, ::Mob const& target);

MCNAPI int getTradeableRandomEnchantIndex(::IRandom& random);

LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasEnchant(::Enchant::Type enchantType, ::ItemStackBase const& item);

LL_PLATVAL_CA(MCAPI, MCNAPI)
void randomlyEnchant(::IRandom& random, ::ItemStackBase& out, int cost, int valueBuff, bool treasure);

LL_PLATVAL_CA(MCAPI, MCNAPI) void removeEnchants(::ItemStack& out);

LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemEnchants selectEnchantments(
    ::IRandom&    random,
    ::Item const* item,
    int           enchantCost,
    int           valueBuff,
    bool          treasure
);

#if !defined(LL_PLAT_S)
MCNAPI ::std::string getEnchantStringId(::Enchant::Type id);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool applyEnchant(::ItemStackBase& out, ::Enchant::Type type, int level, bool allowNonVanilla);

MCNAPI ::EnchantResult canEnchant(::ItemStackBase const& item, ::Enchant::Type type, int level, bool allowNonVanilla);

MCNAPI void doPostItemHurtActorEffects(::Actor& victim, ::Actor& attacker, ::ItemEnchants const& preHurtEnchantments);

MCNAPI ::ItemInstance generateEnchantedBook(::EnchantmentInstance const& enchant);

MCNAPI bool hasCurse(::ItemStackBase const& item);

MCNAPI bool isCurse(::Enchant::Type const enchantType);
#endif
// NOLINTEND

} // namespace EnchantUtils
