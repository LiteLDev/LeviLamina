#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"
#include "mc/deps/shared_types/v1_21_100/biome/components/DefaultSurfaceSettings.h"

namespace SharedTypes::v1_21_100::SurfaceBuilder {

struct MesaSurfaceSettings : public ::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_60::BlockSpecifier mClayMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier mHardClayMaterial;
    bool                                    mBrycePillars;
    bool                                    mHasForest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MesaSurfaceSettings(::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings const&);
#endif

    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings&&);

#if defined(LL_PLAT_A)
    MCNAPI ~MesaSurfaceSettings();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MesaSurfaceSettings& operator=(MesaSurfaceSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_100::SurfaceBuilder::MesaSurfaceSettings const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100::SurfaceBuilder
