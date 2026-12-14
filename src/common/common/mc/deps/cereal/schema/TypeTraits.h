#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::internal {

enum class TypeTraits : ushort {
    noTraits                    = 0,
    isTaggedVariant             = 1 << 0,
    hasTaggedVariantMembers     = 1 << 1,
    hasDefaultMembers           = 1 << 2,
    derivesFromComponentStorage = 1 << 3,
    _entt_enum_as_bitmask       = isTaggedVariant | derivesFromComponentStorage,
};

}
