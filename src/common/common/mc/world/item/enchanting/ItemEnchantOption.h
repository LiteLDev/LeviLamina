#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/enchanting/ItemEnchants.h"

// auto generated forward declare list
// clang-format off
struct RecipeNetIdTag;
// clang-format on

struct ItemEnchantOption {
public:
    // member variables
    // NOLINTBEGIN
    int            mCost;
    ::ItemEnchants mEnchants;
    ::std::string  mEnchantName;
    ::RecipeNetId  mEnchantNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ItemEnchantOption(::ItemEnchantOption const&);
#endif

    MCNAPI ~ItemEnchantOption();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ItemEnchantOption const& rhs) const;

    MCNAPI ::ItemEnchantOption& operator=(::ItemEnchantOption&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemEnchantOption() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemEnchantOption& operator=(ItemEnchantOption const&);
#endif

#if defined(LL_PLAT_A)
    ItemEnchantOption& operator=(ItemEnchantOption const&);
    ItemEnchantOption(ItemEnchantOption const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemEnchantOption const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
