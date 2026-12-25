#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class StructurePoolElement;
namespace br::worldgen { struct JigsawJunction; }
// clang-format on

namespace br::worldgen {

struct JigsawSectionEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::StructurePoolElement const*                        mElement;
    int const&                                           mGroundOffset;
    ::Rotation const&                                    mRot;
    ::BlockPos const&                                    mPos;
    ::std::vector<::br::worldgen::JigsawJunction> const& mJunctions;
    ::BoundingBox const&                                 mBox;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawSectionEntry& operator=(JigsawSectionEntry const&);
    JigsawSectionEntry();
#endif
    // NOLINTEND
};

} // namespace br::worldgen
