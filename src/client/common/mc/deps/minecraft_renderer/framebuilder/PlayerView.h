#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/ViewType.h"

namespace mce::framebuilder::bgfxbridge {

struct PlayerView {
public:
    // PlayerView inner types declare
    // clang-format off
    struct ShadowCamera;
    // clang-format on

    // PlayerView inner types define
    struct ShadowCamera {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 280> mCamera;
        uchar                        mCascadeIndex;
        ::ll::UntypedStorage<4, 32>  mRenderingParameters;
        bool                         mShouldRender;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~ShadowCamera();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ShadowCamera(::mce::framebuilder::bgfxbridge::PlayerView::ShadowCamera const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ShadowCamera& operator=(ShadowCamera const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::mce::framebuilder::bgfxbridge::PlayerView::ShadowCamera const&);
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

public:
    // member variables
    // NOLINTBEGIN
    uchar const                                                                    mPlayerId;
    ::ll::UntypedStorage<8, 280>                                                   mSceneCamera;
    ::ll::UntypedStorage<8, 280>                                                   mPlayerItemInHandCamera;
    ::ll::UntypedStorage<8, 288>                                                   mUICamera;
    ::std::vector<ushort> const                                                    mViewSets;
    float const                                                                    mShadowFadeDistance;
    ::glm::vec<4, uchar> const                                                     mCascadesPerSet;
    ::std::vector<::mce::framebuilder::bgfxbridge::PlayerView::ShadowCamera> const mShadowCascades;
    ::mce::framebuilder::bgfxbridge::PlayerView::ShadowCamera const                mPlayerShadowCamera;
    ::mce::framebuilder::bgfxbridge::PlayerView::ShadowCamera const                mCloudShadow;
    bool const                                                                     mIsUnderWater;
    ::mce::framebuilder::ViewType                                                  viewType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerView(::mce::framebuilder::bgfxbridge::PlayerView const&);

    MCNAPI PlayerView(::mce::framebuilder::bgfxbridge::PlayerView&&);

    MCNAPI ~PlayerView();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerView& operator=(PlayerView const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::mce::framebuilder::bgfxbridge::PlayerView const&);

    MCNAPI void* $constructor(::mce::framebuilder::bgfxbridge::PlayerView&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce::framebuilder::bgfxbridge
