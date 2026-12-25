#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/components/SurfaceMaterialBlocks.h"

struct SurfaceMaterialAdjustmentEvaluated {
public:
    // SurfaceMaterialAdjustmentEvaluated inner types declare
    // clang-format off
    struct Element;
    // clang-format on

    // SurfaceMaterialAdjustmentEvaluated inner types define
    struct Element {
    public:
        // member variables
        // NOLINTBEGIN
        int                     mHeightMin;
        int                     mHeightMax;
        ::SurfaceMaterialBlocks mSurfaceMaterialBlocks;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SurfaceMaterialAdjustmentEvaluated::Element> mAdjustments;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SurfaceMaterialAdjustmentEvaluated();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;

    MCNAPI void makeAdjustments(::SurfaceMaterialBlocks& blockPalette, int height) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
