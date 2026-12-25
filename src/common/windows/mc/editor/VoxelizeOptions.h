#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct VoxelizeOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk551190;
    ::ll::UntypedStorage<4, 12> mUnk8649aa;
    ::ll::UntypedStorage<4, 12> mUnk52fed2;
    ::ll::UntypedStorage<4, 12> mUnk63cbbe;
    ::ll::UntypedStorage<8, 32> mUnk289890;
    ::ll::UntypedStorage<8, 32> mUnk9605d0;
    ::ll::UntypedStorage<4, 4>  mUnk54ab82;
    ::ll::UntypedStorage<4, 4>  mUnk660e76;
    ::ll::UntypedStorage<8, 64> mUnk2644d5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~VoxelizeOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    VoxelizeOptions& operator=(VoxelizeOptions const&);
    VoxelizeOptions();
#endif

#if defined(LL_PLAT_C)
    VoxelizeOptions& operator=(VoxelizeOptions const&);
    VoxelizeOptions();
    VoxelizeOptions(VoxelizeOptions const&);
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
