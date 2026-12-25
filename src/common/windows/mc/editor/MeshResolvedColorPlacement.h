#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct MeshResolvedColorPlacement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1dabac;
    ::ll::UntypedStorage<4, 16> mUnkf2c7d2;
    ::ll::UntypedStorage<8, 32> mUnk7cbb5e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~MeshResolvedColorPlacement();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MeshResolvedColorPlacement& operator=(MeshResolvedColorPlacement const&);
    MeshResolvedColorPlacement();
#endif

#if defined(LL_PLAT_C)
    MeshResolvedColorPlacement& operator=(MeshResolvedColorPlacement const&);
    MeshResolvedColorPlacement();
    MeshResolvedColorPlacement(MeshResolvedColorPlacement const&);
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
