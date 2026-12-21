#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_30/NoiseDescriptor.h"

// auto generated forward declare list
// clang-format off
struct SerializedNoiseBlockSpecifier;
// clang-format on

struct BiomeNoiseGradientSurfaceData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint>                            mNonReplaceableBlocks;
    ::std::vector<::SerializedNoiseBlockSpecifier> mGradientBlockRanges;
    ::SharedTypes::v1_26_30::NoiseDescriptor       mNoiseDescriptor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeNoiseGradientSurfaceData(::BiomeNoiseGradientSurfaceData const&);

    MCNAPI ~BiomeNoiseGradientSurfaceData();

#if !defined(LL_PLAT_A)
    MCNAPI ::BiomeNoiseGradientSurfaceData& operator=(::BiomeNoiseGradientSurfaceData const&);
#endif

    MCNAPI bool operator==(::BiomeNoiseGradientSurfaceData const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BiomeNoiseGradientSurfaceData& operator=(::BiomeNoiseGradientSurfaceData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeNoiseGradientSurfaceData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BiomeNoiseGradientSurfaceData& operator=(BiomeNoiseGradientSurfaceData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BiomeNoiseGradientSurfaceData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
