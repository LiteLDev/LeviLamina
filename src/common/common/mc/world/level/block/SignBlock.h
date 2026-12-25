#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/item/HandSlot.h"
#endif
#include "mc/world/level/block/ActorBlockBase.h"
#include "mc/world/level/block/actor/SignTextSide.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockActor;
class BlockPos;
class BlockSource;
class BlockType;
class GetCollisionShapeInterface;
class IConstBlockSource;
class Item;
class ItemInstance;
#if !defined(LL_PLAT_S)
class ItemStack;
#endif
class Player;
class SignBlockActor;
namespace BlockEvents { class BlockPlayerInteractEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
namespace mce { class Color; }
template <typename T0> class optional_ref;
// clang-format on

class SignBlock : public ::ActorBlock {
public:
    // SignBlock inner types declare
    // clang-format off
    struct SignInteractionResult;
    // clang-format on

    // SignBlock inner types define
    enum class SignType : int {
        Oak                 = 0,
        Spruce              = 1,
        Birch               = 2,
        Jungle              = 3,
        Acacia              = 4,
        DarkOak             = 5,
        RedBigNetherShroom  = 6,
        BlueBigNetherShroom = 7,
        Mangrove            = 8,
        Bamboo              = 9,
        Cherry              = 10,
        PaleOak             = 11,
        Poplar              = 12,
    };

    struct SignInteractionResult {
    public:
        // SignInteractionResult inner types define
        enum class Result : int {
            NoInteraction  = 0,
            FailWaxedSign  = 1,
            UseDye         = 2,
            UseGlowInkSac  = 3,
            UseInkSac      = 4,
            UseHoneyComb   = 5,
            OpenForEditing = 6,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::SignBlock::SignInteractionResult::Result mResult;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::std::optional<::std::string> getButtonTooltip() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit SignInteractionResult(::SignBlock::SignInteractionResult::Result);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SignInteractionResult();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SignBlock::SignType mSignType;
    bool                  mOnGround;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::AABB const& getVisualShape(::Block const& block, ::AABB& bufferAABB) const /*override*/;

    virtual ::AABB getCollisionShape(
        ::Block const&,
        ::IConstBlockSource const&,
        ::BlockPos const&,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const /*override*/;

    virtual bool checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const
        /*override*/;

    virtual ::ItemInstance asItemInstance(::Block const&, ::BlockActor const*) const /*override*/;

    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos, uchar face) const /*override*/;

    virtual void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const
        /*override*/;

    virtual bool canSurvive(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual bool isInteractiveBlock() const /*override*/;

    virtual float getYRotationInDegrees(::Block const& block) const;

    virtual bool _canSurvive(::BlockSource& region, ::BlockPos const& pos, uchar face) const;

    virtual ::ItemInstance _getItemInstance() const;

    virtual ~SignBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SignBlock(::std::string const& nameId, int id, bool onGround, ::SignBlock::SignType signType);

    MCNAPI ::SignBlock::SignType getSignType() const;
#endif

    MCNAPI void tick(::BlockEvents::BlockQueuedTickEvent& eventData) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void use(::BlockEvents::BlockPlayerInteractEvent& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignBlock(::std::string const& nameId, int id, bool onGround, ::SignBlock::SignType signType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool
    _canUseDye(::SignBlockActor& blockActor, ::SignTextSide side, ::mce::Color const& dyeColor, ::Player& player);

    MCNAPI static bool _canUseInkSac(::SignBlockActor& blockActor, ::SignTextSide side, ::Player& player);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SignBlock::SignInteractionResult _getInteractResult(
        ::SignBlockActor& blockActor,
        ::SignTextSide    side,
        ::ItemStack&      item,
        ::Player&         player,
        ::BlockPos const& pos,
        uchar             face
    );

    MCNAPI static ::SignBlock::SignInteractionResult
    getInteractResult(::Player& player, ::BlockPos const& pos, uchar face, ::HandSlot handSlot);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color getSignTextColorFromDyeItem(::Item const& dyeItem);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, bool onGround, ::SignBlock::SignType signType);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB const& $getVisualShape(::Block const& block, ::AABB& bufferAABB) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::AABB $getCollisionShape(
        ::Block const&,
        ::IConstBlockSource const&,
        ::BlockPos const&,
        ::optional_ref<::GetCollisionShapeInterface const>
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;

    MCNAPI ::ItemInstance $asItemInstance(::Block const&, ::BlockActor const*) const;

    MCNAPI bool $mayPlace(::BlockSource& region, ::BlockPos const& pos, uchar face) const;

    MCNAPI void $neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    MCNAPI bool $canSurvive(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isInteractiveBlock() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getYRotationInDegrees(::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $_canSurvive(::BlockSource& region, ::BlockPos const& pos, uchar face) const;

    MCNAPI ::ItemInstance $_getItemInstance() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
