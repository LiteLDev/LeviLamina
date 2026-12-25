#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"

namespace SharedTypes::v1_21_100::SurfaceBuilder {

struct DefaultSurfaceSettings {
public:
    // member variables
    // NOLINTBEGIN
    int                                     mSeaFloorDepth;
    ::SharedTypes::v1_20_60::BlockSpecifier mSeaFloorMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier mFoundationMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier mMidMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier mTopMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier mSeaMaterial;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DefaultSurfaceSettings();
#endif

    MCNAPI DefaultSurfaceSettings(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings const&);

    MCNAPI DefaultSurfaceSettings(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings&&);

    MCNAPI ~DefaultSurfaceSettings();

    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_100::SurfaceBuilder::DefaultSurfaceSettings&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100::SurfaceBuilder
