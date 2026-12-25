#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/screens/LayoutRuleTermType.h"
#include "mc/client/gui/screens/LayoutVariableType.h"

// auto generated forward declare list
// clang-format off
class UIControl;
class VariableRef;
// clang-format on

class LayoutRuleTerm {
public:
    // member variables
    // NOLINTBEGIN
    ::LayoutRuleTermType mType;
    union {
        float mConstant;
        struct {
            float        mFactor;
            ::UIControl* mParent;
        } mFactorAndParent;
        struct {
            ::ui::OrientationType mRescalingType;
            int                   mCollectionIndex;
        } mRescalingAndIndex;
        struct {
            ::ui::OrientationType mRescalingType;
            ::LayoutVariableType  mDimensionType;
        } mRescalingAndDimension;
    } mData;
    ::std::vector<::VariableRef> mDependentVariables;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI float compute(::UIControl& control, ::LayoutVariableType sizeType) const;

    MCNAPI void removeDependsOnMeEntries();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LayoutRuleTerm(::LayoutRuleTerm const&) = default;

    LayoutRuleTerm(::LayoutRuleTerm&&) = default;

    LayoutRuleTerm(::VariableRef const&, float, ::LayoutRuleTermType);

    LayoutRuleTerm(::std::vector<::VariableRef>, ::LayoutRuleTermType);

    LayoutRuleTerm(::std::vector<::VariableRef>, ::LayoutVariableType, ::ui::OrientationType, ::LayoutRuleTermType);

    LayoutRuleTerm(::std::vector<::VariableRef>, float, ::UIControl&, ::LayoutRuleTermType);

    LayoutRuleTerm(::std::vector<::VariableRef>, float, ::LayoutRuleTermType);

    LayoutRuleTerm(::std::vector<::VariableRef>, int, ::ui::OrientationType, ::LayoutRuleTermType);

    LayoutRuleTerm(float, ::LayoutRuleTermType);

    ~LayoutRuleTerm() = default;

    ::LayoutRuleTerm& operator=(::LayoutRuleTerm const&) = default;

    ::LayoutRuleTerm& operator=(::LayoutRuleTerm&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutRuleTerm();
    // NOLINTEND
};
