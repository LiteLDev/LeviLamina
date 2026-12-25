#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ConditionalBandwidthOptimization.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ConditionalBandwidthOptimizationDefinition;
#endif
// clang-format on

class ConditionalBandwidthOptimizationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ConditionalBandwidthOptimization                mDefaultValues;
    ::std::vector<::ConditionalBandwidthOptimization> mConditionalValues;
    ::Tick                                            mLastRequestedValuesTick;
    ::ConditionalBandwidthOptimization                mCachedOptimizationValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ConditionalBandwidthOptimizationComponent(::ConditionalBandwidthOptimizationComponent const&);

    MCNAPI ConditionalBandwidthOptimizationComponent(::ConditionalBandwidthOptimizationComponent&&);
#endif

    MCNAPI ~ConditionalBandwidthOptimizationComponent();

    MCNAPI ::ConditionalBandwidthOptimization getCurrentOptimizationValues(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void initFromDefinition(::Actor& actor, ::ConditionalBandwidthOptimizationDefinition const& def);
#endif

    MCNAPI ::ConditionalBandwidthOptimizationComponent& operator=(::ConditionalBandwidthOptimizationComponent&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConditionalBandwidthOptimizationComponent& operator=(ConditionalBandwidthOptimizationComponent const&);
#endif

#if defined(LL_PLAT_A)
    ConditionalBandwidthOptimizationComponent& operator=(ConditionalBandwidthOptimizationComponent const&);
    ConditionalBandwidthOptimizationComponent();
    ConditionalBandwidthOptimizationComponent(ConditionalBandwidthOptimizationComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ConditionalBandwidthOptimizationComponent const&);

    MCNAPI void* $constructor(::ConditionalBandwidthOptimizationComponent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
