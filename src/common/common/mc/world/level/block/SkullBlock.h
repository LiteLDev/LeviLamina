#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/ActorBlockBase.h"
#include "mc/world/level/block/BlockSupportType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class BlockType;
class Level;
class Vec3;
namespace BlockEvents { class BlockPlaceEvent; }
// clang-format on

class SkullBlock : public ::ActorBlock {
public:
    // SkullBlock inner types define
    enum class SkullType : int {
        Unset    = -1,
        Skeleton = 0,
        Wither   = 1,
        Zombie   = 2,
        Char     = 3,
        Creeper  = 4,
        Dragon   = 5,
        Piglin   = 6,
        Count    = 7,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string buildDescriptionId(::Block const& block) const /*override*/;

    virtual ::AABB const& getVisualShape(::Block const& block, ::AABB& bufferAABB) const /*override*/;

    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual ::Block const&
    getPlacementBlock(::Actor const& by, ::BlockPos const& pos, uchar face, ::Vec3 const& clickPos, int itemValue) const
        /*override*/;

    virtual bool canProvideSupport(::Block const& block, uchar face, ::BlockSupportType type) const /*override*/;

    virtual ~SkullBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkullBlock(::std::string const& nameId, int id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool checkMobSpawn(::Level& level, ::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SkullBlock(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkullBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Block const& getFlattenedBlock(::Block const& block, ::BlockActor const& actor);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $buildDescriptionId(::Block const& block) const;

    MCNAPI ::AABB const& $getVisualShape(::Block const& block, ::AABB& bufferAABB) const;

    MCNAPI bool $mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI ::Block const& $getPlacementBlock(
        ::Actor const&    by,
        ::BlockPos const& pos,
        uchar             face,
        ::Vec3 const&     clickPos,
        int               itemValue
    ) const;

    MCNAPI bool $canProvideSupport(::Block const& block, uchar face, ::BlockSupportType type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
