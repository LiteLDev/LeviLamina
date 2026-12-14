#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/comprehensive/ParticleType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class CompoundTag;
class HashedString;
class MolangVariableMap;
class Particle;
class Vec3;
#endif
// clang-format on

class ParticleSystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ParticleSystemInterface() = default;

    virtual float getDistanceToCameraSqr(::Vec3 const& pos) const = 0;

    virtual int getViewDistanceChunks() const = 0;

    virtual float getParticleViewDistance() const = 0;

    virtual ::Particle*
    instance(::ParticleType type, ::Vec3 const& pos, ::Vec3 const& dir, int data, ::CompoundTag const* tag) = 0;

    virtual void addParticleEffect(
        ::HashedString const&      effect,
        ::Vec3 const&              emitterPosition,
        ::MolangVariableMap const& molangVariables
    ) = 0;
#endif
    // NOLINTEND
};
