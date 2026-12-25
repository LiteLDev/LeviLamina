#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::internal {

enum class MemberTraits : ushort {
    noTraits                  = 0,
    isRequired                = 1 << 0,
    isDefaultSetter           = 1 << 1,
    isMemberLevelSetterGetter = 1 << 2,
    isConstSelector           = 1 << 3,
    hasDefaultValue           = 1 << 4,
    isPatternMember           = 1 << 5,
    _entt_enum_as_bitmask     = isRequired | isPatternMember,
};

}
