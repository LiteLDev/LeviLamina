#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/particle/ParticleLayer.h"
#include "mc/client/renderer/texture/TextureUVCoordinateSet.h"
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/BrightnessPair.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class BlockSource;
class CompoundTag;
class ParticleEngine;
#endif
#if defined(LL_PLAT_A)
class Vec2;
#endif
#if !defined(LL_PLAT_S)
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
struct ParticleRenderContext;
#endif
// clang-format on

class Particle {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    float                    mCameraOffset;
    int                      mLifetime;
    ::TextureUVCoordinateSet mTex;
    float                    mU0;
    float                    mV0;
    int                      mAge;
    int                      mTicksSinceLastUpdate;
    float                    mSize;
    float                    mGravity;
    ::mce::Color             mColor;
    ::mce::Color             mVanillaLightColor;
    ::BrightnessPair         mAmbientLight;
    ::ParticleType           mType;
    ::ParticleLayer          mLayer;
    bool                     mUnlit;
    float                    mRoll;
    float                    mORoll;
    float                    mXa;
    float                    mZa;
    float                    mXa2;
    float                    mZa2;
    float                    mYa;
    ::BlockSource*           mRegion;
    ::Vec3                   mPosDelta;
    ::Vec3                   mPos;
    ::Vec3                   mPosOld;
    bool                     mNoPhysics;
    bool                     mOnGround;
    bool                     mVertexDataInitialized;
    ::AABB                   mBB;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Particle();

    virtual void init(::Vec3 const& pos, ::Vec3 const& dir, int scale, ::ParticleEngine& engine) = 0;

    virtual void addTagData(::CompoundTag const& tag);

    virtual void normalTick();

    virtual void tessellate(::ParticleRenderContext const& renderContext);

    virtual ::mce::TexturePtr const& getParticleTexture() const;

    virtual void setEmittingEntity(::Actor& entity);

    virtual bool _shouldUpdateVertexData(float sqDist);

    virtual void _calculateAmbientLight(float a);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void
    _init(::Vec3 const& pos, ::Vec3 const& dir, int scale, ::ParticleEngine& engine, ::CompoundTag const* tag);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void move(::Vec3 const& delta);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Particle(::BlockSource&, ::ParticleType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Particle();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void initStaticResources(::std::shared_ptr<::mce::TextureGroup> textureGroup);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec2 packLighting(::BrightnessPair const& ambientLighting, ::mce::Color const& lightColor);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::mce::TexturePtr& FLAME_ATLAS();

    MCNAPI static ::mce::TexturePtr& FORCEFIELD_ATLAS();

    MCNAPI static ::mce::TexturePtr& ITEMS_ATLAS();

    MCNAPI static ::mce::TexturePtr& PARTICLE_ATLAS();

    MCNAPI static ::mce::TexturePtr& TERRAIN_ATLAS();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $addTagData(::CompoundTag const& tag);

    MCNAPI void $normalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tessellate(::ParticleRenderContext const& renderContext);

    MCNAPI ::mce::TexturePtr const& $getParticleTexture() const;

    MCNAPI void $setEmittingEntity(::Actor& entity);

    MCNAPI bool $_shouldUpdateVertexData(float sqDist);

    MCNAPI void $_calculateAmbientLight(float a);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
