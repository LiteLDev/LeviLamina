#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct PropertiesSettings;
// clang-format on

namespace PropertiesSettingsHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::std::string, ::std::string> getChangedValues(::PropertiesSettings const& properties);

MCNAPI bool overrideValueIfPresentAndNotEmpty(
    ::std::unordered_map<::std::string, ::std::string> const& arguments,
    ::std::string const&                                      key,
    ::std::string&                                            outValue
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& DEFAULT_PROPERTIES_FILE_PATH();

MCNAPI ::std::string const& SERVER_CONFIG_FILE_PATH();
// NOLINTEND

} // namespace PropertiesSettingsHelper
