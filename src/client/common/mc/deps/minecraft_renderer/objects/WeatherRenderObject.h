#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/resources/ServerTexture.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

struct WeatherRenderObject {
public:
    // WeatherRenderObject inner types declare
    // clang-format off
    struct PreviousPosition;
    struct RuntimeValues;
    struct RenderRuntimeSettings;
    struct WeatherParameters;
    // clang-format on

    // WeatherRenderObject inner types define
    enum class PrecipitationType : LL_PLATVAL_SC(uint, int){
        PRECIPITATION_RAIN        = 0,
        PRECIPITATION_SNOW        = 1,
        PRECIPITATION_PLANKTON    = 2,
        PRECIPITATION_RED_SPORES  = 3,
        PRECIPITATION_BLUE_SPORES = 4,
        PRECIPITATION_ASH         = 5,
        PRECIPITATION_WHITE_ASH   = 6,
        PRECIPITATION_COUNT       = 7,
    };

    struct PreviousPosition {
    public:
        // member variables
        // NOLINTBEGIN
        ::glm::vec4 mPositionOffset;
        ::glm::vec4 mForward;
        // NOLINTEND
    };

    struct RuntimeValues {
    public:
        // member variables
        // NOLINTBEGIN
        float       m_fSpeedScale;
        float       m_fWindScale;
        ::glm::vec3 m_vWind;
        ::glm::vec3 m_vOffset;
        ::glm::vec3 m_vRandom;
        ::glm::vec3 m_vSnowOffset;
        ::glm::vec3 m_vRandomDir;
        int         m_ParticleIndexOffset;
        // NOLINTEND
    };

    struct RenderRuntimeSettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::WeatherRenderObject::RuntimeValues t0;
        ::WeatherRenderObject::RuntimeValues t;
        bool                                 resetMotion;
        // NOLINTEND
    };

    struct WeatherParameters {
    public:
        // member variables
        // NOLINTBEGIN
        float fSpeed;
        float fLength;
        float fWidth;
        float fAlpha;
        float fWindScale;
        bool  bNormalizeWind;
        float fGravityScale;
        float fRandomDirScale;
        float fDespawnProbability;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::Mesh>                                                  mParticleMesh;
    ::mce::TexturePtr                                                               mWeatherTexture;
    ::mce::ServerTexture                                                            mWeatherSnowOcclusionTexture;
    ::mce::ServerTexture                                                            mWeatherOcclusionTexture;
    ::mce::ServerTexture                                                            mBrightnessTexture;
    int                                                                             mOcclusionHeightOffset;
    ::mce::MaterialPtr const*                                                       mRainMat;
    ::mce::MaterialPtr const*                                                       mSnowMat;
    ::mce::MaterialPtr const*                                                       mPlanktonMat;
    ::mce::MaterialPtr const*                                                       mRedSporesMat;
    ::mce::MaterialPtr const*                                                       mBlueSporesMat;
    ::mce::MaterialPtr const*                                                       mAshMat;
    ::mce::MaterialPtr const*                                                       mWhiteAshMat;
    ::std::array<::WeatherRenderObject::WeatherParameters, 7>                       mParams;
    ::std::array<::std::array<::WeatherRenderObject::RenderRuntimeSettings, 10>, 7> mSettings;
    float                                                                           mDensityRain;
    float                                                                           mDensitySnow;
    float                                                                           mDensityPlankton;
    float                                                                           mDensityRedSpores;
    float                                                                           mDensityBlueSpores;
    float                                                                           mDensityAsh;
    float                                                                           mDensityWhiteAsh;
    float                                                                           mParticleBoxSize;
    float                                                                           mLuminance;
    int                                                                             mParticleCount;
    ::glm::vec3                                                                     mLastOcclusionBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WeatherRenderObject(::WeatherRenderObject&&);

    MCNAPI ~WeatherRenderObject();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WeatherRenderObject& operator=(WeatherRenderObject const&);
    WeatherRenderObject();
    WeatherRenderObject(WeatherRenderObject const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WeatherRenderObject&&);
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
