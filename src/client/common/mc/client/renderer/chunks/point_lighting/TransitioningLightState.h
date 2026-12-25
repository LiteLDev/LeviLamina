#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/AnalyticLightResources.h"
#include "mc/client/renderer/chunks/point_lighting/BakedLightResources.h"

namespace PointLighting {

struct TransitioningLightState {
public:
    // TransitioningLightState inner types define
    enum class Phase : uchar {
        Acquiring     = 0,
        Acquired      = 1,
        Transitioning = 2,
        Finalize      = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PointLighting::TransitioningLightState::Phase                                               mPhase;
    float                                                                                         mCurrentBlendFactor;
    ::std::variant<::PointLighting::BakedLightResources, ::PointLighting::AnalyticLightResources> mResources;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TransitioningLightState(
        ::std::variant<::PointLighting::BakedLightResources, ::PointLighting::AnalyticLightResources>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransitioningLightState();
    // NOLINTEND
};

} // namespace PointLighting
