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

class LootItemIntPropertyValueCondition : public ::LootItemPropertyValueCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk22c81c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool _hasPropertyValue(::PropertyComponent const& component) const /*override*/;

    virtual ::LootItemCondition::ConditionType getConditionType() const /*override*/;

    virtual ~LootItemIntPropertyValueCondition() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootItemIntPropertyValueCondition(::HashedString, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemIntPropertyValueCondition& operator=(LootItemIntPropertyValueCondition const&);
    LootItemIntPropertyValueCondition();
    LootItemIntPropertyValueCondition(LootItemIntPropertyValueCondition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LootItemCondition> deserialize(::Json::Value const& object);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_hasPropertyValue(::PropertyComponent const& component) const;

    MCNAPI ::LootItemCondition::ConditionType $getConditionType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
