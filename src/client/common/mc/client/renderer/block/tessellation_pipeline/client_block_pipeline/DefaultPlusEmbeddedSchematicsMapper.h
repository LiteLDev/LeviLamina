#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/ISchematicsMapper.h"
#if defined(LL_PLAT_C)
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/BlockLookupId.h"
#endif
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/CustomGeometryBlock.h"
#if defined(LL_PLAT_C)
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/Flip.h"
#endif

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
class BlockPos;
class Matrix;
namespace ClientBlockPipeline { class ITintResolver; }
namespace ClientBlockPipeline { struct BitsetCache; }
namespace ClientBlockPipeline { struct BlockLookupData; }
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { struct BlockLookupId; }
#endif
namespace ClientBlockPipeline { struct BlockVolumeArea; }
namespace ClientBlockPipeline { struct CustomGeometryBox; }
namespace ClientBlockPipeline { struct CustomGeometryFace; }
namespace ClientBlockPipeline { template <typename T0, typename T1> struct VectorCache; }
namespace ClientBlockPipeline { template <typename T0> struct ArrayCache; }
namespace ClientBlockPipeline::WorldView { class Interface; }
// clang-format on

namespace ClientBlockPipeline {

struct DefaultPlusEmbeddedSchematicsMapper : public ::ClientBlockPipeline::ISchematicsMapper {
public:
    // member variables
    // NOLINTBEGIN
    bool mHasEmbeddedBlock;
    ::ClientBlockPipeline::VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId>&
                                               mBlockLookupCache;
    ::ClientBlockPipeline::CustomGeometryBlock mEmbeddedCustomBlock;
    ::Matrix const&                            mTransformationMatrix;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(
        ::std::vector<::ClientBlockPipeline::CustomGeometryBox>&  customBoxes,
        ::std::vector<::ClientBlockPipeline::CustomGeometryFace>& customFaces,
        ::ClientBlockPipeline::BlockVolumeArea const&             area,
        ::ClientBlockPipeline::BitsetCache const&                 opaqueFullBlockCache,
        ::ClientBlockPipeline::ArrayCache<::Block const*> const*,
        ::ClientBlockPipeline::CustomGeometryBlock const&,
        ::ClientBlockPipeline::BlockLookupData const&,
        ::BlockPos const& relativePos,
        ::Matrix const&   blockPosTransform
    ) const /*override*/;

    virtual ~DefaultPlusEmbeddedSchematicsMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DefaultPlusEmbeddedSchematicsMapper(
        ::ClientBlockPipeline::
            VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId>& blockLookupCache,
        ::ClientBlockPipeline::WorldView::Interface const&                                             worldView,
        ::ClientBlockPipeline::ITintResolver&                                                          tintResolver,
        ::BiomeTintCache*                                                                              biomeTintCache,
        ::BlockPos const&                                                                              relativePos,
        ::Matrix const& transformationMatrix
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DefaultPlusEmbeddedSchematicsMapper& operator=(DefaultPlusEmbeddedSchematicsMapper const&);
    DefaultPlusEmbeddedSchematicsMapper();
    DefaultPlusEmbeddedSchematicsMapper(DefaultPlusEmbeddedSchematicsMapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ClientBlockPipeline::
            VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId>& blockLookupCache,
        ::ClientBlockPipeline::WorldView::Interface const&                                             worldView,
        ::ClientBlockPipeline::ITintResolver&                                                          tintResolver,
        ::BiomeTintCache*                                                                              biomeTintCache,
        ::BlockPos const&                                                                              relativePos,
        ::Matrix const& transformationMatrix
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
        ::ClientBlockPipeline::ArrayCache<::Block const*> const*,
        ::ClientBlockPipeline::CustomGeometryBlock const&,
        ::ClientBlockPipeline::BlockLookupData const&,
        ::BlockPos const& relativePos,
        ::Matrix const&   blockPosTransform
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
