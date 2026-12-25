#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class GiveableComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#endif
struct GiveableTrigger;
// clang-format on

class GiveableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GiveableTrigger> mTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addGiveableTrigger(::GiveableTrigger const& trigger);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::GiveableComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::GiveableDefinition>>& root
    );
#endif
    // NOLINTEND
};
