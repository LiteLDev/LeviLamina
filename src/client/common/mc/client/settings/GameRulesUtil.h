#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
#if defined(LL_PLAT_C)
struct GameRuleId;
#endif
// clang-format on

namespace Settings::GameRulesUtil {

// functions
// NOLINTBEGIN
MCNAPI bool canModifyWorldProperties(::Settings::RegistryBuilder::IBuilderContext& context);

#if defined(LL_PLAT_C)
MCNAPI void updateIntGameRule(
    ::Settings::RegistryBuilder::IBuilderContext& context,
    int                                           value,
    ::GameRuleId                                  gameRuleId,
    bool                                          suppressOutput
);
#endif
// NOLINTEND

} // namespace Settings::GameRulesUtil
