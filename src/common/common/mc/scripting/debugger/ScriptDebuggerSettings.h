#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/ScriptDebuggerAttachMode.h"

struct ScriptDebuggerSettings {
public:
    // member variables
    // NOLINTBEGIN
    bool                           mAllowOutboundConnect;
    bool                           mAllowInboundListen;
    ::ScriptDebuggerAttachMode     mAutoAttach;
    uint                           mAutoAttachTimeoutSec;
    bool                           mForceInboundDebugPort;
    ::std::optional<::std::string> mHost;
    ::std::optional<uint>          mPort;
    ::std::optional<::std::string> mListenAddress;
    ::std::optional<::std::string> mPasscode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ScriptDebuggerSettings(
        bool                           allowOutbound,
        bool                           allowInbound,
        ::ScriptDebuggerAttachMode     attachMode,
        uint                           autoAttachTimeoutSec,
        bool                           forcePort,
        ::std::optional<::std::string> host,
        ::std::optional<uint>          port,
        ::std::optional<::std::string> passcode
    );
#endif

    MCNAPI ~ScriptDebuggerSettings();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDebuggerSettings() = default;

#if defined(LL_PLAT_S)
    ScriptDebuggerSettings(
        bool                           allowOutbound,
        bool                           allowInbound,
        ::ScriptDebuggerAttachMode     attachMode,
        uint                           autoAttachTimeoutSec,
        bool                           forcePort,
        ::std::optional<::std::string> host,
        ::std::optional<uint>          port,
        ::std::optional<::std::string> passcode
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        bool                           allowOutbound,
        bool                           allowInbound,
        ::ScriptDebuggerAttachMode     attachMode,
        uint                           autoAttachTimeoutSec,
        bool                           forcePort,
        ::std::optional<::std::string> host,
        ::std::optional<uint>          port,
        ::std::optional<::std::string> passcode
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
