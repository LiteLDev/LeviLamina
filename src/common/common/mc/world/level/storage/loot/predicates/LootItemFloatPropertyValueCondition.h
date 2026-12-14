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

class LootItemFloatPropertyValueCondition : public ::LootItemPropertyValueCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1e9d63;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemCondition::ConditionType getConditionType() const /*override*/;

    virtual bool _hasPropertyValue(::PropertyComponent const& component) const /*override*/;

    virtual ~LootItemFloatPropertyValueCondition() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootItemFloatPropertyValueCondition(::HashedString, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemFloatPropertyValueCondition& operator=(LootItemFloatPropertyValueCondition const&);
    LootItemFloatPropertyValueCondition();
    LootItemFloatPropertyValueCondition(LootItemFloatPropertyValueCondition const&);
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
