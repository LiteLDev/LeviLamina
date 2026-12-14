#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace PointLighting { class LightLODResourceManager; }
namespace PointLighting { struct ManagedPointLight; }
template <typename T0> class LightContainer;
// clang-format on

namespace PointLighting {

struct PointLightTieredScoresPolicies {
public:
    // member variables
    // NOLINTBEGIN
    ::LightContainer<::PointLighting::ManagedPointLight>& mLightContainer;
    ::PointLighting::LightLODResourceManager&             mLODResourceManager;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PointLightTieredScoresPolicies& operator=(PointLightTieredScoresPolicies const&);
    PointLightTieredScoresPolicies();
#endif
    // NOLINTEND
};

} // namespace PointLighting
