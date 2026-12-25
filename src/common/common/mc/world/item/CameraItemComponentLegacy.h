#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/components/ICameraItemComponent.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CameraCallbacks;
class CompoundTag;
class Item;
class ItemStack;
class Player;
class Vec3;
namespace Json { class Value; }
// clang-format on

class CameraItemComponentLegacy : public ::ICameraItemComponent {
public:
    // CameraItemComponentLegacy inner types define
    enum class UseAction : uchar {
        None  = 0,
        Place = 1,
        Use   = 2,
    };

#if !defined(LL_PLAT_A)
    using PlaceCallback = ::std::function<void(::Vec3 const&, ::Player&)>;

    using UseCallback = ::std::function<void(::Player&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    float              mBlackBarsDuration;
    float              mBlackBarsScreenRatio;
    float              mShutterScreenRatio;
    float              mShutterDuration;
    float              mPictureDuration;
    float              mSlideAwayDuration;
    bool               mPlacingTripod;
    uint64             mPlacingTripodClientTick;
    uint64             mPlacingTripodServerTick;
    ::CameraCallbacks* mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CameraItemComponentLegacy() /*override*/;

    virtual void takePictureNow(::Player& player, ::Actor* camera, ::Actor* target) /*override*/;

    virtual void use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot) /*override*/;

    virtual void releaseUsing(::ItemStack& instance, ::Player& player, int durationLeft) /*override*/;

    virtual bool useOn(
        ::ItemStack&      instance,
        ::Actor&          actor,
        ::BlockPos const& blockPos,
        uchar             face,
        ::Vec3 const&,
        ::HandSlot handSlot
    ) /*override*/;

    virtual bool canPlace(::ItemStack const& instance, ::Actor& actor, ::BlockPos const& blockPos, uchar face) const
        /*override*/;

    virtual float blackBarsDuration() const /*override*/;

    virtual float blackBarsScreenRatio() const /*override*/;

    virtual float shutterScreenRatio() const /*override*/;

    virtual float shutterDuration() const /*override*/;

    virtual float pictureDuration() const /*override*/;

    virtual float slideAwayDuration() const /*override*/;

    virtual void registerCallbacks(::CameraCallbacks* callbacks) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CameraItemComponentLegacy(::Item& owner);
#endif

    MCNAPI ::std::unique_ptr<::CompoundTag> buildNetworkTag() const;

    MCNAPI bool init(::Json::Value const& data, ::MolangVersion);

#if defined(LL_PLAT_A)
    MCNAPI ::CameraItemComponentLegacy::UseAction _tryPlace(
        ::ItemStack const& instance,
        ::Actor&           actor,
        ::BlockPos const&  blockPos,
        uchar              face,
        ::Vec3&            spawnPos
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CameraItemComponentLegacy(::Item& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraItemComponentLegacy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::CameraItemComponentLegacy::UseAction
    _tryPlace(::ItemStack const& instance, ::Actor& actor, ::BlockPos const& blockPos, uchar face, ::Vec3& spawnPos);
#endif

    MCNAPI static ::Json::Value initializeFromNetwork(::CompoundTag const& tag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Item& owner);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $takePictureNow(::Player& player, ::Actor* camera, ::Actor* target);

    MCNAPI void $use(::ItemStack& instance, ::Player& player, ::HandSlot handSlot);

    MCNAPI void $releaseUsing(::ItemStack& instance, ::Player& player, int durationLeft);

    MCNAPI bool $useOn(
        ::ItemStack&      instance,
        ::Actor&          actor,
        ::BlockPos const& blockPos,
        uchar             face,
        ::Vec3 const&,
        ::HandSlot handSlot
    );

    MCNAPI bool $canPlace(::ItemStack const& instance, ::Actor& actor, ::BlockPos const& blockPos, uchar face) const;

    MCNAPI float $blackBarsDuration() const;

    MCNAPI float $blackBarsScreenRatio() const;

    MCNAPI float $shutterScreenRatio() const;

    MCNAPI float $shutterDuration() const;

    MCNAPI float $pictureDuration() const;

    MCNAPI float $slideAwayDuration() const;

    MCNAPI void $registerCallbacks(::CameraCallbacks* callbacks);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
