#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/MolangQueryFunctionReturnType.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
struct MolangScriptArg;
// clang-format on

struct MolangQueryFunctionPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangQueryFunctionReturnType mReturnType;
    ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)> const*
                   mQueryFunctionPtr;
    ::HashedString mName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangQueryFunctionPtr() = default;

    MolangQueryFunctionPtr(
        ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)> const*,
        ::HashedString,
        ::MolangQueryFunctionReturnType
    );
    // NOLINTEND
};
