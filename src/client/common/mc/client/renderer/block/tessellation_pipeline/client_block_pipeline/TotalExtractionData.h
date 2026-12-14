#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/Block.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct BitsetCache; }
namespace ClientBlockPipeline { struct BlockLookupData; }
namespace ClientBlockPipeline { struct BlockLookupId; }
namespace ClientBlockPipeline { struct CompleteOpaqueFullBlock; }
namespace ClientBlockPipeline { struct CompleteOpaqueFullBlockIds; }
namespace ClientBlockPipeline { struct CustomGeometryBlock; }
namespace ClientBlockPipeline { struct PotentiallyFaceCulledBlock; }
namespace ClientBlockPipeline { struct TextureShiftNoiseCache; }
namespace ClientBlockPipeline { template <typename T0, typename T1> struct VectorCache; }
namespace ClientBlockPipeline { template <typename T0> struct ArrayCache; }
struct BrightnessPair;
// clang-format on

namespace ClientBlockPipeline {

struct TotalExtractionData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::Block const*, ::ClientBlockPipeline::BlockLookupId> blockLookupIds;
    ::std::shared_ptr<::ClientBlockPipeline::
                          VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId>>
                                                                                        blockLookup;
    ::std::shared_ptr<::std::vector<::ClientBlockPipeline::CompleteOpaqueFullBlock>>    unitCubes;
    ::std::shared_ptr<::ClientBlockPipeline::CompleteOpaqueFullBlockIds>                unitCubeBlockIds;
    ::std::shared_ptr<::std::vector<::ClientBlockPipeline::PotentiallyFaceCulledBlock>> potentiallyFaceCulledBlocks;
    ::std::shared_ptr<::std::vector<::ClientBlockPipeline::CustomGeometryBlock>>        customGeometry;
    ::std::shared_ptr<::ClientBlockPipeline::BitsetCache>                               opaqueFullBlockCache;
    ::std::shared_ptr<::ClientBlockPipeline::ArrayCache<::BrightnessPair>>              lightCache;
    ::std::shared_ptr<::ClientBlockPipeline::ArrayCache<float>>                         aoCache;
    ::std::shared_ptr<::ClientBlockPipeline::ArrayCache<::Block const*>>                cullingBlocksCache;
    ::std::shared_ptr<::ClientBlockPipeline::TextureShiftNoiseCache>                    textureShiftNoiseCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TotalExtractionData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
