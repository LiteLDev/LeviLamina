#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolElementType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
class BoundingBox;
#endif
class CompoundTag;
namespace JigsawStructureUtils { struct JigsawBlockMetadataCacheHandle; }
#if !defined(LL_PLAT_A)
namespace Puv { class VersionRange; }
#endif
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_80 { class JigsawBlockMetadata; }
#endif
// clang-format on

namespace JigsawStructureUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCAPI bool canAttach(
    ::JigsawStructureUtils::JigsawBlockMetadataCacheHandle cacheHandle,
    ::JigsawStructureUtils::JigsawBlockMetadataCacheHandle rhsCacheHandle,
    ::Rotation                                             rotation,
    ::Rotation                                             rhsRotation,
    bool                                                   ignoreNameCheck
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool canAttach(
    ::JigsawStructureUtils::JigsawBlockMetadataCacheHandle cacheHandle,
    ::JigsawStructureUtils::JigsawBlockMetadataCacheHandle rhsCacheHandle,
    ::Rotation                                             rotation,
    ::Rotation                                             rhsRotation,
    bool const                                             ignoreNameCheck
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI) uchar getFrontFacing(::JigsawStructureUtils::JigsawBlockMetadataCacheHandle cacheHandle, ::Rotation rotation);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSerializationIdString(::CompoundTag const& blockIdTag);

#if defined(LL_PLAT_A)
MCNAPI ::BoundingBox getBoundingBox(::BlockPos const& size, ::BlockPos const& offset, ::Rotation rotation);

MCNAPI ::BlockPos getPosition(
    ::SharedTypes::v1_21_80::JigsawBlockMetadata const& metadata,
    ::BlockPos const&                                   offset,
    ::Rotation                                          rotation
);

MCNAPI ::BlockPos getSize(::BlockPos const& size, ::Rotation rotation);

MCNAPI bool ignoresJigsawBlockNameCheck(::StructurePoolElementType const elementType);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Puv::VersionRange const& SCHEMA_VERSION_1();

MCNAPI ::Puv::VersionRange const& SCHEMA_VERSION_2();
#endif
// NOLINTEND

} // namespace JigsawStructureUtils
