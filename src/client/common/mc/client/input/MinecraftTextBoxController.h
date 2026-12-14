#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/interface/ITextBoxController.h"

// auto generated forward declare list
// clang-format off
class IGamefaceTextInputProxy;
class IMinecraftGame;
namespace OreUI { class OreUISystem; }
struct TextBoxStateChange;
// clang-format on

class MinecraftTextBoxController : public ::ITextBoxController {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&     mMinecraftGame;
    ::OreUI::OreUISystem* mOreUISystem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftTextBoxController() /*override*/;

    virtual void setTextBoxState(int controllerId, ::TextBoxStateChange const& stateChange) /*override*/;

    virtual void onKeyboardDismissed(int controllerId) /*override*/;

    virtual ::std::unique_ptr<::IGamefaceTextInputProxy> getTextInputProxy() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MinecraftTextBoxController(::IMinecraftGame& minecraftGame);

    MCNAPI void onOreUIInitialized(::OreUI::OreUISystem* oreUISystem);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit MinecraftTextBoxController(::IMinecraftGame& minecraftGame);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftTextBoxController& operator=(MinecraftTextBoxController const&);
    MinecraftTextBoxController();
    MinecraftTextBoxController(MinecraftTextBoxController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftGame& minecraftGame);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setTextBoxState(int controllerId, ::TextBoxStateChange const& stateChange);

    MCNAPI void $onKeyboardDismissed(int controllerId);

    MCNAPI ::std::unique_ptr<::IGamefaceTextInputProxy> $getTextInputProxy();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
