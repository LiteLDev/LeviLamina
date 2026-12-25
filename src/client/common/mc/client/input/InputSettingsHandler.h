#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/KeyboardType.h"
#include "mc/deps/input/InputMode.h"

class InputSettingsHandler {
public:
    // InputSettingsHandler inner types declare
    // clang-format off
    struct KeymappingInfo;
    // clang-format on

    // InputSettingsHandler inner types define
    struct KeymappingInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::InputMode                     inputMode;
        ::std::optional<::KeyboardType> keyboardType;
        ::std::string                   action;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~KeymappingInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::queue<::std::function<void()>, ::std::deque<::std::function<void()>>> mDeferredCallbacks;
    ::std::optional<::InputSettingsHandler::KeymappingInfo>                      mCapturingKeymapping;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearCapturingKeymapping();

    MCNAPI void enqueueDeferredCallback(::std::function<void()> callback);

    MCNAPI ::std::optional<::InputSettingsHandler::KeymappingInfo> const& getCapturingKeymapping();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setCapturingKeymapping(::InputSettingsHandler::KeymappingInfo info);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InputSettingsHandler() = default;
    // NOLINTEND
};
