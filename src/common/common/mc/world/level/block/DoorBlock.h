#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Direction.h"
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class GetCollisionShapeInterface;
class IConstBlockSource;
class ItemInstance;
class Material;
class Player;
namespace BlockEvents { class BlockPlayerInteractEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
namespace BlockEvents { class BlockRedstoneUpdateEvent; }
template <typename T0> class optional_ref;
// clang-format on

class DoorBlock : public ::BlockType {
public:
    // DoorBlock inner types define
    enum class DoorType : LL_PLATVAL_CA(int, uint){
        OAK                    = 0,
        SPRUCE                 = 1,
        BIRCH                  = 2,
        JUNGLE                 = 3,
        ACACIA                 = 4,
        DARKOAK                = 5,
        IRON                   = 6,
        CRIMSON                = 7,
        BLUE_NETHERSHROOM      = 8,
        MANGROVE               = 9,
        BAMBOO                 = 10,
        CHERRY                 = 11,
        COPPER                 = 12,
        EXPOSED_COPPER         = 13,
        WEATHERED_COPPER       = 14,
        OXIDIZED_COPPER        = 15,
        WAXED_COPPER           = 16,
        WAXED_EXPOSED_COPPER   = 17,
        WAXED_WEATHERED_COPPER = 18,
        WAXED_OXIDIZED_COPPER  = 19,
        PALE_OAK               = 20,
        POPLAR                 = 21,
        COUNT                  = 22,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DoorBlock::DoorType mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getVariant(::Block const& block) const /*override*/;

    virtual ::Block const* getNextBlockPermutation(::Block const& currentBlock) const /*override*/;

    virtual ::AABB const& getVisualShapeInWorld(
        ::Block const&,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferAABB
    ) const /*override*/;

    virtual ::AABB getCollisionShape(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const /*override*/;

    virtual ::AABB const& getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const /*override*/;

    virtual bool
    getLiquidClipVolume(::Block const& block, ::BlockSource& region, ::BlockPos const& pos, ::AABB& includeBox) const
        /*override*/;

    virtual void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const
        /*override*/;

    virtual ::ItemInstance asItemInstance(::Block const& block, ::BlockActor const*) const /*override*/;

    virtual bool getSecondPart(::IConstBlockSource const& region, ::BlockPos const& pos, ::BlockPos& out) const
        /*override*/;

    virtual bool canSurvive(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual ::Block const* playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const
        /*override*/;

    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual bool isInteractiveBlock() const /*override*/;

    virtual bool checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const
        /*override*/;

    virtual void onFillBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual bool canFillAtPos(::BlockSource& region, ::BlockPos const& pos, ::Block const& fillBlock) const
        /*override*/;

    virtual void _useDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const;

    virtual void _onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor*) const /*override*/;

    virtual ~DoorBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DoorBlock(::std::string const& nameId, int id, ::Material const& material, ::DoorBlock::DoorType type);

    MCNAPI void _onRedstoneUpdate(::BlockEvents::BlockRedstoneUpdateEvent& blockEvent) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Direction::Type getBlockedDirection(::IConstBlockSource const& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Direction::Type getDir(
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI float getDoorThickness() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasRightHinge(::IConstBlockSource const& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isToggled(::IConstBlockSource const& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setToggled(::BlockSource& region, ::BlockPos const& pos, ::Actor* sourceActor, bool toggled) const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldFlipTexture(::BlockSource& region, ::BlockPos const& pos, uchar face) const;
#endif

    MCNAPI void tick(::BlockEvents::BlockQueuedTickEvent& eventData) const;

    MCNAPI void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DoorBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool _isDoorToggled(::IConstBlockSource const& region, ::BlockType const& blockType, ::BlockPos const& pos);

    MCNAPI static void _onSetupRedstoneComponent(::BlockSource& region, ::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void getDoorBlocks(
        ::IConstBlockSource const& region,
        ::BlockType const&         expectedDoorBlockType,
        ::BlockPos const&          pos,
        ::Block const*&            outLowerBlock,
        ::Block const*&            outUpperBlock
    );

#if defined(LL_PLAT_A)
    MCNAPI static uchar getDoorFacing(int facing);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string const& nameId, int id, ::Material const& material, ::DoorBlock::DoorType type);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getVariant(::Block const& block) const;

    MCNAPI ::Block const* $getNextBlockPermutation(::Block const& currentBlock) const;

    MCNAPI ::AABB const& $getVisualShapeInWorld(
        ::Block const&,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferAABB
    ) const;

    MCNAPI ::AABB $getCollisionShape(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const;

    MCNAPI ::AABB const& $getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const;

    MCNAPI bool
    $getLiquidClipVolume(::Block const& block, ::BlockSource& region, ::BlockPos const& pos, ::AABB& includeBox) const;

    MCNAPI void $neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    MCNAPI ::ItemInstance $asItemInstance(::Block const& block, ::BlockActor const*) const;

    MCNAPI bool $getSecondPart(::IConstBlockSource const& region, ::BlockPos const& pos, ::BlockPos& out) const;

    MCNAPI bool $canSurvive(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI ::Block const* $playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const;

    MCNAPI bool $mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool $isInteractiveBlock() const;

    MCNAPI bool $checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;

    MCNAPI void $onFillBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const;

    MCNAPI bool $canFillAtPos(::BlockSource& region, ::BlockPos const& pos, ::Block const& fillBlock) const;

    MCNAPI void $_useDoor(::BlockEvents::BlockPlayerInteractEvent& eventData) const;

    MCNAPI void $_onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor*) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
