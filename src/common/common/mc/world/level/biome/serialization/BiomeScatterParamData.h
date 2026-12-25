#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_10/scatter_params/CoordinateEvaluationOrder.h"
#include "mc/util/molang/ExpressionOp.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
struct BiomeCoordinateData;
// clang-format on

struct BiomeScatterParamData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeCoordinateData>               mCoordinates;
    ::SharedTypes::v1_21_10::CoordinateEvaluationOrder mEvalOrder;
    ::ExpressionOp                                     mChancePercentType;
    ushort                                             mChancePercent;
    int                                                mChanceNumerator;
    int                                                mChanceDenominator;
    ::ExpressionOp                                     mIterationsType;
    ushort                                             mIterations;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BiomeScatterParamData();
#endif

    MCNAPI bool operator==(::BiomeScatterParamData const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeScatterParamData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeScatterParamData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
