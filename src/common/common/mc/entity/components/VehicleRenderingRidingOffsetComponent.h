#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct RenderingRidingOffsetInfo;
// clang-format on

struct VehicleRenderingRidingOffsetComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RenderingRidingOffsetInfo> mOffsetsInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit VehicleRenderingRidingOffsetComponent(
        ::std::vector<::RenderingRidingOffsetInfo> const& offsetsInfo
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VehicleRenderingRidingOffsetComponent(::std::vector<::RenderingRidingOffsetInfo> const& offsetsInfo);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VehicleRenderingRidingOffsetComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::RenderingRidingOffsetInfo> const& offsetsInfo);
#endif
    // NOLINTEND
};
