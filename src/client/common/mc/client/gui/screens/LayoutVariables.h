#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/LayoutSolvePass.h"
#include "mc/client/gui/screens/VariableRef.h"

// auto generated forward declare list
// clang-format off
class UIControl;
struct PostOperation;
// clang-format on

class LayoutVariables {
public:
    // LayoutVariables inner types declare
    // clang-format off
    struct UnsatisfiedVar;
    // clang-format on

    // LayoutVariables inner types define
    struct UnsatisfiedVar {
    public:
        // member variables
        // NOLINTBEGIN
        ::VariableRef mVar;
        bool          mIsSatisfied;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit UnsatisfiedVar(::VariableRef const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        UnsatisfiedVar();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PostOperation>                   mPostOperations;
    ::std::vector<::LayoutVariables::UnsatisfiedVar> mUnsatisfiedVariables;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _add(::UIControl& control);

    MCNAPI void _solve(::ui::DirtyFlag& dirty, ::LayoutSolvePass pass);

    MCNAPI void invalidate(::VariableRef& variableRef, bool forceInvalidation);

    MCNAPI void invalidateDependencies(::VariableRef& variableRef, bool forceInvalidation);

#if defined(LL_PLAT_A)
    MCNAPI void reinitialize(::VariableRef& variableRef);
#endif

    MCNAPI ::ui::DirtyFlag solve();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LayoutVariables() = default;

    ~LayoutVariables() = default;
    // NOLINTEND
};
