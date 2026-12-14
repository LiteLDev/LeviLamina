#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace ui { class ScreenTechStackSelector; }
// clang-format on

namespace ui::ScreenTechStackSelectorInitializer {

// functions
// NOLINTBEGIN
MCNAPI void initialize(
    ::ui::ScreenTechStackSelector& screenTechStackSelector,
    ::IOptionRegistry&             options,
    bool                           isEditorEnabled,
    bool                           isEduMode,
    ::std::function<bool()>        isTrial
);
// NOLINTEND

} // namespace ui::ScreenTechStackSelectorInitializer
