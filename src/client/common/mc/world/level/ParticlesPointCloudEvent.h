#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

class ParticlesPointCloudEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ParticleType                             mParticleType;
    ::std::vector<::std::pair<::Vec3, ::Vec3>> mParticles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ParticlesPointCloudEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticlesPointCloudEvent() = default;

    explicit ParticlesPointCloudEvent(::ParticleType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
