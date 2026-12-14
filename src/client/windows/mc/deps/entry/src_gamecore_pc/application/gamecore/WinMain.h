#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class ActivationArguments; }
namespace Bedrock { class ApplicationInitHandler; }
namespace Bedrock { class Platform_GameCore; }
namespace MainGameCore { class WndProc; }
struct HINSTANCE__;
struct HWND__;
struct tagRECT;
struct tagWNDCLASSEXW;
// clang-format on

namespace MainGameCore {

class WinMain {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Platform_GameCore> mPlatform;
    ::std::unique_ptr<::MainGameCore::WndProc>      mWndProcHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WinMain();

    virtual void _processProtocolActivationArguments(::Bedrock::ActivationArguments& args);

    virtual ::std::unique_ptr<::MainGameCore::WndProc> _createWndProcInstance() = 0;

    virtual void _prepareForWindowCreation(::Bedrock::ActivationArguments const&) = 0;

    virtual ::tagWNDCLASSEXW _createWindowClass(::HINSTANCE__* hInstance) = 0;

    virtual ::tagRECT _getInitialClientAreaAndShowCommand(int& showCommand) = 0;

    virtual void _postWindowCreationSetup(::HWND__* hwnd) = 0;

    virtual ::gsl::not_null<::Bedrock::ApplicationInitHandler*> _getAppInitHandler() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WinMain() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_processProtocolActivationArguments(::Bedrock::ActivationArguments& args);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace MainGameCore
