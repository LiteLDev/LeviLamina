#include "ll/content/test/BackgroundWindow.h"

#include <windows.h>

#include "ll/api/memory/Hook.h"

#include "mc/client/game/MinecraftGame.h"
#include "mc/gamecore/pc/AppPlatform_GameCorePC.h"

namespace ll::content::test {

LL_TYPE_INSTANCE_HOOK(
    GrabMouseHook,
    memory::HookPriority::Normal,
    ::MinecraftGame,
    &::MinecraftGame::$grabMouse,
    void
) {}

LL_TYPE_INSTANCE_HOOK(
    FocusLostHook,
    memory::HookPriority::Normal,
    ::MinecraftGame,
    &::MinecraftGame::$onAppFocusLost,
    void
) {}

LL_TYPE_INSTANCE_HOOK(
    HidePointerHook,
    memory::HookPriority::Normal,
    ::AppPlatform_GameCorePC,
    &::AppPlatform_GameCorePC::$hideMousePointer,
    void
) {}

LL_STATIC_HOOK(ForegroundHook, memory::HookPriority::Normal, &::SetForegroundWindow, BOOL, HWND) { return TRUE; }

LL_STATIC_HOOK(FocusHook, memory::HookPriority::Normal, &::SetFocus, HWND, HWND) { return GetFocus(); }

static constexpr int OffscreenMargin = 64;

static POINT offscreenOrigin() {
    return {
        GetSystemMetrics(SM_XVIRTUALSCREEN) + GetSystemMetrics(SM_CXVIRTUALSCREEN) + OffscreenMargin,
        GetSystemMetrics(SM_YVIRTUALSCREEN),
    };
}

static bool isTopLevel(HWND parent, DWORD style) { return parent == nullptr && (style & WS_CHILD) == 0; }

static bool isOwnTopLevel(HWND window) {
    DWORD process{};
    GetWindowThreadProcessId(window, &process);
    return process == GetCurrentProcessId()
        && isTopLevel(GetParent(window), static_cast<DWORD>(GetWindowLongPtrW(window, GWL_STYLE)));
}

LL_STATIC_HOOK(
    CreateWindowHook,
    memory::HookPriority::Normal,
    &::CreateWindowExW,
    HWND,
    DWORD     exStyle,
    LPCWSTR   className,
    LPCWSTR   windowName,
    DWORD     style,
    int       x,
    int       y,
    int       width,
    int       height,
    HWND      parent,
    HMENU     menu,
    HINSTANCE instance,
    LPVOID    param
) {
    if (isTopLevel(parent, style)) {
        auto const corner = offscreenOrigin();
        x                 = corner.x;
        y                 = corner.y;
        exStyle           = (exStyle | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE) & ~static_cast<DWORD>(WS_EX_APPWINDOW);
    }
    return origin(exStyle, className, windowName, style, x, y, width, height, parent, menu, instance, param);
}

LL_STATIC_HOOK(
    PlaceWindowHook,
    memory::HookPriority::Normal,
    &::SetWindowPos,
    BOOL,
    HWND window,
    HWND insertAfter,
    int  x,
    int  y,
    int  width,
    int  height,
    UINT flags
) {
    if (isOwnTopLevel(window)) {
        if ((flags & SWP_NOMOVE) == 0) {
            auto const corner = offscreenOrigin();
            x                 = corner.x;
            y                 = corner.y;
        }
        flags |= SWP_NOACTIVATE;
    }
    return origin(window, insertAfter, x, y, width, height, flags);
}

LL_STATIC_HOOK(
    MoveWindowHook,
    memory::HookPriority::Normal,
    &::MoveWindow,
    BOOL,
    HWND window,
    int  x,
    int  y,
    int  width,
    int  height,
    BOOL repaint
) {
    if (isOwnTopLevel(window)) {
        auto const corner = offscreenOrigin();
        x                 = corner.x;
        y                 = corner.y;
    }
    return origin(window, x, y, width, height, repaint);
}

LL_STATIC_HOOK(ShowWindowHook, memory::HookPriority::Normal, &::ShowWindow, BOOL, HWND window, int command) {
    switch (command) {
    case SW_SHOWNORMAL:
    case SW_RESTORE:
    case SW_SHOWDEFAULT:
        command = SW_SHOWNOACTIVATE;
        break;
    case SW_SHOW:
    case SW_SHOWMAXIMIZED:
        command = SW_SHOWNA;
        break;
    default:
        break;
    }
    return origin(window, command);
}

static BOOL CALLBACK findOwnWindow(HWND window, LPARAM found) {
    DWORD process{};
    GetWindowThreadProcessId(window, &process);
    if (process != GetCurrentProcessId() || !IsWindowVisible(window) || GetWindow(window, GW_OWNER) != nullptr) {
        return TRUE;
    }
    *reinterpret_cast<HWND*>(found) = window;
    return FALSE;
}

void keepInBackground() {
    static memory::HookRegistrar<
        GrabMouseHook,
        FocusLostHook,
        HidePointerHook,
        ForegroundHook,
        FocusHook,
        ShowWindowHook,
        CreateWindowHook,
        PlaceWindowHook,
        MoveWindowHook>
         hooks;
    HWND existing{};
    EnumWindows(&findOwnWindow, reinterpret_cast<LPARAM>(&existing));
    if (existing != nullptr) {
        auto const corner = offscreenOrigin();
        SetWindowPos(existing, HWND_BOTTOM, corner.x, corner.y, 0, 0, SWP_NOSIZE | SWP_NOACTIVATE);
    }
}

} // namespace ll::content::test
