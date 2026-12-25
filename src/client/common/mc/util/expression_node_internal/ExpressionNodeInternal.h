#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace ExpressionNodeInternal { struct BlockAndPos; }
// clang-format on

namespace ExpressionNodeInternal {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::ExpressionNodeInternal::BlockAndPos>
_getFirstSolidBlockBelowActor(::Actor const& actor, bool solidLeaves);
// NOLINTEND

} // namespace ExpressionNodeInternal
