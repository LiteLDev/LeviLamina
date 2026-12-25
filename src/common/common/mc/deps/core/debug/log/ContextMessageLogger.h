#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#endif

// auto generated forward declare list
// clang-format off
class ContextMessageLoggerOptions;
// clang-format on

class ContextMessageLogger {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc2e447;
    ::ll::UntypedStorage<1, 5>  mUnk522f81;
    ::ll::UntypedStorage<1, 14> mUnk2c9488;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContextMessageLogger() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContextMessageLogger();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ContextMessageLogger(::ContextMessageLoggerOptions const& options);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void log(::LogArea const area, ::LogLevel const level, char const* message);

    MCNAPI bool shouldMessagePostToParentMessageLoggers();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextMessageLogger(::ContextMessageLogger const&) = default;

    ContextMessageLogger(::ContextMessageLogger&&) = default;

#if defined(LL_PLAT_S)
    explicit ContextMessageLogger(::ContextMessageLoggerOptions const& options);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextMessageLogger& operator=(ContextMessageLogger const&);
    ContextMessageLogger();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ContextMessageLoggerOptions const& options);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
