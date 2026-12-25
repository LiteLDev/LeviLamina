#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#endif
struct DamageCondition;
// clang-format on

class HurtOnConditionDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkabfdef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addDamageCondition(::DamageCondition const& damageCondition);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HurtOnConditionDefinition& operator=(HurtOnConditionDefinition const&);
    HurtOnConditionDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::HurtOnConditionDefinition>>& root
    );
#endif
    // NOLINTEND
};
