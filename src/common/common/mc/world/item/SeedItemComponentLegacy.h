#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class CompoundTag;
class Item;
class ItemStack;
class Vec3;
namespace Json { class Value; }
// clang-format on

class SeedItemComponentLegacy {
public:
    // member variables
    // NOLINTBEGIN
    ::Item&                          mOwner;
    ::Block const*                   mResult;
    ::std::vector<::BlockDescriptor> mTargetLandBlocks;
    bool                             mPlantAtAnyVisibleSolidSurface;
    bool                             mIsPlanting;
    uchar                            mFaceToPlantAt;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SeedItemComponentLegacy(::Item& owner);

    MCNAPI ::std::unique_ptr<::CompoundTag> buildNetworkTag() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool canUseOn(::Actor& entity, ::BlockPos const& blockPos, uchar face) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool init(::Json::Value const& data, ::MolangVersion molangVersion);

#if defined(LL_PLAT_A)
    MCNAPI bool isPlanting() const;

    MCNAPI void setPlanting(bool planting);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool useOn(
        ::ItemStack&      instance,
        ::Actor&          actor,
        ::BlockPos const& blockPos,
        uchar             face,
        ::Vec3 const&     clickPos,
        ::HandSlot
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool useOn(
        ::ItemStack&      instance,
        ::Actor&          actor,
        ::BlockPos const& blockPos,
        uchar             face,
        ::Vec3 const&     clickPos,
        ::HandSlot const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SeedItemComponentLegacy& operator=(SeedItemComponentLegacy const&);
    SeedItemComponentLegacy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Json::Value initializeFromNetwork(::CompoundTag const& tag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Item& owner);
    // NOLINTEND
};
