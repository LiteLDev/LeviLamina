#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/LayoutAxisType.h"
#include "mc/client/gui/TextAlignment.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace ui { struct AxisOffsetContainer; }
// clang-format on

namespace ui {

// functions
// NOLINTBEGIN
MCNAPI ::ui::AxisOffsetContainer
parseLayoutAxis(::Json::Value const& val, int index, ::ui::LayoutAxisType defaultRelativeAxis);

MCNAPI ::ui::TextAlignment getTextAlignmentFromString(::std::string const& alignment);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::std::string> const& sLayoutDelimChars();
#endif
// NOLINTEND

} // namespace ui
