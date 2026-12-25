#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/item/enchanting/EnchantmentInstance.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/item/enchanting/Enchant.h"
#endif

// auto generated forward declare list
// clang-format off
class EnchantmentInstance;
class ListTag;
struct EnchantResult;
// clang-format on

class ItemEnchants {
public:
    // member variables
    // NOLINTBEGIN
    int                                                   mSlot;
    ::std::array<::std::vector<::EnchantmentInstance>, 3> mItemEnchants;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemEnchants(int slot);

    MCNAPI ItemEnchants(int slot, ::ListTag const& tag);
#endif

    MCNAPI void _fromList(::ListTag const& tag);

    MCNAPI ::std::unique_ptr<::ListTag> _toList() const;

#if defined(LL_PLAT_A)
    MCNAPI bool addEnchant(::EnchantmentInstance enchant, bool allowNonVanilla);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int addEnchants(::ItemEnchants const& enchants, bool allowNonVanilla);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::EnchantResult canEnchant(::EnchantmentInstance enchant, bool allowNonVanilla);

#if defined(LL_PLAT_A)
    MCNAPI int count() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::EnchantmentInstance> getAllEnchants() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::array<::std::vector<::EnchantmentInstance>, 3> getEnchantInstances() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getEnchantNames() const;

#if defined(LL_PLAT_A)
    MCNAPI ::EnchantmentInstance getEnchantment(::Enchant::Type enchantType);

    MCNAPI ::std::vector<::EnchantmentInstance> const& getEnchants(int activationType) const;

    MCNAPI int getSlot() const;
#endif

    MCNAPI int getTotalValue(bool bookModifier) const;

#if defined(LL_PLAT_A)
    MCNAPI int hasEnchant(::Enchant::Type enchantType) const;

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI bool operator==(::ItemEnchants const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI void removeEnchantment(::Enchant::Type enchantType);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setEnchantInstances(::std::array<::std::vector<::EnchantmentInstance>, 3> enchants);

#if defined(LL_PLAT_A)
    MCNAPI void setSlot(int slot);

    MCNAPI ~ItemEnchants();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ItemEnchants(int slot);

    ItemEnchants(int slot, ::ListTag const& tag);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemEnchants();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int slot);

    MCNAPI void* $constructor(int slot, ::ListTag const& tag);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
