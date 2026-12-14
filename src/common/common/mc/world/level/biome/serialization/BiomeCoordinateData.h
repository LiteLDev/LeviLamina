#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_10/scatter_params/RandomDistributionType.h"
#include "mc/util/molang/ExpressionOp.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeCoordinateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionOp                                  mMinValueType;
    ushort                                          mMinValue;
    ::ExpressionOp                                  mMaxValueType;
    ushort                                          mMaxValue;
    uint                                            mGridOffset;
    uint                                            mGridStepSize;
    ::SharedTypes::v1_21_10::RandomDistributionType mDistribution;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeCoordinateData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeCoordinateData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
