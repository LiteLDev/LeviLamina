#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveBezier.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveBezierChain.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveCatmullRom.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleCurveLinear.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleCurve {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_80::ParticleCurveLinear>      mLinear;
    ::std::optional<::SharedTypes::v1_20_80::ParticleCurveBezier>      mBezier;
    ::std::optional<::SharedTypes::v1_20_80::ParticleCurveCatmullRom>  mCatmullRom;
    ::std::optional<::SharedTypes::v1_20_80::ParticleCurveBezierChain> mBezierChain;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleCurve(::SharedTypes::v1_20_80::ParticleCurve const&);

    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleCurve const&) const;

#if !defined(LL_PLAT_S)
    MCNAPI ParticleCurve(::SharedTypes::v1_20_80::ParticleCurve&&);

    MCNAPI ~ParticleCurve();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleCurve& operator=(::SharedTypes::v1_20_80::ParticleCurve const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ParticleCurve& operator=(ParticleCurve const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleCurve const&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleCurve&&);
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

} // namespace SharedTypes::v1_20_80
