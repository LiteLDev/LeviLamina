#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExprToken;
class UIPropertyBag;
namespace Json { class Value; }
// clang-format on

class UiExpression {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ExprToken> mTokens;
    bool                       mIsStatic;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UiExpression();

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;
#endif

    MCNAPI ::Json::Value evaluate(::UIPropertyBag* bag) const;

    MCNAPI uint64 forEachPropertyName(::std::function<void(::std::string const&)> callback) const;

    MCNAPI uint64 forEachPropertyToken(::std::function<void(::ExprToken&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI bool isStatic() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
