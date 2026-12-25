#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BoostableComponent;
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct BoostItem;
// clang-format on

class BoostableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BoostItem> mBoostItems;
    float                      mMaxBoostTime;
    float                      mSpeedModifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::BoostableComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BoostableDefinition>>& root
    );
    // NOLINTEND
};
