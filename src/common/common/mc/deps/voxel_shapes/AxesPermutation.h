#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/DenseEnumMap.h"
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/voxel_shapes/Axis.h"

namespace VoxelShapes {

class AxesPermutation : public ::ll::IndirectReturn<AxesPermutation> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::DenseEnumMap<::VoxelShapes::Axis, ::VoxelShapes::Axis, (::VoxelShapes::Axis)3> mAxisPermutation;
    ::Bedrock::EnumSet<::VoxelShapes::Axis, (::VoxelShapes::Axis)3>                           mIsAxisInverted;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AxesPermutation(
        ::Bedrock::DenseEnumMap<::VoxelShapes::Axis, ::VoxelShapes::Axis, (::VoxelShapes::Axis)3>,
        ::Bedrock::EnumSet<::VoxelShapes::Axis, (::VoxelShapes::Axis)3>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AxesPermutation();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::VoxelShapes::AxesPermutation const& Identity();

#if !defined(LL_PLAT_A)
    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateX180();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateX270();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateX90();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateY180();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateY270();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateY90();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateZ180();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateZ270();

    MCNAPI static ::VoxelShapes::AxesPermutation const& RotateZ90();
#endif
    // NOLINTEND
};

} // namespace VoxelShapes
