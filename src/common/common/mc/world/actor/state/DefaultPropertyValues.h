#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
// clang-format on

struct DefaultPropertyValues {
public:
    // DefaultPropertyValues inner types define
#if !defined(LL_PLAT_A)
    using BoolOrMolang = ::std::variant<bool, ::ExpressionNode>;

    using FloatOrMolang = ::std::variant<float, ::ExpressionNode>;

    using IntOrMolang = ::std::variant<int, ::ExpressionNode>;

    using SizeTOrMolang = ::std::variant<uint64, ::ExpressionNode>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<int, ::ExpressionNode>>    mIntValueOrExpressions;
    ::std::vector<::std::variant<float, ::ExpressionNode>>  mFloatValueOrExpressions;
    ::std::vector<::std::variant<bool, ::ExpressionNode>>   mBoolValueOrExpressions;
    ::std::vector<::std::variant<uint64, ::ExpressionNode>> mEnumIndexValueOrExpressions;
    // NOLINTEND
};
