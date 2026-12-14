#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/TechStack.h"
#include "mc/client/options/oreui/NewOreUIScreenOverride.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Option;
#endif
namespace ui { class OreUIScreenConfiguration; }
// clang-format on

namespace ui {

class ScreenTechStackSelector {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::ui::OreUIScreenConfiguration> mConfigurations;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ui::TechStack getPreferredTechStackForScreen(::std::string const& screenName) const;

    MCNAPI ::OreUI::NewOreUIScreenOverride getScreenOverride(::std::string const& screenName) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::TechStack getTechStackForScreen(::std::string const& screenName) const;

    MCNAPI bool isOreUISupportedForScreen(::std::string const& screenName) const;

#if defined(LL_PLAT_C)
    MCNAPI ::ui::OreUIScreenConfiguration& registerScreen(
        ::std::string const&       screenName,
        ::std::optional<::Option*> isSelectedOption,
        ::std::optional<::Option*> isForceEnabledOption
    );
#endif

    MCNAPI void selectPreferredTechStackForScreen(::std::string const& screenName, ::ui::TechStack tech);
    // NOLINTEND
};

} // namespace ui
