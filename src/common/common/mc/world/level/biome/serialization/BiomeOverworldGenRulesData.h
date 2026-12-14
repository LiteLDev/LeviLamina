#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
struct BiomeConditionalTransformationData;
struct BiomeWeightedData;
struct BiomeWeightedTemperatureData;
// clang-format on

struct BiomeOverworldGenRulesData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BiomeWeightedData>                  mHillsTransformations;
    ::std::vector<::BiomeWeightedData>                  mMutateTransformations;
    ::std::vector<::BiomeWeightedData>                  mRiverTransformations;
    ::std::vector<::BiomeWeightedData>                  mShoreTransformations;
    ::std::vector<::BiomeConditionalTransformationData> mPreHillsEdge;
    ::std::vector<::BiomeConditionalTransformationData> mPostShoreEdge;
    ::std::vector<::BiomeWeightedTemperatureData>       mClimate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BiomeOverworldGenRulesData();

    MCNAPI ::BiomeOverworldGenRulesData& operator=(::BiomeOverworldGenRulesData&&);

    MCNAPI bool operator==(::BiomeOverworldGenRulesData const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void write(::BinaryStream& stream) const;

    MCNAPI BiomeOverworldGenRulesData(::BiomeOverworldGenRulesData const&);

    MCNAPI ::BiomeOverworldGenRulesData& operator=(::BiomeOverworldGenRulesData const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeOverworldGenRulesData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeOverworldGenRulesData& operator=(BiomeOverworldGenRulesData const&);
    BiomeOverworldGenRulesData(BiomeOverworldGenRulesData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::BiomeOverworldGenRulesData> read(::ReadOnlyBinaryStream& stream);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeOverworldGenRulesData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
