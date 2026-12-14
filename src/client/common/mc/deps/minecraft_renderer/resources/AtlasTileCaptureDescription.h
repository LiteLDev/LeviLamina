#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::atlas { struct AtlasTileHandle; }
// clang-format on

class AtlasTileCaptureDescription : public ::ll::IndirectReturn<AtlasTileCaptureDescription> {
public:
    // AtlasTileCaptureDescription inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // AtlasTileCaptureDescription inner types define
    struct Impl {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::AtlasTileCaptureDescription::Impl> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AtlasTileCaptureDescription(::AtlasTileCaptureDescription const& description);

#if defined(LL_PLAT_A)
    MCNAPI explicit AtlasTileCaptureDescription(::dragon::atlas::AtlasTileHandle const& tile);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~AtlasTileCaptureDescription();

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::atlas::AtlasTileHandle const& get() const;

    MCNAPI ::AtlasTileCaptureDescription& operator=(::AtlasTileCaptureDescription const& description);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AtlasTileCaptureDescription() = default;

#if defined(LL_PLAT_C)
    explicit AtlasTileCaptureDescription(::dragon::atlas::AtlasTileHandle const& tile);

    ::AtlasTileCaptureDescription& operator=(::AtlasTileCaptureDescription const& description) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AtlasTileCaptureDescription const& description);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::dragon::atlas::AtlasTileHandle const& tile);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
