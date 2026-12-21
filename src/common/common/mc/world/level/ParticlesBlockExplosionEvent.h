#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class ParticlesBlockExplosionEvent {
public:
    // member variables
    // NOLINTBEGIN
    float                 mRadius;
    ::Vec3                mOrigin;
    ::std::vector<::Vec3> mPositions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ParticlesBlockExplosionEvent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addExplodePosition(::Vec3 const& position);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void load(::CompoundTag const& data);
#endif

    MCNAPI ::std::unique_ptr<::CompoundTag> save() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticlesBlockExplosionEvent() = default;

    ParticlesBlockExplosionEvent(::Vec3 const&, float);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
