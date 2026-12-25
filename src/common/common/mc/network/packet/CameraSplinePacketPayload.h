#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_0 { struct CameraSplineDefinition; }
// clang-format on

struct CameraSplinePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition> mSplines;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CameraSplinePacketPayload(::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition> splines);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraSplinePacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit CameraSplinePacketPayload(::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition> splines);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition> splines);
#endif
    // NOLINTEND
};
