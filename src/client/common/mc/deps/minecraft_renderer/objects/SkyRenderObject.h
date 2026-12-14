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
#if defined(LL_PLAT_A)
    MCNAPI SkyRenderObject(::SkyRenderObject&&);

    MCNAPI ~SkyRenderObject();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SkyRenderObject& operator=(SkyRenderObject const&);
    SkyRenderObject();
    SkyRenderObject(SkyRenderObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SkyRenderObject&&);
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
