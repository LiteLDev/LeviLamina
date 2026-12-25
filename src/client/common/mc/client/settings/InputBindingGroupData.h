#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/KeyboardType.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class ActionComponent; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::InputControlsSettingsHelper {

struct InputBindingGroupData {
public:
    // member variables
    // NOLINTBEGIN
    ::InputMode                                                                         mInputMode;
    ::std::function<::std::optional<::std::string>()>                                   mBindDescriptionCallback;
    ::std::optional<::KeyboardType>                                                     mKeyboardType;
    ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)> mBindActionLabelProvider;
    ::std::function<void()>                                                             mResetActionCallback;
    ::std::function<
        bool(::Settings::RegistryBuilder::IBuilderContext const&, ::std::string_view, ::std::optional<::KeyboardType>)>
        mGetterCaptureStateCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~InputBindingGroupData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace Settings::InputControlsSettingsHelper
