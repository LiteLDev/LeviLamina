#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#include "mc/world/level/storage/GameRule.h"
#include "mc/world/level/storage/GameRules.h"

struct LevelGameRuleChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::GameRules::GameRulesIndex                          mRule;
    ::GameRule::Type                                     mType;
    ::std::variant<::cereal::NullType, bool, int, float> mValue;
    // NOLINTEND
};
