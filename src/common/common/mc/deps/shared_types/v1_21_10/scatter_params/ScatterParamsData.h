#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateEvaluationOrder.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateRangeData.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/ScatterChanceData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_10 {

struct ScatterParamsData {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ExpressionNode                       mIterations;
    ::std::optional<::SharedTypes::v1_21_10::ScatterChanceData> mScatterChance;
    ::SharedTypes::v1_21_10::CoordinateEvaluationOrder          mCoordinateEvalOrder;
    ::SharedTypes::v1_21_10::CoordinateRangeData                mX;
    ::SharedTypes::v1_21_10::CoordinateRangeData                mY;
    ::SharedTypes::v1_21_10::CoordinateRangeData                mZ;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScatterParamsData(::SharedTypes::v1_21_10::ScatterParamsData const&);

    MCNAPI ScatterParamsData(::SharedTypes::v1_21_10::ScatterParamsData&&);

    MCNAPI ~ScatterParamsData();

    MCNAPI ::SharedTypes::v1_21_10::ScatterParamsData& operator=(::SharedTypes::v1_21_10::ScatterParamsData const&);

    MCNAPI ::SharedTypes::v1_21_10::ScatterParamsData& operator=(::SharedTypes::v1_21_10::ScatterParamsData&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_10::ScatterParamsData const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_10::ScatterParamsData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_10
