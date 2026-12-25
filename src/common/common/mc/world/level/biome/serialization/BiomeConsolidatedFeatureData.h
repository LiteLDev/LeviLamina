#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/serialization/BiomeScatterParamData.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

struct BiomeConsolidatedFeatureData {
public:
    // member variables
    // NOLINTBEGIN
    ::BiomeScatterParamData mScatter;
    ushort                  mFeature;
    ushort                  mIdentifier;
    ushort                  mPass;
    bool                    mCanUseInternalFeature;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BiomeConsolidatedFeatureData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeConsolidatedFeatureData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeConsolidatedFeatureData> read(::ReadOnlyBinaryStream& stream);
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
