#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class EntitySensorComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct EntitySubsensorDescriptor;
// clang-format on

struct EntitySensorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool                                       mRelativeRange;
    bool                                       mFindPlayersOnly;
    ::ActorFilterGroup                         mEventCondition;
    ::std::vector<::EntitySubsensorDescriptor> mSubsensorDescriptors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntitySensorDefinition();
#endif

    MCNAPI void initialize(::EntityContext& entity, ::EntitySensorComponent& component) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySensorDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EntitySensorDefinition>>& root
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
