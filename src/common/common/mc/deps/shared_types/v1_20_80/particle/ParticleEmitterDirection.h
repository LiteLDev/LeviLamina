#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/DirectionType.h"

namespace SharedTypes::v1_20_80 {

struct ParticleEmitterDirection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_80::DirectionType>                 mDirectionString;
    ::std::optional<::std::array<::SharedTypes::Legacy::ExpressionNode, 3>> mDirectionExpr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit ParticleEmitterDirection(::std::array<::SharedTypes::Legacy::ExpressionNode, 3> exprArray);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ParticleEmitterDirection();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleEmitterDirection() = default;

#if !defined(LL_PLAT_C)
    explicit ParticleEmitterDirection(::std::array<::SharedTypes::Legacy::ExpressionNode, 3> exprArray);
#endif

    explicit ParticleEmitterDirection(::SharedTypes::v1_20_80::DirectionType);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::array<::SharedTypes::Legacy::ExpressionNode, 3> exprArray);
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
