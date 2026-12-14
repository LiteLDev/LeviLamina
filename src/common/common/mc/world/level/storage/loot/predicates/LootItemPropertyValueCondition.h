#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class LootTableContext;
class PropertyComponent;
class Random;
// clang-format on

class LootItemPropertyValueCondition : public ::LootItemCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk24a676;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool _applies(::Random&, ::LootTableContext& context) /*override*/;

    virtual bool _hasPropertyValue(::PropertyComponent const& component) const = 0;

    virtual ~LootItemPropertyValueCondition() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LootItemPropertyValueCondition(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemPropertyValueCondition& operator=(LootItemPropertyValueCondition const&);
    LootItemPropertyValueCondition();
    LootItemPropertyValueCondition(LootItemPropertyValueCondition const&);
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
    MCNAPI bool $_applies(::Random&, ::LootTableContext& context);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
