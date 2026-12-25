#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MeshRenderData;
namespace mce { struct ClientTexture; }
// clang-format on

class DrawsByTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ClientTexture const*     mTexture;
    ::std::vector<::MeshRenderData> mMeshes;
    ::std::vector<::DrawsByTexture> mDrawsByTexture;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DrawsByTexture();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
