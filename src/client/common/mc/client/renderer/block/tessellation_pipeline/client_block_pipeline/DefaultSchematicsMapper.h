#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/culling/BlockCullingData.h"
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/ISchematicsMapper.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class Matrix;
namespace ClientBlockPipeline { struct BitsetCache; }
namespace ClientBlockPipeline { struct BlockLookupData; }
namespace ClientBlockPipeline { struct BlockVolumeArea; }
namespace ClientBlockPipeline { struct CustomGeometryBlock; }
namespace ClientBlockPipeline { struct CustomGeometryBox; }
namespace ClientBlockPipeline { struct CustomGeometryFace; }
namespace ClientBlockPipeline { template <typename T0> struct ArrayCache; }
// clang-format on

namespace ClientBlockPipeline {

struct DefaultSchematicsMapper : public ::ClientBlockPipeline::ISchematicsMapper {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(
        ::std::vector<::ClientBlockPipeline::CustomGeometryBox>&  customBoxes,
        ::std::vector<::ClientBlockPipeline::CustomGeometryFace>& customFaces,
        ::ClientBlockPipeline::BlockVolumeArea const&             area,
        ::ClientBlockPipeline::BitsetCache const&                 opaqueFullBlockCache,
        ::ClientBlockPipeline::ArrayCache<::Block const*> const*  cullingBlocksCache,
        ::ClientBlockPipeline::CustomGeometryBlock const&         customBlock,
        ::ClientBlockPipeline::BlockLookupData const&             blockData,
        ::BlockPos const&                                         relativePos,
        ::Matrix const&                                           blockPosTransform
    ) const /*override*/;

    virtual ~DefaultSchematicsMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _shouldOccludeAgainst(
        ::BlockPos const&                                                 relativePos,
        uchar                                                             neighborDirection,
        ::ClientBlockPipeline::BlockVolumeArea const&                     area,
        ::ClientBlockPipeline::BitsetCache const&                         opaqueFullBlockCache,
        ::ClientBlockPipeline::ArrayCache<::Block const*> const&          cullingBlocksCache,
        ::std::optional<::BlockCullingData::CullingRule::Condition> const condition,
        bool const                                                        cullAgainstFullAndOpaque
    ) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _shouldOccludeAgainst(
        ::BlockPos const&                                                 relativePos,
        uchar                                                             neighborDirection,
        ::ClientBlockPipeline::BlockVolumeArea const&                     area,
        ::ClientBlockPipeline::BitsetCache const&                         opaqueFullBlockCache,
        ::ClientBlockPipeline::ArrayCache<::Block const*> const&          cullingBlocksCache,
        ::std::optional<::BlockCullingData::CullingRule::Condition> const condition,
        bool const                                                        cullAgainstFullAndOpaque
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(
        ::std::vector<::ClientBlockPipeline::CustomGeometryBox>&  customBoxes,
        ::std::vector<::ClientBlockPipeline::CustomGeometryFace>& customFaces,
        ::ClientBlockPipeline::BlockVolumeArea const&             area,
        ::ClientBlockPipeline::BitsetCache const&                 opaqueFullBlockCache,
        ::ClientBlockPipeline::ArrayCache<::Block const*> const*  cullingBlocksCache,
        ::ClientBlockPipeline::CustomGeometryBlock const&         customBlock,
        ::ClientBlockPipeline::BlockLookupData const&             blockData,
        ::BlockPos const&                                         relativePos,
        ::Matrix const&                                           blockPosTransform
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
