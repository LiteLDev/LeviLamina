#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ColorExpr.h"
#include "mc/deps/shared_types/v1_20_80/particle/ColorGradient.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct TintingComponentColor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_80::ColorGradient> mInterpolatedColor;
    ::std::optional<::SharedTypes::Legacy::ExpressionNode>  mInterpolantExpr;
    ::std::optional<::SharedTypes::v1_20_80::ColorExpr>     mColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TintingComponentColor(::SharedTypes::v1_20_80::TintingComponentColor const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI TintingComponentColor(::SharedTypes::v1_20_80::TintingComponentColor&&);

    MCNAPI ~TintingComponentColor();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    TintingComponentColor& operator=(TintingComponentColor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::TintingComponentColor const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::TintingComponentColor&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
