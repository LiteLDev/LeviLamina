#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ColorGradient.h"

namespace SharedTypes::v1_20_80::ParticleAppearanceTintingComponentHelper {

struct ColorProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::ColorGradient mInterpolatedColor;
    ::SharedTypes::Legacy::ExpressionNode  mInterpolantExpr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_20_80::ParticleAppearanceTintingComponentHelper::ColorProxy const& other) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ColorProxy();

    MCNAPI ::SharedTypes::v1_20_80::ParticleAppearanceTintingComponentHelper::ColorProxy&
    operator=(::SharedTypes::v1_20_80::ParticleAppearanceTintingComponentHelper::ColorProxy const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ColorProxy();
    ColorProxy(ColorProxy const&);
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

} // namespace SharedTypes::v1_20_80::ParticleAppearanceTintingComponentHelper
