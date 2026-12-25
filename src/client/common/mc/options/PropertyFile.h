#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace Core { class Result; }
#endif
// clang-format on

namespace PropertyFile {

// functions
// NOLINTBEGIN
MCNAPI ::std::map<::std::string, ::std::string> readPropertyMapFromFile(::Core::Path const& filePath);

#if defined(LL_PLAT_A)
MCNAPI ::Core::Result savePropertiesToFile(
    ::Core::Path const&                                             filePath,
    ::std::vector<::std::pair<::std::string, ::std::string>> const& properties
);
#endif
// NOLINTEND

} // namespace PropertyFile
