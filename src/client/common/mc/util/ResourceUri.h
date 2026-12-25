#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Util::ResourceUri { struct ValidationResult; }
// clang-format on

namespace Util::ResourceUri {

// functions
// NOLINTBEGIN
MCNAPI ::Util::ResourceUri::ValidationResult validateUri(::std::string const& uri);

#if defined(LL_PLAT_A)
MCNAPI ::std::string_view _getScheme(::std::string_view uri);
#endif
// NOLINTEND

} // namespace Util::ResourceUri
