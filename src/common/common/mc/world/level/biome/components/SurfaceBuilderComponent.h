#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"

// auto generated forward declare list
// clang-format off
class ISurfaceBuilder;
// clang-format on

struct SurfaceBuilderComponent : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::ISurfaceBuilder const*> mSurfaceBuilder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SurfaceBuilderComponent() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SurfaceBuilderComponent(::ISurfaceBuilder const& builder);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SurfaceBuilderComponent() = default;

#if !defined(LL_PLAT_A)
    explicit SurfaceBuilderComponent(::ISurfaceBuilder const& builder);
#endif

    SurfaceBuilderComponent(::SurfaceBuilderComponent const&) = default;

    SurfaceBuilderComponent(::SurfaceBuilderComponent&&) = default;

    ::SurfaceBuilderComponent& operator=(::SurfaceBuilderComponent const&) = default;

    ::SurfaceBuilderComponent& operator=(::SurfaceBuilderComponent&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ISurfaceBuilder const& builder);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
