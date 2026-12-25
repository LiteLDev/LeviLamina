#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ScriptPackSettingChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                            mSettingName;
    ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> mSettingValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPackSettingChangeIntermediateData(
        ::std::string const&                                                     settingName,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> settingValue
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPackSettingChangeIntermediateData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                                     settingName,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> settingValue
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
