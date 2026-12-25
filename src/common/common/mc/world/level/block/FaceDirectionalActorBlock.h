#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Flip.h"
#include "mc/world/level/block/ActorBlockBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockType;
class Material;
class Vec3;
// clang-format on

class FaceDirectionalActorBlock : public ::ActorBlock {
public:
    // member variables
    // NOLINTBEGIN
    bool  mHorizontalOnly;
    float mYRotOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Block const& getRenderBlock() const /*override*/;

    virtual uchar getMappedFace(uchar face, ::Block const& block) const /*override*/;

    virtual ::Flip getFaceFlip(uchar face, ::Block const& block) const /*override*/;

    virtual ::Block const&
    getPlacementBlock(::Actor const& by, ::BlockPos const& pos, uchar face, ::Vec3 const& clickPos, int itemValue) const
        /*override*/;

#if defined(LL_PLAT_A)
    virtual ~FaceDirectionalActorBlock() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FaceDirectionalActorBlock(
        ::std::string const& nameId,
        int                  id,
        ::Material const&    material,
        bool                 horizontalOnly,
        float                yRotOffset
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FaceDirectionalActorBlock(
        ::std::string const& nameId,
        int                  id,
        ::Material const&    material,
        bool                 horizontalOnly,
        float                yRotOffset
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FaceDirectionalActorBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const& nameId,
        int                  id,
        ::Material const&    material,
        bool                 horizontalOnly,
        float                yRotOffset
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Block const& $getRenderBlock() const;

    MCNAPI uchar $getMappedFace(uchar face, ::Block const& block) const;

    MCNAPI ::Flip $getFaceFlip(uchar face, ::Block const& block) const;

    MCNAPI ::Block const& $getPlacementBlock(
        ::Actor const&    by,
        ::BlockPos const& pos,
        uchar             face,
        ::Vec3 const&     clickPos,
        int               itemValue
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
