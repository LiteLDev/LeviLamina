#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace ParticleSystem { class ParticleEffect; }
// clang-format on

class ParticleEffectInfo : public ::std::enable_shared_from_this<::ParticleEffectInfo> {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                      mName;
    ::HashedString                                      mContainerName;
    ::std::shared_ptr<::ParticleSystem::ParticleEffect> mPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::ParticleSystem::ParticleEffect> getEffectPtr();
    // NOLINTEND
};
