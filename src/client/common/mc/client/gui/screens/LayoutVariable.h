#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/LayoutRule.h"
#include "mc/client/gui/screens/LayoutVariableStringType.h"
#include "mc/client/gui/screens/LayoutVariableType.h"

// auto generated forward declare list
// clang-format off
class UIControl;
class VariableRef;
// clang-format on

class LayoutVariable {
public:
    // LayoutVariable inner types declare
    // clang-format off
    struct RuleValue;
    struct MinMaxRuleValue;
    // clang-format on

    // LayoutVariable inner types define
    struct RuleValue {
    public:
        // member variables
        // NOLINTBEGIN
        float        mValue;
        ::LayoutRule mRule;
        // NOLINTEND
    };

    struct MinMaxRuleValue {
    public:
        // member variables
        // NOLINTBEGIN
        ::LayoutVariable::RuleValue mMinValue;
        ::LayoutVariable::RuleValue mMaxValue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~MinMaxRuleValue();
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

public:
    // member variables
    // NOLINTBEGIN
    ::UIControl&                                         mControl;
    ::std::vector<::VariableRef>                         mDependsOnMe;
    ::LayoutVariable::RuleValue                          mRuleValue;
    ::std::unique_ptr<::LayoutVariable::MinMaxRuleValue> mMinMaxValue;
    ::LayoutVariableType                                 mType;
    bool                                                 mIsSatisfied : 1;
    bool                                                 mIsOverriden : 1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LayoutVariable(::UIControl& control, ::LayoutVariableType type);
#endif

    MCNAPI ~LayoutVariable();

#if defined(LL_PLAT_A)
    MCNAPI void _clearSatisfied();
#endif

    MCNAPI float _getMaxSiblingValue() const;

    MCNAPI void _initialize(bool checkForDuplicates);

    MCNAPI void _invalidate(::std::function<void(::VariableRef const&)> invalidCallback, bool forceInvalidation);

    MCNAPI void
    _invalidateDependencies(::std::function<void(::VariableRef const&)> invalidCallback, bool forceInvalidation);

#if defined(LL_PLAT_A)
    MCNAPI void _removeDependsOnMeEntries();

    MCNAPI void clearOverrideValue();

    MCNAPI void initialize();
#endif

    MCNAPI bool isSatisfiable() const;

#if defined(LL_PLAT_C)
    MCNAPI void overrideRenderableLayoutRule(::UIControl& control, ::LayoutVariableType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void overrideRenderableLayoutRule(::UIControl& control, ::LayoutVariableType const type);
#endif

    MCNAPI void removeDeadDependencies();

    MCNAPI void removeDependencies();

    MCNAPI ::ui::DirtyFlag satisfy();

    MCNAPI void setOverrideValue(float inValue);

#if defined(LL_PLAT_C)
    MCNAPI void setRelativeLayoutRule(::UIControl& control, ::UIControl& relativeTo, ::LayoutVariableType type);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRelativeLayoutRule(::UIControl& control, ::UIControl& relativeTo, ::LayoutVariableType const type);
#endif

    MCNAPI ::std::string toString(::LayoutVariableStringType type) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LayoutVariable(::UIControl& control, ::LayoutVariableType type);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutVariable& operator=(LayoutVariable const&);
    LayoutVariable();
    LayoutVariable(LayoutVariable const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& control, ::LayoutVariableType type);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
