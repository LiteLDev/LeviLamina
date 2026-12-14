#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
#endif
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

struct BiomeSurfaceMaterialData {
public:
    // member variables
    // NOLINTBEGIN
    uint mTopBlock;
    uint mMidBlock;
    uint mSeaFloorBlock;
    uint mFoundationBlock;
    uint mSeaBlock;
    int  mSeaFloorDepth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::BiomeSurfaceMaterialData const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeSurfaceMaterialData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::BiomeSurfaceMaterialData> read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND
};
