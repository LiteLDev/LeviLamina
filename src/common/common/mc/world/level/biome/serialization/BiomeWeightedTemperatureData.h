#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeWeightedTemperatureData {
public:
    // member variables
    // NOLINTBEGIN
    ::BiomeTemperatureCategory mTemperature;
    uint                       mWeight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeWeightedTemperatureData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Bedrock::Result<::BiomeWeightedTemperatureData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
