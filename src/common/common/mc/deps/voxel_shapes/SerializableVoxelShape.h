#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/voxel_shapes/SerializableCells.h"

namespace VoxelShapes {

struct SerializableVoxelShape {
public:
    // member variables
    // NOLINTBEGIN
    ::VoxelShapes::SerializableCells mCells;
    ::std::vector<float>             mXCoords;
    ::std::vector<float>             mYCoords;
    ::std::vector<float>             mZCoords;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SerializableVoxelShape(::VoxelShapes::SerializableVoxelShape const&);

    MCNAPI ~SerializableVoxelShape();

#if !defined(LL_PLAT_A)
    MCNAPI ::VoxelShapes::SerializableVoxelShape& operator=(::VoxelShapes::SerializableVoxelShape const&);
#endif

    MCNAPI ::VoxelShapes::SerializableVoxelShape& operator=(::VoxelShapes::SerializableVoxelShape&&);

#if defined(LL_PLAT_A)
    MCNAPI SerializableVoxelShape(::VoxelShapes::SerializableVoxelShape&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SerializableVoxelShape& operator=(SerializableVoxelShape const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::VoxelShapes::SerializableVoxelShape const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::VoxelShapes::SerializableVoxelShape&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace VoxelShapes
