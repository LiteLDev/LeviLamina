#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

struct CloudRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::std::vector<::mce::Mesh>> mCloudMeshes;
    ::mce::MaterialPtr const*                     mCloudMaterial;
    ::mce::Color                                  mCloudColor;
    ::glm::vec3                                   mCloudCenterPos;
    ::glm::vec3                                   mCloudOrigin;
    float                                         mYTranslation;
    bool                                          mIsFancy;
    int                                           mMeshSize;
    int                                           mGridSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CloudRenderObject();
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
