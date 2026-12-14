#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/LegacyStructureSettings.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class BoundingBox;
class LegacyStructureTemplate;
class Random;
// clang-format on

class TemplateStructurePiece : public ::StructurePiece {
public:
    // member variables
    // NOLINTBEGIN
    ::LegacyStructureTemplate* mTemplate;
    ::LegacyStructureSettings  mSettings;
    ::BlockPos                 mTemplatePosition;
    bool                       mPostProcessed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

    virtual void moveBoundingBox(int dx, int dy, int dz) /*override*/;

    virtual void _handleDataMarker(
        ::std::string const& markerId,
        ::BlockPos const&    position,
        ::BlockSource&       region,
        ::Random&            random,
        ::BoundingBox const& chunkBB
    ) = 0;

#if !defined(LL_PLAT_A)
    virtual ~TemplateStructurePiece() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TemplateStructurePiece() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit TemplateStructurePiece(int depth);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setBoundingBoxFromTemplate();

#if defined(LL_PLAT_A)
    MCNAPI void _setup(
        ::LegacyStructureTemplate&       structTemplate,
        ::LegacyStructureSettings const& settings,
        ::BlockPos const&                templatePosition
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemplateStructurePiece();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(int depth);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $moveBoundingBox(int dx, int dy, int dz);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
