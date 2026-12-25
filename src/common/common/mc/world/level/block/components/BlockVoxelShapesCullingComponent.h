#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/DenseEnumMap.h"
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/voxel_shapes/RegistryHandle.h"

struct BlockVoxelShapesCullingComponent {
public:
    // BlockVoxelShapesCullingComponent inner types define
    using FaceShapeHandles = ::Bedrock::DenseEnumMap<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle, 6>;

public:
    // member variables
    // NOLINTBEGIN
    ::VoxelShapes::RegistryHandle                                                    mOcclusionShapeHandlePreFinalize;
    ::VoxelShapes::RegistryHandle                                                    mOcclusionShapeHandle;
    ::Bedrock::DenseEnumMap<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle, 6> mOcclusionShapeHandlesByFace;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockVoxelShapesCullingComponent() = default;

    explicit BlockVoxelShapesCullingComponent(::VoxelShapes::RegistryHandle);
    // NOLINTEND
};
