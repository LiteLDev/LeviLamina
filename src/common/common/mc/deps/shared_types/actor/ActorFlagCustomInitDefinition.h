#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes {

template <typename T0>
struct ActorFlagCustomInitDefinition {
public:
    // ActorFlagCustomInitDefinition inner types define
#if !defined(LL_PLAT_A)
    using CerealHierarchyEqualityOperator = void;
#endif
};

} // namespace SharedTypes
