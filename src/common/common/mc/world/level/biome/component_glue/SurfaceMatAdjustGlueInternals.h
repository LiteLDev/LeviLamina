#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/molang/MolangVersion.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ExpressionNode;
class HashedString;
namespace SharedTypes::Util { struct MolangJsonContainer; }
#endif
// clang-format on

namespace SurfaceMatAdjustGlueInternals {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool resolveAndVerifyMolang(
    ::std::optional<::ExpressionNode>&              expressionNode,
    ::SharedTypes::Util::MolangJsonContainer const& molangJson,
    ::MolangVersion                                 molangVersion,
    ::gsl::span<::HashedString const>               querySetID
);
#endif
// NOLINTEND

} // namespace SurfaceMatAdjustGlueInternals
