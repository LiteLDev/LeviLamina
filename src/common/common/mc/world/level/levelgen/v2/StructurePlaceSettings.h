#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { struct StructureProcessor; }
// clang-format on

namespace br::worldgen {

struct StructurePlaceSettings {
public:
    // StructurePlaceSettings inner types define
    enum class RetainLiquid : LL_PLATVAL_CA(int, uint){
        REMOVE = 0,
        RETAIN = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Rotation                                                                                  rotation;
    ::Mirror                                                                                    mirror;
    ::BlockPos                                                                                  rotationPivot;
    ::BoundingBox                                                                               chunkBB;
    ::br::worldgen::StructurePlaceSettings::RetainLiquid                                        liquids;
    ::std::vector<::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor const>>> processors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StructurePlaceSettings();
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

} // namespace br::worldgen
