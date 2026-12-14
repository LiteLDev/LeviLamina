#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionOp.h"

// auto generated forward declare list
// clang-format off
class Experiments;
// clang-format on

namespace MolangOpDefinitions {

// functions
// NOLINTBEGIN
MCNAPI ::ExpressionOp getClosingOp(::ExpressionOp op);

MCNAPI char const* getFriendlyName(::ExpressionOp op);

MCNAPI ::std::string_view getToken(::ExpressionOp op);

MCNAPI bool isAllowed(::ExpressionOp op, ::Experiments const& experiments);

MCNAPI bool isResourceVariable(::ExpressionOp op);

MCNAPI uint64 maxChildren(::ExpressionOp op);

MCNAPI uint64 minChildren(::ExpressionOp op);
// NOLINTEND

} // namespace MolangOpDefinitions
