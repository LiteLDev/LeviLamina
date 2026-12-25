#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_0 { struct CameraSplineControlPoint; }
namespace SharedTypes::v1_26_0 { struct CameraSplineProgressKeyFrame; }
namespace SharedTypes::v1_26_0 { struct CameraSplineRotationKeyFrame; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_0 {

struct CameraSplineDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                       mName;
    float                                                               mTotalTime;
    ::std::string                                                       mSplineType;
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineControlPoint>     mSplineControlPoints;
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineProgressKeyFrame> mSplineProgressFrames;
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineRotationKeyFrame> mSplineRotationFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CameraSplineDefinition(::SharedTypes::v1_26_0::CameraSplineDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~CameraSplineDefinition();

    MCNAPI ::SharedTypes::v1_26_0::CameraSplineDefinition&
    operator=(::SharedTypes::v1_26_0::CameraSplineDefinition const&);
#endif

    MCNAPI ::SharedTypes::v1_26_0::CameraSplineDefinition& operator=(::SharedTypes::v1_26_0::CameraSplineDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_0::CameraSplineDefinition const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI CameraSplineDefinition(::SharedTypes::v1_26_0::CameraSplineDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CameraSplineDefinition& operator=(CameraSplineDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_0::CameraSplineDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_0::CameraSplineDefinition&&);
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

} // namespace SharedTypes::v1_26_0
