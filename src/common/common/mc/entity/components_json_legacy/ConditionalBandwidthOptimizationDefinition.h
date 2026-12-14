#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ConditionalBandwidthOptimization.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ConditionalBandwidthOptimizationComponent;
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class ConditionalBandwidthOptimizationDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ConditionalBandwidthOptimization                mDefaultValues;
    ::std::vector<::ConditionalBandwidthOptimization> mConditionalValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addConditionalBandwidthOptimization(::ConditionalBandwidthOptimization const& optimization);

    MCNAPI void addDefaultBandwidthOptimization(::ConditionalBandwidthOptimization const& optimization);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::ConditionalBandwidthOptimizationComponent& component) const;

    MCNAPI ~ConditionalBandwidthOptimizationDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<
            ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ConditionalBandwidthOptimizationDefinition>>&
            root
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
