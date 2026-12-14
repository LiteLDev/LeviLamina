#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ExprTokenType.h"
#include "mc/client/gui/LiteralType.h"
#include "mc/client/gui/OperatorType.h"
#include "mc/client/gui/UiExpression.h"
#include "mc/deps/json/Value.h"

class ExprToken {
public:
    // ExprToken inner types define
    enum class StringOption : int {
        EvaluateAsExpression = 0,
        KeepAsString         = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OperatorType                                mOperatorType;
    ::LiteralType                                 mLiteralType;
    ::ExprTokenType                               mTokenType;
    ::std::variant<::Json::Value, ::UiExpression> mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _parseToken(::std::string_view str);

    MCNAPI ::std::string_view asString() const;

    MCNAPI ~ExprToken();

    MCNAPI ::ExprToken& operator=(::ExprToken&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ExprToken& operator=(ExprToken const&);
    ExprToken();
    ExprToken(ExprToken const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::ExprToken createExpressionToken(::UiExpression expression);
#endif

    MCNAPI static ::ExprToken createIntToken(int fromInt);

    MCNAPI static ::ExprToken createStringToken(::std::string_view fromStr, ::ExprToken::StringOption evalString);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
