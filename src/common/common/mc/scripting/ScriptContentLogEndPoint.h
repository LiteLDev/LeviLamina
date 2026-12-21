#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/ContentLogEndPoint.h"
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"

// auto generated forward declare list
// clang-format off
class ScriptDebugger;
// clang-format on

class ScriptContentLogEndPoint : public ::ContentLogEndPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2577c0;
    ::ll::UntypedStorage<1, 1> mUnk195740;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptContentLogEndPoint() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void log(::LogArea, ::LogLevel logLevel, char const* message) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void log(::LogArea const, ::LogLevel const logLevel, char const* message) /*override*/;
#endif

    virtual bool logOnlyOnce() const /*override*/;

    virtual void flush() /*override*/;

    virtual void setEnabled(bool newState) /*override*/;

    virtual bool isEnabled() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptContentLogEndPoint(::ScriptDebugger& debugger);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptContentLogEndPoint(::ScriptDebugger& debugger);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptContentLogEndPoint& operator=(ScriptContentLogEndPoint const&);
    ScriptContentLogEndPoint();
    ScriptContentLogEndPoint(ScriptContentLogEndPoint const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptDebugger& debugger);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $log(::LogArea, ::LogLevel logLevel, char const* message);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $log(::LogArea const, ::LogLevel const logLevel, char const* message);
#endif

    MCNAPI bool $logOnlyOnce() const;

    MCNAPI void $flush();

    MCNAPI void $setEnabled(bool newState);

    MCNAPI bool $isEnabled() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLogEndPoint();
#endif
    // NOLINTEND
};
