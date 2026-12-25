#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiling::WhiskerLists { struct ScopeEntry; }
// clang-format on

namespace Bedrock::Profiling::WhiskerLists::WhiskerHUDOverlay {

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::Bedrock::Profiling::WhiskerLists::ScopeEntry, 61> const& CLIENT_THREAD_SCOPE_ENTRIES();

MCNAPI ::std::array<::std::string_view, 61> const& CLIENT_THREAD_SCOPE_NAMES();

MCNAPI ::std::array<::std::string_view, 6> const& RENDER_THREAD_SCOPE_NAMES();

MCNAPI ::std::array<::std::string_view, 4> const& SERVER_THREAD_SCOPE_NAMES();
// NOLINTEND

} // namespace Bedrock::Profiling::WhiskerLists::WhiskerHUDOverlay
