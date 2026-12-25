#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct HWND__;
struct tagRECT;
// clang-format on

class WindowStatePlatform {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WindowStatePlatform() = default;

    virtual bool getWindowRect(::HWND__* window, ::tagRECT& result) const;

    virtual bool getClientRect(::HWND__* window, ::tagRECT& result) const;

    virtual bool getWindowShowCommand(::HWND__* window, int& result) const;

    virtual bool getClosestMonitorRect(::tagRECT const& closestToRect, ::tagRECT& result) const = 0;

    virtual bool getAdjustedWindowRect(::tagRECT const& clientRect, ::tagRECT& windowRect) const;

    virtual ::tagRECT _fitClientToScreen(::tagRECT const& client, ::tagRECT const& window, ::tagRECT const& screen) = 0;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool $getWindowRect(::HWND__* window, ::tagRECT& result) const;

    MCNAPI bool $getClientRect(::HWND__* window, ::tagRECT& result) const;

    MCNAPI bool $getWindowShowCommand(::HWND__* window, int& result) const;

    MCNAPI bool $getAdjustedWindowRect(::tagRECT const& clientRect, ::tagRECT& windowRect) const;
#endif
    // NOLINTEND
};
