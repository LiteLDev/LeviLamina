#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeClimateData {
public:
    // member variables
    // NOLINTBEGIN
    float mTemperature;
    float mDownfall;
    float mSnowAccumulationMin;
    float mSnowAccumulationMax;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeClimateData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::Bedrock::Result<::BiomeClimateData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
