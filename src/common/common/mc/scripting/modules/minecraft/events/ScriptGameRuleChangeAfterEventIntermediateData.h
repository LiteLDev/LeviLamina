#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#include "mc/world/level/storage/GameRule.h"
#include "mc/world/level/storage/GameRules.h"

// auto generated forward declare list
// clang-format off
struct LevelGameRuleChangeEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptGameRuleChangeAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::GameRules::GameRulesIndex                          mRule;
    ::GameRule::Type                                     mType;
    ::std::variant<::cereal::NullType, bool, int, float> mValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptGameRuleChangeAfterEventIntermediateData(::LevelGameRuleChangeEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameRuleChangeAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
