#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
struct ScreenshotOptions;
// clang-format on

namespace ScreenshotOptionsUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::ScreenshotOptions>
createExitGameScreenshotOptions(::Core::PathBuffer<::std::string> const& filePath);
// NOLINTEND

} // namespace ScreenshotOptionsUtils
