#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GamePadRemappingLayout;
class IOptionRegistry;
class LegacyOptionsParser;
// clang-format on

namespace LegacyOptionsConverter {

// functions
// NOLINTBEGIN
MCNAPI bool convertOptions(
    ::LegacyOptionsParser const& parser,
    ::IOptionRegistry&           options,
    ::GamePadRemappingLayout&    remappingLayout
);
// NOLINTEND

} // namespace LegacyOptionsConverter
