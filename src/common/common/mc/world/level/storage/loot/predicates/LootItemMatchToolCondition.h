#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"

// auto generated forward declare list
// clang-format off
class Item;
class ItemDescriptor;
class LootTableContext;
class Random;
namespace Json { class Value; }
struct IntRange;
// clang-format on

class LootItemMatchToolCondition : public ::LootItemCondition {
public:
    // LootItemMatchToolCondition inner types declare
    // clang-format off
    struct EnchantInfo;
    // clang-format on

    // LootItemMatchToolCondition inner types define
    struct EnchantInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka79fc0;
        ::ll::UntypedStorage<4, 8>                     mUnk7ce41f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EnchantInfo& operator=(EnchantInfo const&);
        EnchantInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnkc773ae;
    ::ll::UntypedStorage<4, 8>                     mUnk5d5bf6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2995d9;
    ::ll::UntypedStorage<8, 24>                    mUnkf2ecd2;
    ::ll::UntypedStorage<8, 24>                    mUnke7d93e;
    ::ll::UntypedStorage<8, 24>                    mUnk8f5b40;
    ::ll::UntypedStorage<8, 24>                    mUnk3f9274;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemCondition::ConditionType getConditionType() const /*override*/;

    virtual bool _applies(::Random&, ::LootTableContext& context) /*override*/;

    virtual ~LootItemMatchToolCondition() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _doItemTagsMatch(::Item const& item) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootItemMatchToolCondition(
        ::IntRange,
        ::IntRange,
        ::std::string,
        ::std::vector<::LootItemMatchToolCondition::EnchantInfo>,
        ::std::vector<::ItemDescriptor>,
        ::std::vector<::ItemDescriptor>,
        ::std::vector<::ItemDescriptor>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemMatchToolCondition& operator=(LootItemMatchToolCondition const&);
    LootItemMatchToolCondition();
    LootItemMatchToolCondition(LootItemMatchToolCondition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LootItemCondition> deserialize(::Json::Value const& object);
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
    MCNAPI ::LootItemCondition::ConditionType $getConditionType() const;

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
