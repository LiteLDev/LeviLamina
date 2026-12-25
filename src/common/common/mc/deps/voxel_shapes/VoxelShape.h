#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"
#include "mc/deps/voxel_shapes/Cells.h"
#include "mc/deps/voxel_shapes/JoinOperation.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Vec3;
namespace VoxelShapes { struct SerializableVoxelShape; }
// clang-format on

namespace VoxelShapes {

class VoxelShape {
public:
    // member variables
    // NOLINTBEGIN
    ::VoxelShapes::Cells               mCells;
    ::Bedrock::small_vector<float, 12> mXCoords;
    ::Bedrock::small_vector<float, 12> mYCoords;
    ::Bedrock::small_vector<float, 12> mZCoords;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VoxelShape(
        ::VoxelShapes::Cells               cells,
        ::Bedrock::small_vector<float, 12> xCoords,
        ::Bedrock::small_vector<float, 12> yCoords,
        ::Bedrock::small_vector<float, 12> zCoords
    );

    MCNAPI VoxelShape(::VoxelShapes::VoxelShape const&);

    MCNAPI VoxelShape(::VoxelShapes::VoxelShape&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~VoxelShape();

    MCNAPI ::VoxelShapes::VoxelShape computeFaceShape(uchar face) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;

    MCNAPI bool isUnitCube() const;
#endif

    MCNAPI ::VoxelShapes::VoxelShape& operator=(::VoxelShapes::VoxelShape&&);

    MCNAPI bool operator==(::VoxelShapes::VoxelShape const& rhs) const;

    MCNAPI ::VoxelShapes::SerializableVoxelShape toSerializable() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoxelShape& operator=(VoxelShape const&);
    VoxelShape();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::VoxelShapes::VoxelShape
    createCuboidShape(float xMin, float yMin, float zMin, float xMax, float yMax, float zMax);

    MCNAPI static ::VoxelShapes::VoxelShape createEmptyShape();

#if !defined(LL_PLAT_A)
    MCNAPI static ::VoxelShapes::VoxelShape createShapeFromAabbs(::gsl::span<::AABB const> boxes);
#endif

    MCNAPI static ::VoxelShapes::VoxelShape fromSerializable(::VoxelShapes::SerializableVoxelShape const& serializable);

#if !defined(LL_PLAT_S)
    MCNAPI static bool joinIsNotEmpty(
        ::VoxelShapes::VoxelShape const& first,
        ::VoxelShapes::VoxelShape const& second,
        ::VoxelShapes::JoinOperation     operation
    );
#endif

    MCNAPI static ::VoxelShapes::VoxelShape joinUnoptimized(
        ::VoxelShapes::VoxelShape const& first,
        ::VoxelShapes::VoxelShape const& second,
        ::VoxelShapes::JoinOperation     operation
    );

    MCNAPI static ::VoxelShapes::VoxelShape transform(
        ::VoxelShapes::VoxelShape shape,
        ::Vec3 const&             scale,
        ::Vec3 const&             scalePivot,
        ::Vec3 const&             rotation,
        ::Vec3 const&             rotationPivot,
        ::Vec3 const&             translation
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::VoxelShapes::VoxelShape createShapeFromAabbs(::gsl::span<::AABB const> boxes);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::VoxelShapes::VoxelShape const& emptyShape();
#endif

    MCNAPI static ::VoxelShapes::VoxelShape const& unitCubeShape();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::VoxelShapes::Cells               cells,
        ::Bedrock::small_vector<float, 12> xCoords,
        ::Bedrock::small_vector<float, 12> yCoords,
        ::Bedrock::small_vector<float, 12> zCoords
    );

    MCNAPI void* $constructor(::VoxelShapes::VoxelShape const&);

    MCNAPI void* $constructor(::VoxelShapes::VoxelShape&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace VoxelShapes
