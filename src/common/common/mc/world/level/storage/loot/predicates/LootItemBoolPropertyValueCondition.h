#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"
#include "mc/world/level/storage/loot/predicates/LootItemPropertyValueCondition.h"

// auto generated forward declare list
// clang-format off
class PropertyComponent;
namespace Json { class Value; }
// clang-format on

class LootItemBoolPropertyValueCondition : public ::LootItemPropertyValueCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkd2b680;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemCondition::ConditionType getConditionType() const /*override*/;

    virtual bool _hasPropertyValue(::PropertyComponent const& component) const /*override*/;

    virtual ~LootItemBoolPropertyValueCondition() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootItemBoolPropertyValueCondition(::HashedString, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemBoolPropertyValueCondition& operator=(LootItemBoolPropertyValueCondition const&);
    LootItemBoolPropertyValueCondition();
    LootItemBoolPropertyValueCondition(LootItemBoolPropertyValueCondition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LootItemCondition> deserialize(::Json::Value const& object);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::LootItemCondition::ConditionType $getConditionType() const;

    MCNAPI bool $_hasPropertyValue(::PropertyComponent const& component) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
