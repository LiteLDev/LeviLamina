#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/math/Vec4.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/block/BrightnessPair.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
struct MERSUniformData;
struct PBRTexturePtrs;
// clang-format on

class ParticleRenderData {
public:
    // ParticleRenderData inner types declare
    // clang-format off
    struct ParticleData;
    // clang-format on

    // ParticleRenderData inner types define
    enum class FaceCameraMode : int {
        None               = 0,
        RotateXYZ          = 1,
        RotateY            = 2,
        LookatXYZ          = 3,
        LookatY            = 4,
        LookatDirection    = 5,
        DirectionX         = 6,
        DirectionY         = 7,
        DirectionZ         = 8,
        EmitterTransformXY = 9,
        EmitterTransformXZ = 10,
        EmitterTransformYZ = 11,
    };

    struct ParticleData {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::Color                         mColor;
        ::BrightnessPair                     mAmbientLighting;
        ::mce::Color                         mLightColor;
        ::Vec2                               mUV0;
        ::Vec2                               mUV1;
        ::Vec3                               mWorldPos;
        ::Vec3                               mParticleDirection;
        ::Vec2                               mSize;
        ::Vec4                               mRandomNumbers;
        float                                mRotation;
        ushort                               mTextureIdx;
        ushort                               mMaterialIdx;
        ::ParticleRenderData::FaceCameraMode mFaceCameraMode;
        ::Matrix                             mCustomOrientation;
        uint                                 mParticleType;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ParticleData(
            ::Vec3 const&                        worldPos,
            ::Vec3 const&                        direction,
            ::mce::Color const&                  color,
            ::BrightnessPair const&              ambientLighting,
            ::mce::Color const&                  lightColor,
            ::Vec2 const&                        uv0,
            ::Vec2 const&                        uv1,
            ::Vec2 const&                        size,
            ::Vec4 const&                        randomNumbers,
            float                                rotation,
            ushort                               textureIdx,
            ushort                               materialIdx,
            ::ParticleRenderData::FaceCameraMode faceCameraMode,
            ::Matrix const&                      customOrientation,
            uint                                 particleType
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ParticleData() = default;

#if defined(LL_PLAT_C)
        ParticleData(
            ::Vec3 const&                        worldPos,
            ::Vec3 const&                        direction,
            ::mce::Color const&                  color,
            ::BrightnessPair const&              ambientLighting,
            ::mce::Color const&                  lightColor,
            ::Vec2 const&                        uv0,
            ::Vec2 const&                        uv1,
            ::Vec2 const&                        size,
            ::Vec4 const&                        randomNumbers,
            float                                rotation,
            ushort                               textureIdx,
            ushort                               materialIdx,
            ::ParticleRenderData::FaceCameraMode faceCameraMode,
            ::Matrix const&                      customOrientation,
            uint                                 particleType
        );
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::Vec3 const&                        worldPos,
            ::Vec3 const&                        direction,
            ::mce::Color const&                  color,
            ::BrightnessPair const&              ambientLighting,
            ::mce::Color const&                  lightColor,
            ::Vec2 const&                        uv0,
            ::Vec2 const&                        uv1,
            ::Vec2 const&                        size,
            ::Vec4 const&                        randomNumbers,
            float                                rotation,
            ushort                               textureIdx,
            ushort                               materialIdx,
            ::ParticleRenderData::FaceCameraMode faceCameraMode,
            ::Matrix const&                      customOrientation,
            uint                                 particleType
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ParticleRenderData::ParticleData> mParticles;
    ::std::vector<::std::optional<::MERSUniformData>> mMERSUniforms;
    ::std::vector<::PBRTexturePtrs>                   mTexturesList;
    ::std::vector<::mce::MaterialPtr>                 mMaterialsList;
    ::std::unordered_map<::HashedString, ushort>      mTexturesMap;
    ::std::unordered_map<::HashedString, ushort>      mMaterialsMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParticleRenderData();

#if defined(LL_PLAT_A)
    MCNAPI ushort addMaterial(::mce::MaterialPtr const& materialPtr);

    MCNAPI ushort addTexture(::PBRTexturePtrs const& texturePtr, ::std::optional<::MERSUniformData> const& mersUniform);
#endif

    MCNAPI void reset();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleRenderData() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
