#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
struct BiomeWeightedData;
// clang-format on

struct BiomeConditionalTransformationData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeWeightedData> mTransformsInto;
    ushort                             mConditionJson;
    uint                               mMinPassingNeighbors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BiomeConditionalTransformationData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeConditionalTransformationData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeConditionalTransformationData> read(::ReadOnlyBinaryStream& stream);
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
