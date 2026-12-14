#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_110/voxelshape/Description.h"
#include "mc/deps/shared_types/v1_21_110/voxelshape/Shape.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_110 {

struct VoxelShapeDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_110::Description mDescription;
    ::SharedTypes::v1_21_110::Shape       mShape;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VoxelShapeDocument();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_110
