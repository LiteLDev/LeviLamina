#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/dimension_definition/Generation.h"
#include "mc/deps/shared_types/v1_26_50/dimension/Clouds.h"
#include "mc/deps/shared_types/v1_26_50/dimension/DefaultBiome.h"
#include "mc/deps/shared_types/v1_26_50/dimension/DimensionHeight.h"

namespace SharedTypes::v1_26_50::DimensionDefinition {

struct Components {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_26_50::DimensionDefinition::DimensionHeight> mDimensionHeightComponent;
    ::std::optional<::SharedTypes::v1_26_50::DimensionDefinition::DefaultBiome>    mDefaultBiomeComponent;
    ::std::optional<::SharedTypes::v1_26_50::DimensionDefinition::Clouds>          mCloudsComponent;
    ::SharedTypes::v1_21_60::DimensionDefinition::Generation                       mGeneration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Components();

    MCNAPI ::SharedTypes::v1_26_50::DimensionDefinition::Components&
    operator=(::SharedTypes::v1_26_50::DimensionDefinition::Components const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Components();
    Components(Components const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::DimensionDefinition
