#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class UIControl;
struct ButtonUpRightOfFirstRefusalRequest;
struct ScreenEvent;
// clang-format on

class ScreenInputContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScreenEvent>                        mEvents;
    ::std::vector<::ButtonUpRightOfFirstRefusalRequest> mButtonUpRightOfFirstRefusalRequests;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScreenInputContext();
#endif

    MCNAPI ~ScreenInputContext();

#if defined(LL_PLAT_A)
    MCNAPI void clear();

    MCNAPI void enqueueEvent(::ScreenEvent const& screenEvent);

    MCNAPI ::std::vector<::ButtonUpRightOfFirstRefusalRequest> const& getButtonUpRightOfFirstRefusalRequests();
#endif

    MCNAPI void requestButtonUpRightOfFirstRefusal(uint id, ::std::weak_ptr<::UIControl> control);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ScreenInputContext() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
