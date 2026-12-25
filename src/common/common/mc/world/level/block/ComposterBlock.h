#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ShapeType.h"
#include "mc/world/level/block/BlockSupportType.h"
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BaseGameVersion;
class Block;
class BlockPos;
class BlockSource;
class Container;
class GetCollisionShapeInterface;
class HitResult;
class IConstBlockSource;
class ItemStack;
class ItemStackBase;
#if defined(LL_PLAT_A)
class Level;
#endif
class Vec3;
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockPlayerInteractEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
template <typename T0> class optional_ref;
// clang-format on

class ComposterBlock : public ::BlockType {
public:
    // ComposterBlock inner types define
    enum class FillLevel : int {
        Min    = 0,
        Max    = 7,
        Ready  = 8,
        _count = 9,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onRemove(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual void onMove(::BlockSource& region, ::BlockPos const& from, ::BlockPos const& to) const /*override*/;

    virtual bool isInteractiveBlock() const /*override*/;

    virtual bool hasComparatorSignal() const /*override*/;

    virtual int getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const
        /*override*/;

    virtual ::HitResult clip(
        ::Block const&                                     block,
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::Vec3 const&                                      A,
        ::Vec3 const&                                      B,
        ::ShapeType                                        shapeType,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const /*override*/;

    virtual bool addCollisionShapes(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::AABB const*                                      intersectTestBox,
        ::std::vector<::AABB>&                             inoutBoxes,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const /*override*/;

    virtual void addAABBs(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB const*              intersectTestBox,
        ::std::vector<::AABB>&     inoutBoxes
    ) const /*override*/;

    virtual bool canProvideSupport(::Block const&, uchar face, ::BlockSupportType type) const /*override*/;

    virtual int getVariant(::Block const& block) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const /*override*/;
#endif

    virtual ~ComposterBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComposterBlock(::std::string const& nameId, int id);

    MCNAPI void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;

    MCNAPI void tick(::BlockEvents::BlockQueuedTickEvent& eventData) const;

    MCNAPI void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI void _emitBoneMeal(::Level&, ::BlockSource& region, ::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComposterBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _emitBoneMeal(::BlockSource& region, ::BlockPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::unordered_map<uint64, schar> const& _getCompostableItems();

#if defined(LL_PLAT_A)
    MCNAPI static bool addItem(
        ::Container&      fromContainer,
        int               slot,
        ::ItemStack&      item,
        ::BlockSource&    region,
        ::Block const&    block,
        ::BlockPos const& pos
    );
#endif

    MCNAPI static bool addItems(
        ::Container&      fromContainer,
        int               slot,
        ::ItemStack&      item,
        int               amount,
        ::BlockSource&    region,
        ::Block const&    block,
        ::BlockPos const& pos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static int addItems(
        ::ItemStack const& item,
        int                amount,
        ::BlockSource&     region,
        ::Block const&     block,
        ::BlockPos const&  pos
    );

    MCNAPI static void empty(::BlockSource& region, ::Block const& composter, ::BlockPos const& pos);

    MCNAPI static ::ItemStack extractItem(::BlockSource& region, ::Block const& composter, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI static ::Block const* getComposterAt(::BlockSource& region, ::BlockPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static schar getFillChance(::ItemStackBase const& item);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BaseGameVersion const& COMPOSTER_DOESNT_BREAK_FALLING_BLOCK_VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& nameId, int id);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onRemove(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI void $onMove(::BlockSource& region, ::BlockPos const& from, ::BlockPos const& to) const;

    MCNAPI bool $isInteractiveBlock() const;

    MCNAPI bool $hasComparatorSignal() const;

    MCNAPI int
    $getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const;

    MCNAPI ::HitResult $clip(
        ::Block const&                                     block,
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::Vec3 const&                                      A,
        ::Vec3 const&                                      B,
        ::ShapeType                                        shapeType,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    MCNAPI bool $addCollisionShapes(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::AABB const*                                      intersectTestBox,
        ::std::vector<::AABB>&                             inoutBoxes,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    MCNAPI void $addAABBs(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB const*              intersectTestBox,
        ::std::vector<::AABB>&     inoutBoxes
    ) const;

    MCNAPI bool $canProvideSupport(::Block const&, uchar face, ::BlockSupportType type) const;

    MCNAPI int $getVariant(::Block const& block) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
