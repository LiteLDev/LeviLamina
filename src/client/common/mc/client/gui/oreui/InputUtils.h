#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class MouseAction;
#endif
namespace OreUI::InputUtils { struct TextInputResult; }
#if defined(LL_PLAT_A)
namespace cohtml { struct MouseEventData; }
#endif
// clang-format on

namespace OreUI::InputUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::OreUI::InputUtils::TextInputResult>
calculateTextChange(::std::string const& currentInput, ::std::string const& newInput, bool isNumbersOnly);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::cohtml::MouseEventData> toMouseEvent(::MouseAction const& mouseAction, bool isFullKeyboard);
#endif
// NOLINTEND

} // namespace OreUI::InputUtils
