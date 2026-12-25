#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ProjectConverterPackUtils {

// functions
// NOLINTBEGIN
MCNAPI void fixupPackHistoryFile(
    ::Core::PathBuffer<::std::string> const& filePath,
    ::std::unordered_set<::mce::UUID> const& packsToRemove
);

MCNAPI void fixupPacksFile(
    ::Core::PathBuffer<::std::string> const& filePath,
    ::std::unordered_set<::mce::UUID> const& packsToRemove
);
// NOLINTEND

} // namespace Editor::ProjectConverterPackUtils
