#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeWeightedData {
public:
    // member variables
    // NOLINTBEGIN
    ushort mBiomeIdentifier;
    uint   mWeight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeWeightedData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::Bedrock::Result<::BiomeWeightedData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
