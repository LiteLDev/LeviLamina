#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/Enchant.h"

class EnchantmentInstance : public ::ll::IndirectReturn<EnchantmentInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::Enchant::Type mEnchantType;
    int             mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EnchantmentInstance();

    MCNAPI EnchantmentInstance(::Enchant::Type enchantType, int level);

    MCNAPI int getEnchantLevel() const;

    MCNAPI ::Enchant::Type getEnchantType() const;

    MCNAPI bool operator==(::EnchantmentInstance const& rhs) const;

    MCNAPI void setEnchantLevel(int level);

    MCNAPI void setEnchantType(::Enchant::Type enchantType);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EnchantmentInstance() = default;

    EnchantmentInstance(::Enchant::Type enchantType, int level) : mEnchantType(enchantType), mLevel(level) {}
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Enchant::Type enchantType, int level);
#endif
    // NOLINTEND
};
