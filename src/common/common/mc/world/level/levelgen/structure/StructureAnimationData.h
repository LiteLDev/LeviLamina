#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/levelgen/structure/StructureSettings.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class CommandArea;
class CompoundTag;
// clang-format on

class StructureAnimationData {
public:
    // member variables
    // NOLINTBEGIN
    uint64                           mTickQueued;
    ::std::string                    mStructureName;
    ::StructureSettings              mStructureSettings;
    uint                             mBlocksPlaced;
    uint                             mTotalBlocks;
    uchar                            mInitialStructureVersion;
    ::std::unique_ptr<::CommandArea> mCmdArea;
    ::BlockPos                       mPlacementPos;
    uint                             mQueueID;
    ::DimensionType                  mTargetDimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructureAnimationData(::StructureAnimationData&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) StructureAnimationData(::std::unique_ptr<::CommandArea> cmdArea, uint64 tickQueued, ::std::string const& structureName, ::StructureSettings const& structureSettings, uchar structureVersion, ::BlockPos const& placementPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~StructureAnimationData();

#if defined(LL_PLAT_A)
    MCNAPI bool allBlocksPlaced() const;

    MCNAPI uint getBlocksExpectedToPlace(uint64 currentTick) const;

    MCNAPI uint getBlocksPlaced() const;

    MCNAPI ::BlockSource& getDimensionBlockSource() const;

    MCNAPI ::BlockPos const& getPosition() const;

    MCNAPI uint getQueueID() const;

    MCNAPI ::std::string const& getStructureName() const;

    MCNAPI ::StructureSettings const& getStructureSettings() const;

    MCNAPI uchar getStructureVersion() const;

    MCNAPI ::DimensionType const& getTargetDimension() const;

    MCNAPI uint getTotalBlocks() const;
#endif

    MCNAPI ::CompoundTag& serialize(::CompoundTag& tag);

#if defined(LL_PLAT_A)
    MCNAPI void setBlocksPlaced(uint blocksPlaced);

    MCNAPI void setCmdArea(::std::unique_ptr<::CommandArea> cmdArea);

    MCNAPI void setQueueID(uint queueID);

    MCNAPI void setTargetDimension(::DimensionType const& targetDimension);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureAnimationData& operator=(StructureAnimationData const&);
    StructureAnimationData();
    StructureAnimationData(StructureAnimationData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::StructureAnimationData load(::std::string const& key, ::CompoundTag const& tag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::StructureAnimationData&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::std::unique_ptr<::CommandArea> cmdArea,
        uint64                           tickQueued,
        ::std::string const&             structureName,
        ::StructureSettings const&       structureSettings,
        uchar                            structureVersion,
        ::BlockPos const&                placementPos
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
