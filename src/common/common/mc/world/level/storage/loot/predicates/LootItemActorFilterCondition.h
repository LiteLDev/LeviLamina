#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"

// auto generated forward declare list
// clang-format off
class ActorFilterGroup;
class LootTableContext;
class Random;
// clang-format on

class LootItemActorFilterCondition : public ::LootItemCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkcd16e2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemCondition::ConditionType getConditionType() const /*override*/;

    virtual bool _applies(::Random&, ::LootTableContext&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LootItemActorFilterCondition(::ActorFilterGroup&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemActorFilterCondition& operator=(LootItemActorFilterCondition const&);
    LootItemActorFilterCondition();
    LootItemActorFilterCondition(LootItemActorFilterCondition const&);
    // NOLINTEND
};
