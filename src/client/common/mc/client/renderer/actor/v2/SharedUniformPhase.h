#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
// clang-format on

struct SharedUniformPhase {
public:
    // SharedUniformPhase inner types declare
    // clang-format off
    struct ConstantUpdate;
    struct ExpressionUpdate;
    // clang-format on

    // SharedUniformPhase inner types define
    struct ConstantUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        float const* mConstant;
        float*       mDestination;
        // NOLINTEND
    };

    struct ExpressionUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        ::ExpressionNode const* mExpression;
        ::RenderParams*         mParams;
        float*                  mDestination;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedUniformPhase::ConstantUpdate>   mConstantsToUniforms;
    ::std::vector<::SharedUniformPhase::ExpressionUpdate> mExpressionsToUniforms;
    // NOLINTEND
};
