#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
namespace LightPropagation { class LightVolumeManager; }
// clang-format on

struct GameplayRelatedRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseActorRenderContext*                                 mContext;
    ::Vec3                                                    mCameraTargetPos;
    ::ll::UntypedStorage<4, 28>                               mFog;
    ::mce::Color                                              mCurrentShaderColor;
    uchar                                                     mClientID;
    ::std::optional<::glm::vec4>                              mNormalizedClipRegion;
    ::std::shared_ptr<::LightPropagation::LightVolumeManager> mLightVolumeManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GameplayRelatedRenderData();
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
