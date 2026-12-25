#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"
#include "mc/deps/core/container/DenseEnumMap.h"
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/shared_types/v1_26_0/block/DetectionRule.h"
#include "mc/deps/shared_types/v1_26_20/block/LavaFlammable.h"
#include "mc/deps/voxel_shapes/RegistryHandle.h"
#include "mc/world/level/block/BurnOdds.h"
#include "mc/world/level/block/FlameOdds.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockTransformationComponent;
struct BlockCollisionBoxComponent;
struct BlockDestructibleByMiningComponent;
struct BlockGeometryComponent;
struct BlockRedstoneComponent;
struct BlockSelectionBoxComponent;
// clang-format on

struct BlockComponentDirectData {
public:
    // BlockComponentDirectData inner types define
    enum class LayerBitMask : LL_PLATVAL_CA(int, uint){
        NONE      = 0,
        INIT      = 1,
        RENDERING = 2,
    };

    using FaceShapeHandles = ::Bedrock::DenseEnumMap<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle, 6>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockTransformationComponent const*                                            mBlockTransformationComponent;
    ::BlockCollisionBoxComponent const*                                              mBlockCollisionBoxComponent;
    ::BlockSelectionBoxComponent const*                                              mBlockSelectionBoxComponent;
    ::BlockRedstoneComponent const*                                                  mBlockRedstoneComponent;
    ::BlockGeometryComponent const*                                                  mBlockGeometryComponent;
    bool                                                                             mIsFullBlock;
    bool                                                                             mUseNewTessellation;
    bool                                                                             mNeedsLegacyTopRotation;
    bool                                                                             mIsOpaqueFullBlock;
    ::Brightness                                                                     mLightEmission;
    ::Brightness                                                                     mLight;
    ::SharedTypes::v1_26_20::LavaFlammable                                           mLavaFlammable;
    ::FlameOdds                                                                      mFlameOdds;
    ::BurnOdds                                                                       mBurnOdds;
    float                                                                            mExplosionResistance;
    float                                                                            mFriction;
    float                                                                            mDestroySpeed;
    ::SharedTypes::v1_26_0::DetectionRule                                            mWaterDetectionRule;
    ::VoxelShapes::RegistryHandle                                                    mOcclusionShapeHandle;
    ::Bedrock::DenseEnumMap<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle, 6> mOcclusionShapeHandlesByFace;
    ::BlockComponentDirectData::LayerBitMask                                         mFinalized;
    ::BlockDestructibleByMiningComponent const*                                      mDestructibleByMiningComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _finalizeInit(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI bool _useNewTessellationInternal() const;

    MCNAPI ::BlockCollisionBoxComponent const* blockCollisionBoxComponent() const;

    MCNAPI ::BlockGeometryComponent const* blockGeometryComponent() const;

    MCNAPI ::BlockRedstoneComponent const* blockRedstoneComponent() const;

    MCNAPI ::BlockSelectionBoxComponent const* blockSelectionBoxComponent() const;

    MCNAPI ::BlockTransformationComponent const* blockTransformationComponent() const;

    MCNAPI ::BlockDestructibleByMiningComponent const* destructibleByMiningComponent() const;

    MCNAPI void finalize(::Block const& block, ::BlockComponentDirectData::LayerBitMask layersToFinalize);

    MCNAPI int getBurnOdds() const;

    MCNAPI float getDestroySpeed() const;

    MCNAPI float getExplosionResistance() const;

    MCNAPI int getFlameOdds() const;

    MCNAPI float getFriction() const;

    MCNAPI ::VoxelShapes::RegistryHandle getOcclusionFaceShapeHandle(uchar const face) const;

    MCNAPI ::VoxelShapes::RegistryHandle getOcclusionShapeHandle() const;

    MCNAPI ::SharedTypes::v1_26_0::DetectionRule getWaterDetectionRule() const;

    MCNAPI bool isFinalized(::BlockComponentDirectData::LayerBitMask layers) const;

    MCNAPI bool isFullBlockGeometry() const;

    MCNAPI bool isLavaFlammable() const;

    MCNAPI bool isOpaqueFullBlock() const;

    MCNAPI ::Brightness light() const;

    MCNAPI ::Brightness lightEmission() const;

    MCNAPI void setUseNewTessellation(bool enabled);
#endif
    // NOLINTEND
};
