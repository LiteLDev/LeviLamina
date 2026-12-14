#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionOp.h"
#include "mc/world/level/biome/serialization/BiomeSurfaceMaterialData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeElementData {
public:
    // member variables
    // NOLINTBEGIN
    float                      mNoiseFreqScale;
    float                      mNoiseLowerBound;
    float                      mNoiseUpperBound;
    ::ExpressionOp             mHeightMinType;
    ushort                     mHeightMin;
    ::ExpressionOp             mHeightMaxType;
    ushort                     mHeightMax;
    ::BiomeSurfaceMaterialData mAdjustedMaterials;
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
    BiomeElementData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeElementData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND
};
