#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/ResourceLocation.h"

class ResourceLocationPair {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceLocation mResourceLocation;
    ::PackIdVersion    mPackId;
    int                mPackPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourceLocationPair();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ResourceLocationPair(::ResourceLocation const& location, ::PackIdVersion const& packId, int packPosition);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator<(::ResourceLocationPair const& rhs) const;

    MCNAPI bool operator==(::ResourceLocationPair const& rhs) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ResourceLocationPair(::ResourceLocationPair const&);

    MCNAPI ResourceLocationPair(::ResourceLocationPair&&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ResourceLocationPair();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceLocationPair() = default;
#endif

#if defined(LL_PLAT_S)
    ResourceLocationPair(::ResourceLocation const& location, ::PackIdVersion const& packId, int packPosition);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceLocationPair& operator=(ResourceLocationPair const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ResourceLocation const& location, ::PackIdVersion const& packId, int packPosition);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ResourceLocationPair const&);

    MCNAPI void* $constructor(::ResourceLocationPair&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
