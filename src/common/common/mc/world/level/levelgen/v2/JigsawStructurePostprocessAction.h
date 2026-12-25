#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/levelgen/v2/PoolElementStructureSection.h"


// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/IRequestAction.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/Projection.h"
#endif
#include "mc/world/level/levelgen/structure/structurepools/JigsawReplacement.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/v2/JigsawJunction.h"
#endif
#include "mc/world/level/levelgen/v2/LiquidSettings.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/v2/PoolElementStructureSection.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockSource;
class CompoundTag;
class Dimension;
class JigsawStructureElementRegistry;
class ServerLevel;
#if defined(LL_PLAT_A)
namespace br::worldgen { class PoolElementStructureSection; }
#endif
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class JigsawStructurePostprocessAction : public ::IRequestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::br::worldgen::PoolElementStructureSection> mSection;
    ::BlockPos                                                     mOriginPos;
    ::BoundingBox                                                  mChunkBounds;
    ::BlockSource*                                                 mRegionOverride;
    ::br::worldgen::JigsawReplacement                              mJigsawReplacement;
    bool                                                           mIncludeEntities;
    ::br::worldgen::LiquidSettings                                 mLiquidSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::ServerLevel& level, ::Dimension& dimension) /*override*/;

    virtual void serialize(::CompoundTag& tag) /*override*/;

    virtual ~JigsawStructurePostprocessAction() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JigsawStructurePostprocessAction(
        ::std::unique_ptr<::br::worldgen::PoolElementStructureSection> section,
        ::BlockPos                                                     structureOrigin,
        ::BoundingBox                                                  chunkBounds,
        ::br::worldgen::JigsawReplacement                              jigsawReplacement,
        bool                                                           includeEntities,
        ::br::worldgen::LiquidSettings                                 liquidSettings,
        ::BlockSource*                                                 regionOverride
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawStructurePostprocessAction() = default;

#if !defined(LL_PLAT_A)
    JigsawStructurePostprocessAction(
        ::std::unique_ptr<::br::worldgen::PoolElementStructureSection> section,
        ::BlockPos                                                     structureOrigin,
        ::BoundingBox                                                  chunkBounds,
        ::br::worldgen::JigsawReplacement                              jigsawReplacement,
        bool                                                           includeEntities,
        ::br::worldgen::LiquidSettings                                 liquidSettings,
        ::BlockSource*                                                 regionOverride
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isValidTag(::CompoundTag const& tag);

    MCNAPI static ::std::unique_ptr<::JigsawStructurePostprocessAction>
    load(::CompoundTag const& tag, ::JigsawStructureElementRegistry const& elementReg);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::cereal::ReflectionCtx>& mCerealContext();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::br::worldgen::PoolElementStructureSection> section,
        ::BlockPos                                                     structureOrigin,
        ::BoundingBox                                                  chunkBounds,
        ::br::worldgen::JigsawReplacement                              jigsawReplacement,
        bool                                                           includeEntities,
        ::br::worldgen::LiquidSettings                                 liquidSettings,
        ::BlockSource*                                                 regionOverride
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::ServerLevel& level, ::Dimension& dimension);

    MCNAPI void $serialize(::CompoundTag& tag);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
