#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateEvaluationOrder.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateRangeData.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/RandomDistributionType.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/ScatterChanceData.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/ScatterParamsData.h"
#include "mc/world/level/levelgen/feature/feature_loading/AbstractFeatureHolder.h"

// auto generated forward declare list
// clang-format off
class NoSurfaceOreFeature;
template <auto T0> class AggregateFeature;
// clang-format on

namespace FeatureLoading {

template <typename T0>
struct ConcreteFeatureHolder : public ::FeatureLoading::AbstractFeatureHolder {
public:
    // member variables
    // NOLINTBEGIN
    T0*                                                         mFeaturePtr;
    ::std::optional<::SharedTypes::v1_21_10::ScatterParamsData> mParseScatterParamsData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ConcreteFeatureHolder() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct ConcreteFeatureHolder<::NoSurfaceOreFeature> {};

} // namespace FeatureLoading
