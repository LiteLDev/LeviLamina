#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamepadEventThrottler.h"
#include "mc/client/gui/oreui/input/GamepadMode.h"
#include "mc/client/gui/oreui/input/GamepadState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class FocusNavigationController; }
namespace OreUI { struct GamepadInput; }
namespace cohtml { class View; }
// clang-format on

namespace OreUI {

class GamepadInputHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::GamepadState                                          mGamepadState;
    ::OreUI::GamepadEventThrottler                                 mEventThrottler;
    bool                                                           mSwapABButtons;
    bool                                                           mSwapXYButtons;
    ::Bedrock::PubSub::Subscription                                mSwapABOptionSubscription;
    ::Bedrock::PubSub::Subscription                                mSwapXYOptionSubscription;
    ::Bedrock::NonOwnerPointer<::OreUI::FocusNavigationController> mFocusController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GamepadInputHandler(::IOptionRegistry& options);

    MCNAPI ~GamepadInputHandler();

#if defined(LL_PLAT_C)
    MCNAPI void _triggerButtonEvents(
        ::cohtml::View&              view,
        ::OreUI::GamepadMode         gamepadMode,
        ::OreUI::GamepadInput const& gamepadInput
    );
#endif

    MCNAPI void
    handle(::OreUI::GamepadInput const& gamepadInput, ::cohtml::View& view, ::OreUI::GamepadMode gamepadMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GamepadInputHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IOptionRegistry& options);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
