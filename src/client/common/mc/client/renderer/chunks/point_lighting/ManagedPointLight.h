#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/AnalyticLightResources.h"
#include "mc/client/renderer/chunks/point_lighting/BakedLightResources.h"
#include "mc/client/renderer/chunks/point_lighting/TransitioningLightState.h"
#include "mc/deps/minecraft_renderer/renderer/PointLightParameters.h"

namespace PointLighting {

struct ManagedPointLight {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::PointLightParameters                                                                   mLightParameters;
    ::std::variant<::PointLighting::BakedLightResources, ::PointLighting::AnalyticLightResources> mResources;
    ::std::optional<::PointLighting::TransitioningLightState>                                     mTransitionState;
    float                                                                                         mScore;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ManagedPointLight(::PointLighting::ManagedPointLight const&);

    MCNAPI ~ManagedPointLight();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ManagedPointLight& operator=(ManagedPointLight const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PointLighting::ManagedPointLight const&);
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

} // namespace PointLighting
