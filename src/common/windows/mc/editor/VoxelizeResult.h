#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct VoxelizeResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkd5e76b;
    ::ll::UntypedStorage<8, 24> mUnk59d3bb;
    ::ll::UntypedStorage<4, 12> mUnk270f20;
    ::ll::UntypedStorage<4, 12> mUnk8b72e8;
    ::ll::UntypedStorage<1, 1>  mUnk918cdc;
    ::ll::UntypedStorage<8, 32> mUnk214572;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~VoxelizeResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    VoxelizeResult& operator=(VoxelizeResult const&);
    VoxelizeResult();
#endif

#if defined(LL_PLAT_C)
    VoxelizeResult& operator=(VoxelizeResult const&);
    VoxelizeResult();
    VoxelizeResult(VoxelizeResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Mesh
