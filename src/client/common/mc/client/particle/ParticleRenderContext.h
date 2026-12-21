#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ParticleEngine;
class ScreenContext;
class Tessellator;
class Vec3;
// clang-format on

struct ParticleRenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ScreenContext&        mScreenContext;
    ::Tessellator&          mTessellator;
    ::Vec3 const&           mCameraTargetPosition;
    ::Vec3 const&           mCameraPosition;
    float const             mMinDistSquare;
    ::ParticleEngine const& mParticleEngine;
    float const             a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParticleRenderContext(::ScreenContext&, ::Vec3 const&, ::Vec3 const&, float, ::ParticleEngine const&);
#endif

#if defined(LL_PLAT_A)
    ParticleRenderContext(::ScreenContext&, ::Vec3 const&, ::Vec3 const&, float const, ::ParticleEngine const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleRenderContext& operator=(ParticleRenderContext const&);
    ParticleRenderContext();
    // NOLINTEND
};
