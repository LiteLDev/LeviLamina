#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/ContentLogEndPoint.h"
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

class ContentLogFileEndPoint : public ::ContentLogEndPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk29f9e0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4f35a8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk704ef2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkeaa4dc;
    ::ll::UntypedStorage<4, 4>                     mUnk9824c2;
    ::ll::UntypedStorage<1, 1>                     mUnke5cbb0;
    ::ll::UntypedStorage<4, 8>                     mUnkddfd60;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentLogFileEndPoint() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void log(::LogArea area, ::LogLevel level, char const* message) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void log(::LogArea const area, ::LogLevel const level, char const* message) /*override*/;
#endif

    virtual void flush() /*override*/;

    virtual void setEnabled(bool newState) /*override*/;

    virtual bool isEnabled() const /*override*/;

    virtual bool logOnlyOnce() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContentLogFileEndPoint(
        ::Core::Path                debugLogDirectory,
        ::Core::Path                fileName,
        ::std::optional<::LogLevel> minLogLevel
    );

#if !defined(LL_PLAT_S)
    MCNAPI void deleteAllContentLogs() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getLogFileName() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentLogFileEndPoint& operator=(ContentLogFileEndPoint const&);
    ContentLogFileEndPoint();
    ContentLogFileEndPoint(ContentLogFileEndPoint const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string sanitizePathPrefixForDisplay(::std::string_view text);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Core::Path debugLogDirectory, ::Core::Path fileName, ::std::optional<::LogLevel> minLogLevel);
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
    MCNAPI void $log(::LogArea area, ::LogLevel level, char const* message);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $log(::LogArea const area, ::LogLevel const level, char const* message);
#endif

    MCNAPI void $flush();

    MCNAPI void $setEnabled(bool newState);

    MCNAPI bool $isEnabled() const;

    MCNAPI bool $logOnlyOnce() const;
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
