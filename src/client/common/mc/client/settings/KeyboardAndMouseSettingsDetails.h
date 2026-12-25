#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/KeyboardType.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class KeyboardRemappingLayout;
namespace Settings { class ActionComponent; }
namespace Settings { class BannerComponent; }
namespace Settings { class BooleanComponent; }
namespace Settings { class GroupInfoComponent; }
namespace Settings { class OptionComponent; }
namespace Settings { class StringComponent; }
namespace Settings { class TextComponent; }
namespace Settings { template <typename T0> class NumberComponent; }
namespace Settings::KeyboardAndMouseSettingsDetails { struct AdvancedLayoutConfig; }
// clang-format on

namespace Settings::KeyboardAndMouseSettingsDetails {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createAdvancedLayoutGroup(
    ::IOptionRegistry&                                                       options,
    ::std::string_view                                                       id,
    ::KeyboardType                                                           type,
    ::Settings::KeyboardAndMouseSettingsDetails::AdvancedLayoutConfig const& config
);

MCNAPI ::std::optional<::std::unique_ptr<::std::variant<
    ::Settings::BooleanComponent,
    ::Settings::NumberComponent<int>,
    ::Settings::NumberComponent<float>,
    ::Settings::OptionComponent,
    ::Settings::StringComponent,
    ::Settings::ActionComponent,
    ::Settings::TextComponent,
    ::Settings::GroupInfoComponent,
    ::Settings::BannerComponent>>>
createKeyboardLayoutGroup(::IOptionRegistry& options, ::std::string_view id, ::KeyboardType type);

MCNAPI ::std::vector<uint64> getChordKeysIndex(::KeyboardRemappingLayout const& layout);

MCNAPI ::std::vector<uint64> getMacroKeysIndex(::KeyboardRemappingLayout const& layout);

MCNAPI ::std::vector<uint64> getNormalKeysIndex(::KeyboardRemappingLayout const& layout);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Settings::KeyboardAndMouseSettingsDetails::AdvancedLayoutConfig const& CHORD_CONFIG();

MCNAPI ::Settings::KeyboardAndMouseSettingsDetails::AdvancedLayoutConfig const& MACRO_CONFIG();
// NOLINTEND

} // namespace Settings::KeyboardAndMouseSettingsDetails
