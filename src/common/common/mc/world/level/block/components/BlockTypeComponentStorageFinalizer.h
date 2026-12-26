#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
#if defined(LL_PLAT_A)
namespace VoxelShapes { class VoxelShapeRegistry; }
#endif
// clang-format on

class BlockTypeComponentStorageFinalizer {
public:
#if !defined(LL_PLAT_A)
    void finalizeComponentData(BlockType& blockType) {
        _finalizeCollisionBoxComponent(blockType);
        _finalizeSelectionBoxComponent(blockType);
        _finalizeRedstoneProducerComponent(blockType);
    }
#endif

    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _finalizeCollisionBoxComponent(::BlockType& blockType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _finalizeRedstoneProducerComponent(::BlockType& blockType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _finalizeSelectionBoxComponent(::BlockType& blockType);

    MCNAPI void addRemainingComponents(::BlockType& blockType);

#if defined(LL_PLAT_A)
    MCNAPI void finalizeComponentData(::BlockType& blockType);

    MCNAPI void
    finalizeComponentDataForVoxelShapes(::BlockType& blockType, ::VoxelShapes::VoxelShapeRegistry& voxelShapeRegistry);
#endif
    // NOLINTEND
};
