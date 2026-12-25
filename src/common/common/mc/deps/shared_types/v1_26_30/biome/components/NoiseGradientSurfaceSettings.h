#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_30/NoiseDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_60 { struct BlockSpecifier; }
namespace SharedTypes::v1_26_30 { struct NoiseBlockSpecifier; }
// clang-format on

namespace SharedTypes::v1_26_30::SurfaceBuilder {

struct NoiseGradientSurfaceSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::SharedTypes::v1_20_60::BlockSpecifier>> mNonReplaceableBlocks;
    ::std::vector<::SharedTypes::v1_26_30::NoiseBlockSpecifier>             mGradientBlockRanges;
    ::SharedTypes::v1_26_30::NoiseDescriptor                                mNoiseDescriptor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~NoiseGradientSurfaceSettings();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings&
    operator=(::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings const&);
#endif

    MCNAPI bool validateGradientBlockRanges() const;

#if defined(LL_PLAT_A)
    MCNAPI NoiseGradientSurfaceSettings(::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings const&);

    MCNAPI ::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings&
    operator=(::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NoiseGradientSurfaceSettings();
    NoiseGradientSurfaceSettings(NoiseGradientSurfaceSettings const&);
#endif

#if defined(LL_PLAT_A)
    NoiseGradientSurfaceSettings& operator=(NoiseGradientSurfaceSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::SurfaceBuilder::NoiseGradientSurfaceSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::SurfaceBuilder
