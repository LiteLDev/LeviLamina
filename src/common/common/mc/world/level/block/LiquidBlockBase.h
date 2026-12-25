#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockPos;
class BlockSource;
class GetCollisionShapeInterface;
class IConstBlockSource;
class Material;
class Random;
class Vec3;
namespace BlockEvents { class BlockPlaceEvent; }
struct BlockAnimateTickData;
struct BlockGraphicsModeChangeContext;
template <typename T0> class optional_ref;
// clang-format on

class LiquidBlockBase : public ::BlockType {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool mayPick(::BlockSource const& region, ::Block const& block, bool liquid) const /*override*/;

    virtual ::AABB getCollisionShape(
        ::Block const&,
        ::IConstBlockSource const&,
        ::BlockPos const&,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const /*override*/;

    virtual void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const /*override*/;

    virtual void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const
        /*override*/;

    virtual bool checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const
        /*override*/;

    virtual void onGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context) /*override*/;

    virtual ~LiquidBlockBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LiquidBlockBase(::std::string const& nameId, int id, ::Material const& material);
#endif

    MCNAPI void _solidify(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& changedNeighbor) const;

#if defined(LL_PLAT_A)
    MCNAPI int getTickDelay(::BlockSource& region) const;
#endif

    MCNAPI void onPlaceBase(::BlockEvents::BlockPlaceEvent& eventData) const;

    MCNAPI void solidify(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& changedNeighbor) const;

#if defined(LL_PLAT_A)
    MCNAPI void emitFizzParticle(::BlockSource& region, ::BlockPos const& p) const;

    MCNAPI void trySpreadFire(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LiquidBlockBase(::std::string const& nameId, int id, ::Material const& material);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LiquidBlockBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Vec3 _getFlow(::IConstBlockSource const& region, ::BlockPos const& pos, ::Material const& material);

#if !defined(LL_PLAT_A)
    MCNAPI static void emitFizzParticle(::BlockSource& region, ::BlockPos const& p);

    MCNAPI static int getDepth(::IConstBlockSource const& region, ::BlockPos const& pos, ::Material const& material);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float getHeightFromDepth(int depth);

    MCNAPI static float getSlopeAngle(::BlockSource& region, ::BlockPos const& pos, ::Material const& m);

    MCNAPI static void handleEntityInside(
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::Vec3&                    current,
        ::Material const&          material
    );

    MCNAPI static bool isPositionBelowLiquidSurface(::Block const& liquidBlock, ::BlockPos const& pos, float y);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void trySpreadFire(::BlockSource& region, ::BlockPos const& pos, ::Random& random);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::Material const& material);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $mayPick(::BlockSource const& region, ::Block const& block, bool liquid) const;

    MCNAPI ::AABB $getCollisionShape(
        ::Block const&,
        ::IConstBlockSource const&,
        ::BlockPos const&,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const;

    MCNAPI void $animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    MCNAPI void $neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    MCNAPI bool $checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;

    MCNAPI void $onGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
