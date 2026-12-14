#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
namespace VoxelShapes { class VoxelShapeRegistry; }
#endif
// clang-format on

class BlockComponentStorageFinalizer {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _checkForCollisionComponentBoxDuplication(::Block& block);

#if !defined(LL_PLAT_S)
    MCNAPI void _checkForDuplicatingBlockGeometryForPartVisibility(::Block& block);
#endif

    MCNAPI void _checkForMissingCullingComponentForMaterialOverride(::Block& block);

    MCNAPI void _checkForMissingGeometryComponent(::Block& block);

    MCNAPI void _checkForSelectionBoxComponentDuplication(::Block& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _finalizeCollisionBoxComponent(::Block& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _finalizeSelectionBoxComponent(::Block& block);

    MCNAPI void addRemainingComponents(::Block& block);

#if defined(LL_PLAT_A)
    MCNAPI void finalizeComponentData(::Block& block);

    MCNAPI void
    finalizeComponentDataForVoxelShapes(::Block& block, ::VoxelShapes::VoxelShapeRegistry& voxelShapeRegistry);
#endif
    // NOLINTEND
};
