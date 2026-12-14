#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/world/item/FertilizerType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockDescriptor.h"
#endif
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/CropBlock.h"
#include "mc/world/level/block/CropGrowthTarget.h"
#include "mc/world/level/block/CropParams.h"
#include "mc/world/level/block/CropPlacementSurface.h"
#include "mc/world/level/block/FoliageBlock.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockPos;
class BlockSource;
class IConstBlockSource;
class ItemInstance;
// clang-format on

class TorchflowerCropBlock : public ::CropBlock {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ItemInstance const getBaseSeed() const /*override*/;

    virtual int getVariant(::Block const& block) const /*override*/;

    virtual ::AABB const& getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const /*override*/;

    virtual ::Block const& setGrowth(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Block const&    baseBlock,
        ushort            newGrowth,
        int               updateFlags
    ) const /*override*/;

    virtual bool
    onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* actor, ::FertilizerType fType) const
        /*override*/;

    virtual ~TorchflowerCropBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TorchflowerCropBlock(::std::string const& nameId, int id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TorchflowerCropBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& nameId, int id);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemInstance const $getBaseSeed() const;

    MCNAPI int $getVariant(::Block const& block) const;

    MCNAPI ::AABB const& $getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const;

    MCNAPI ::Block const& $setGrowth(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Block const&    baseBlock,
        ushort            newGrowth,
        int               updateFlags
    ) const;

    MCNAPI bool
    $onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* actor, ::FertilizerType fType) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
