#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WindowStatePlatform;
class WindowStateStorage;
#if defined(LL_PLAT_C)
struct HWND__;
#endif
struct tagRECT;
// clang-format on

class WindowState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnka72a6e;
    ::ll::UntypedStorage<4, 4>  mUnk6a8df9;
    ::ll::UntypedStorage<8, 8>  mUnk944e5a;
    ::ll::UntypedStorage<8, 8>  mUnkd388d4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI WindowState(
        ::tagRECT const&                         defaultRect,
        ::std::unique_ptr<::WindowStateStorage>  storage,
        ::std::unique_ptr<::WindowStatePlatform> platform
    );

    MCNAPI bool _fitToScreen();

    MCNAPI bool readFromWindow(::HWND__* window);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WindowState(
        ::tagRECT const&                         defaultRect,
        ::std::unique_ptr<::WindowStateStorage>  storage,
        ::std::unique_ptr<::WindowStatePlatform> platform
    );
#endif

    ~WindowState() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WindowState& operator=(WindowState const&);
    WindowState();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::tagRECT const&                         defaultRect,
        ::std::unique_ptr<::WindowStateStorage>  storage,
        ::std::unique_ptr<::WindowStatePlatform> platform
    );
#endif
    // NOLINTEND
};
