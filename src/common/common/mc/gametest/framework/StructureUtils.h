#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
#endif
class BlockPos;
class BlockSource;
class BoundingBox;
class Level;
class StructureBlockActor;
class StructureEditorData;
class StructureTemplate;
// clang-format on

namespace gametest::StructureUtils {

// functions
// NOLINTBEGIN
MCNAPI void AddCommandBlockAndButtonToStartTest(
    ::BlockPos const& structureBlockPos,
    ::Rotation,
    ::BlockPos const&    commandBlockPosRelativeToTestPos,
    ::std::string const& testName,
    ::BlockSource&       region
);

MCNAPI void ClearSpaceForStructure(::BoundingBox const& structureBoundingBox, int structureYPos, ::BlockSource& region);

MCNAPI void CreateNewEmptyStructureBlock(
    ::std::string const& testName,
    ::BlockPos const&    structurePos,
    ::BlockPos const&    size,
    ::Rotation           rotation,
    ::BlockSource&       region
);

MCNAPI ::StructureBlockActor*
FindNearestStructureBlock(::BlockPos const& origin, int searchRadius, ::BlockSource& region);

MCNAPI ::std::optional<::BlockPos>
FindStructureBlockContainingPos(::BlockPos const& pos, int searchRadius, ::BlockSource& region);

MCNAPI ::std::vector<::BlockPos>
FindStructureBlocks(::BlockPos const& centerPos, int searchRadius, ::BlockSource& region);

MCNAPI ::StructureEditorData GetStructureEditorData(::StructureTemplate const& structure, ::Rotation const& rotation);

MCNAPI ::StructureTemplate* GetStructureTemplate(::std::string const& structureName, ::Level& level);

MCNAPI ::StructureBlockActor* SpawnStructure(
    ::std::string const& structureName,
    ::BlockPos const&    northWestCorner,
    ::Rotation           rotation,
    int,
    ::BlockSource& region
);

#if defined(LL_PLAT_A)
MCNAPI ::BoundingBox GetBoundingBoxToClear(::BoundingBox const& structureBoundingBox);

MCNAPI ::Rotation GetRotationForRotationSteps(int rotationSteps);

MCNAPI ::BoundingBox GetStructureBoundingBox(::StructureBlockActor const& structureBlockActor);

MCNAPI ::BoundingBox GetStructureBoundingBox(
    ::std::string const& structureName,
    ::Level&             level,
    ::Rotation const&    rotation,
    ::BlockPos           blockPos
);

MCNAPI ::AABB GetStructureBounds(::StructureBlockActor const& structureBlockActor);

MCNAPI ::BlockPos GetStructureRelativePos(::StructureBlockActor const& structureBlockActor, ::BlockPos const& worldPos);
#endif
// NOLINTEND

} // namespace gametest::StructureUtils
