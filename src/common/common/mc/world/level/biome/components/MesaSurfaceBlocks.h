#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
struct MesaSurfaceAttributes;
// clang-format on

struct MesaSurfaceBlocks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::Block const*, 16> mClayMaterials;
    ::Block const*                   mHardClayMaterial;
    bool const                       mBrycePillars;
    bool const                       mHasForest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MesaSurfaceBlocks(::MesaSurfaceAttributes const& attributes);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MesaSurfaceBlocks(::Block const&, ::Block const* const, bool, bool);
#endif

#if defined(LL_PLAT_A)
    MesaSurfaceBlocks(::Block const&, ::Block const* const, bool const, bool const);
#endif

#if !defined(LL_PLAT_A)
    explicit MesaSurfaceBlocks(::MesaSurfaceAttributes const& attributes);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MesaSurfaceBlocks();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::array<::Block const*, 16> buildClayMaterials(::Block const& base);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MesaSurfaceAttributes const& attributes);
#endif
    // NOLINTEND
};
