#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class Platform_GameCore; }
struct HWND__;
// clang-format on

namespace MainGameCore {

class WndProc {
public:
    // WndProc inner types declare
    // clang-format off
    struct WndProcParams;
    // clang-format on

    // WndProc inner types define
    struct WndProcParams {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::Platform_GameCore* platform;
        ::HWND__*                     hwnd;
        uint                          uMsg;
        uint64                        wParam;
        int64                         lParam;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WndProc() = default;

    virtual ::std::optional<int64> onClose(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onDestroy(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onShow(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onSize(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onSessionChange(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onSettingChange(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onEnterSizeMove(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onExitSizeMove(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onGetMinMaxInfo(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onDPIChange(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onCompacting(::MainGameCore::WndProc::WndProcParams);

    virtual ::std::optional<int64> onSysCommand(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onActivateApp(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onFocusChange(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onPointerAction(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onMouseAction(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onKeyboardAction(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onRawInput(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onMouseMove(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onMouseLeave(::MainGameCore::WndProc::WndProcParams params);

    virtual ::std::optional<int64> onChar(::MainGameCore::WndProc::WndProcParams params);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WndProc() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<int64> $onShow(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onEnterSizeMove(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onDPIChange(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onCompacting(::MainGameCore::WndProc::WndProcParams);

    MCNAPI ::std::optional<int64> $onActivateApp(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onFocusChange(::MainGameCore::WndProc::WndProcParams params);
    // NOLINTEND
};

} // namespace MainGameCore
