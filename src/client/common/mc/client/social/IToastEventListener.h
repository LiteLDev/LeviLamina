#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ToastMessage;
// clang-format on

class IToastEventListener {
public:
    // IToastEventListener inner types define
    enum class ToastEventType : int {
        ShowToast   = 0,
        RemoveToast = 1,
        ReportClick = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void handleToastEvent(::IToastEventListener::ToastEventType eventType, ::ToastMessage msg) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg) = 0;
#endif

    virtual ~IToastEventListener() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IToastEventListener() = default;

    IToastEventListener(::IToastEventListener const&) = default;

    IToastEventListener(::IToastEventListener&&) = default;

    ::IToastEventListener& operator=(::IToastEventListener const&) = default;

    ::IToastEventListener& operator=(::IToastEventListener&&) = default;
    // NOLINTEND
};
