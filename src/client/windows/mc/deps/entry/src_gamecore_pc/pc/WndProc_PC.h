#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/entry/src_gamecore/application/gamecore/WndProc.h"
#include "mc/deps/input/TouchContactPoints.h"

// auto generated forward declare list
// clang-format off
class WindowState;
// clang-format on

namespace MainGameCore {

class WndProc_PC : public ::MainGameCore::WndProc {
public:
    // WndProc_PC inner types declare
    // clang-format off
    struct InputState;
    // clang-format on

    // WndProc_PC inner types define
    struct InputState {
    public:
        // member variables
        // NOLINTBEGIN
        ::TouchContactPoints touchContactPoints;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MainGameCore::WndProc_PC::InputState mInputState;
    ::std::unique_ptr<::WindowState>       mWindowState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WndProc_PC() /*override*/;

    virtual ::std::optional<int64> onClose(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onDestroy(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onSize(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onSessionChange(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onSettingChange(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onExitSizeMove(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onGetMinMaxInfo(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onSysCommand(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onPointerAction(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onMouseAction(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onKeyboardAction(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onRawInput(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onMouseMove(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onMouseLeave(::MainGameCore::WndProc::WndProcParams params) /*override*/;

    virtual ::std::optional<int64> onChar(::MainGameCore::WndProc::WndProcParams params) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WndProc_PC(::std::unique_ptr<::WindowState>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WndProc_PC();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<int64> $onClose(::MainGameCore::WndProc::WndProcParams params);

    MCAPI ::std::optional<int64> $onDestroy(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onSize(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onSessionChange(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onSettingChange(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onExitSizeMove(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onGetMinMaxInfo(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onSysCommand(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onPointerAction(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onMouseAction(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onKeyboardAction(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onRawInput(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onMouseMove(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onMouseLeave(::MainGameCore::WndProc::WndProcParams params);

    MCNAPI ::std::optional<int64> $onChar(::MainGameCore::WndProc::WndProcParams params);
    // NOLINTEND
};

} // namespace MainGameCore
