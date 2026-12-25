#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/SmallOptional.h"
#include "mc/world/level/storage/BlendingBlockType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> struct DefaultSmallOptionalTraits; }
struct BiomeIdType;
// clang-format on

namespace ChunkBlenderUtil {

struct AttenuationData {
public:
    // member variables
    // NOLINTBEGIN
    float                                                                         mDistanceToBlendTarget;
    ::Bedrock::SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>> mBlendTargetHeight;
    ::std::array<::Bedrock::SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>>, 41>
        mBlendTargetDensities;
    ::std::array<::Bedrock::SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>>, 96>
        mBiomes;
    ::std::array<
        ::Bedrock::SmallOptional<::BlendingBlockType, ::Bedrock::DefaultSmallOptionalTraits<::BlendingBlockType>>,
        41>
        mBorderBlocks;
    // NOLINTEND
};

} // namespace ChunkBlenderUtil
