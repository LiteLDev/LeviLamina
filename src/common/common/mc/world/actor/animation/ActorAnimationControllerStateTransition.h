#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

class ActorAnimationControllerStateTransition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string    mTargetStateName;
    uint64           mTargetStateIndex;
    ::ExpressionNode mTransitionExpression;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorAnimationControllerStateTransition(
        ::std::string const& targetStateName,
        ::std::string const& expression,
        ::MolangVersion      molangVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ActorAnimationControllerStateTransition(
        ::std::string const&  targetStateName,
        ::std::string const&  expression,
        ::MolangVersion const molangVersion
    );

    MCNAPI float shouldTransition(::RenderParams& renderParams) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAnimationControllerStateTransition();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string const& targetStateName, ::std::string const& expression, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&  targetStateName,
        ::std::string const&  expression,
        ::MolangVersion const molangVersion
    );
#endif
    // NOLINTEND
};
