#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
#if defined(LL_PLAT_C)
class BlockState;
#endif
class Matrix;
class Vec3;
#if defined(LL_PLAT_C)
namespace ClientBlockPipeline { struct BlockSchematic; }
#endif
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { struct PositionVertexAttributes; }
namespace ClientBlockPipeline { struct QuadIndices; }
#endif
#if defined(LL_PLAT_C)
namespace ClientBlockPipeline { struct TotalExtractionData; }
#endif
namespace ClientBlockPipeline::WorldView { class Interface; }
// clang-format on

namespace ClientBlockPipeline {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI float _getAxisRotationDegrees(::Block const& block, ::BlockState const* state);
#endif

MCNAPI ::Matrix _buildPivotRotation(::Vec3 const& eulerAnglesRadians, ::Vec3 const& pivotLocation);

#if defined(LL_PLAT_C)
MCNAPI bool
_isSolidHelper(::Block const& block, ::BlockPos const& pos, ::ClientBlockPipeline::WorldView::Interface const& view);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 computeCentroid(
    ::ClientBlockPipeline::PositionVertexAttributes const& positions,
    ::ClientBlockPipeline::QuadIndices const&              face
);

MCNAPI bool
_isSolidHelper(::Block const& block, ::BlockPos const& pos, ::ClientBlockPipeline::WorldView::Interface const& view);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>& BLOCK_UNIT_CUBE_SCHEMATIC();

MCNAPI ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>& BLOCK_UNIT_CUBE_SCHEMATIC_V1();

MCNAPI ::ClientBlockPipeline::TotalExtractionData& perThreadExtractionData();
#endif
// NOLINTEND

} // namespace ClientBlockPipeline
