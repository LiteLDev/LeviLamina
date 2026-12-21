#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/loot/functions/LootItemFunction.h"

// auto generated forward declare list
// clang-format off
class EnchantmentInstance;
class ItemStackBase;
class LootItemCondition;
class LootTableContext;
class Random;
struct Trade;
// clang-format on

class EnchantBookForTradingFunction : public ::LootItemFunction {
public:
    // EnchantBookForTradingFunction inner types declare
    // clang-format off
    struct EnchantmentOption;
    // clang-format on

    // EnchantBookForTradingFunction inner types define
    struct EnchantmentOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mEnchantmentName;
        int           mMinLevel;
        int           mMaxLevel;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~EnchantmentOption();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                               mBaseCost;
    int                                                               mRandomBaseCost;
    int                                                               mRandomPerLevelCost;
    int                                                               mPerLevelCost;
    ::std::vector<::EnchantBookForTradingFunction::EnchantmentOption> mEnchantmentOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemFunction::FunctionType getFunctionType() const /*override*/;

    virtual void applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext&) /*override*/;

    virtual int
    applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext&, ::Trade const&) /*override*/;

    virtual ~EnchantBookForTradingFunction() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::EnchantmentInstance> _trySelectEnchantmentFromOptions(::Random& random) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EnchantBookForTradingFunction(::std::vector<::std::unique_ptr<::LootItemCondition>>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnchantBookForTradingFunction();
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
    MCNAPI ::LootItemFunction::FunctionType $getFunctionType() const;

    MCNAPI void $applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext&);

    MCNAPI int $applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext&, ::Trade const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
