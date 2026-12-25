#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
class BlockType;
namespace VoxelShapes { class VoxelShapeRegistry; }
// clang-format on

namespace BlockVoxelShapeComponentsFinalizerHelper {

struct VoxelShapeFinalizationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockComponentStorage&           mComponents;
    ::VoxelShapes::VoxelShapeRegistry& mVoxelShapeRegistry;
    bool const                         mIsVanillaBlock;
    ::BlockType const&                 mBlockType;
    bool const                         mIsPermutation;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VoxelShapeFinalizationContext(
        ::BlockComponentStorage&,
        ::VoxelShapes::VoxelShapeRegistry&,
        bool,
        ::BlockType const&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoxelShapeFinalizationContext& operator=(VoxelShapeFinalizationContext const&);
    VoxelShapeFinalizationContext();
    // NOLINTEND
};

} // namespace BlockVoxelShapeComponentsFinalizerHelper
