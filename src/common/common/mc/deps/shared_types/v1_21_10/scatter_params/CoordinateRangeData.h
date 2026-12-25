#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_21_10/scatter_params/RandomDistributionType.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_10 {

struct CoordinateRangeData {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_10::RandomDistributionType        mDistribution;
    ::std::optional<::SharedTypes::Legacy::ExpressionNode> mMinOrSingleValue;
    ::std::optional<int>                                   mStepSize;
    ::std::optional<int>                                   mGridOffset;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 2> mExtent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CoordinateRangeData(::SharedTypes::v1_21_10::CoordinateRangeData const&);

    MCNAPI ~CoordinateRangeData();

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_10::CoordinateRangeData& operator=(::SharedTypes::v1_21_10::CoordinateRangeData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CoordinateRangeData& operator=(CoordinateRangeData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_10::CoordinateRangeData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_10
