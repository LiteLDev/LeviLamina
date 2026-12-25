#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeMultinoiseGenRulesData {
public:
    // member variables
    // NOLINTBEGIN
    float mTemperature;
    float mHumidity;
    float mAltitude;
    float mWeirdness;
    float mWeight;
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
    BiomeMultinoiseGenRulesData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeMultinoiseGenRulesData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
