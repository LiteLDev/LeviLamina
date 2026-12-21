#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Mesh {

struct ModelAsset {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf364e3;
    ::ll::UntypedStorage<8, 24> mUnk67709b;
    ::ll::UntypedStorage<8, 32> mUnk931d27;
    ::ll::UntypedStorage<4, 12> mUnkc5b64a;
    ::ll::UntypedStorage<4, 12> mUnk7107a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ModelAsset(::Editor::Mesh::ModelAsset&&);

    MCNAPI ~ModelAsset();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ModelAsset& operator=(ModelAsset const&);
    ModelAsset();
#endif

#if defined(LL_PLAT_C)
    ModelAsset& operator=(ModelAsset const&);
    ModelAsset();
    ModelAsset(ModelAsset const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Editor::Mesh::ModelAsset&&);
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
