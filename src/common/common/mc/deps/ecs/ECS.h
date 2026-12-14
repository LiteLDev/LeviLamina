#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Profiler::details { struct PredeclaredAnnotation; }
#endif
// clang-format on

namespace ECS {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::Profiler::details::PredeclaredAnnotation makeCollectionAnnotation(::std::string const& name);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[23]> CLIENT_0_TICKING_NAME();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> SERVER_TICKING_NAME();
// NOLINTEND

} // namespace ECS
