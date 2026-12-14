#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"

struct ActorTextureResourceLocations {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceLocation                  mColorLocation;
    ::std::optional<::ResourceLocation> mMERSLocation;
    ::std::optional<::ResourceLocation> mNormalLocation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorTextureResourceLocations(::ActorTextureResourceLocations const&);

#if defined(LL_PLAT_C)
    MCNAPI ~ActorTextureResourceLocations();
#endif

    MCNAPI ::ActorTextureResourceLocations& operator=(::ActorTextureResourceLocations const&);

    MCNAPI ::ActorTextureResourceLocations& operator=(::ActorTextureResourceLocations&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorTextureResourceLocations const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
