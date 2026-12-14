#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/renderer/chunks/point_lighting/LightingTier.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
namespace PointLighting { struct AnalyticLightResources; }
namespace PointLighting { struct BakedLightResources; }
namespace PointLighting { template <typename T0> class ILightLODResourceProvider; }
// clang-format on

namespace PointLighting {

class LightLODResourceManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::PointLighting::ILightLODResourceProvider<::PointLighting::BakedLightResources>>>
        mBakedLightResourceProviders;
    ::std::vector<
        ::std::shared_ptr<::PointLighting::ILightLODResourceProvider<::PointLighting::AnalyticLightResources>>>
        mAnalyticLightResourceProviders;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LightLODResourceManager();

#if defined(LL_PLAT_A)
    MCNAPI bool atCapacity(::PointLighting::LightingTier tier) const;

    MCNAPI bool canReserve(::BlockPos const& blockPos, ::PointLighting::LightingTier tier) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PointLighting
