#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IFeature;
class IWorldRegistriesProvider;
class ResourcePackManager;
namespace FeatureLoading { struct AbstractFeatureHolder; }
// clang-format on

namespace FeatureLoading {

struct FeatureRootParseContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::std::string>                    mFeatureName;
    ::std::reference_wrapper<::IWorldRegistriesProvider>       mRegistryProvider;
    ::std::reference_wrapper<::ResourcePackManager const>      mPackManager;
    ::std::unique_ptr<::FeatureLoading::AbstractFeatureHolder> mFeatureHolder;
    ::IFeature*                                                mFeature;
    // NOLINTEND
};

} // namespace FeatureLoading
