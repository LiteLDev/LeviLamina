#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ClientPBRTextureData;
class DrawsByRenderController;
class DrawsByTexture;
class RenderController;
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

class SortedMeshDrawList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DrawsByRenderController> mDrawsByRenderController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI ::DrawsByTexture* getDraw(
        ::RenderController const*     renderController,
        ::mce::MaterialPtr const&     materialPtr,
        ::mce::Mesh*                  mesh,
        ::ClientPBRTextureData const& textures
    );

#if defined(LL_PLAT_A)
    MCNAPI ~SortedMeshDrawList();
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
