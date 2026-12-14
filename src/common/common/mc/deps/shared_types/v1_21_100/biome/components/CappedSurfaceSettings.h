#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_60/block/BlockSpecifier.h"

namespace SharedTypes::v1_21_100::SurfaceBuilder {

struct CappedSurfaceSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_20_60::BlockSpecifier>   mFloorMaterials;
    ::std::vector<::SharedTypes::v1_20_60::BlockSpecifier>   mCeilingMaterials;
    ::SharedTypes::v1_20_60::BlockSpecifier                  mSeaMaterial;
    ::SharedTypes::v1_20_60::BlockSpecifier                  mFoundationMaterial;
    ::std::optional<::SharedTypes::v1_20_60::BlockSpecifier> mBeachMaterial;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CappedSurfaceSettings(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings const&);

    MCNAPI CappedSurfaceSettings(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings&&);

    MCNAPI ~CappedSurfaceSettings();

    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings const&);

    MCNAPI ::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings&
    operator=(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_100::SurfaceBuilder::CappedSurfaceSettings&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100::SurfaceBuilder
