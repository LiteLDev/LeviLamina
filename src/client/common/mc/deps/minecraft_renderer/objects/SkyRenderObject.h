#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/LinearAllocator.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/resources/ServerTexture.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

struct SkyRenderObject {
public:
#if defined(LL_PLAT_A)
    LL_PLATVAL_SC(MCAPI, MCNAPI) ~SkyRenderObject();
#else
    LLAPI ~SkyRenderObject();
#endif

public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::std::shared_ptr<::mce::Mesh>                                         mSkyMesh;
            ::std::shared_ptr<::mce::Mesh>                                         mStarsMesh;
            ::std::shared_ptr<::mce::Mesh>                                         mSunMesh;
            ::std::shared_ptr<::mce::Mesh>                                         mMoonMesh;
            ::mce::TexturePtr                                                      mEndSkyTex;
            ::mce::TexturePtr                                                      mEndFlashTex;
            ::mce::TexturePtr                                                      mSunTex;
            ::mce::TexturePtr                                                      mMoonTex;
            ::std::vector<::mce::TexturePtr, ::LinearAllocator<::mce::TexturePtr>> mCubemapTextures;
            ::mce::ServerTexture                                                   mCubemapTexture;
            ::mce::MaterialPtr const*                                              mCubemapMaterial;
            ::mce::MaterialPtr const*                                              mSkyMaterial;
            ::mce::MaterialPtr const*                                              mStarsMaterial;
            ::mce::MaterialPtr const*                                              mSunMoonMaterial;
            float                                                                  mOrbitalOffsetDegrees;
            float                                                                  mTimeOfDay;
            float                                                                  mStarBrightness;
            float                                                                  mSunAngleOne;
            float                                                                  mFogLevel;
            float                                                                  mAmbientBrightness;
            float                                                                  mSkyDarken;
        };
        ::ll::UntypedStorage<1, 1> _;
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SkyRenderObject(::SkyRenderObject&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkyRenderObject& operator=(SkyRenderObject const&);
    SkyRenderObject();
    SkyRenderObject(SkyRenderObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SkyRenderObject&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
