#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct NGXMutex;
struct NvDRSProfileHandle__;
struct NvDRSSessionHandle__;
struct _iobuf;
// clang-format on

namespace ngx::util {

// functions
// NOLINTBEGIN
MCNAPI void DefaultErrorCallback(char const* message);

MCNAPI void log(char const*, int line, char const*, char const*, ...);

MCNAPI void logva(
    char const*               file,
    int                       line,
    char const*               func,
    char const*               fmt,
    ::NVSDK_NGX_Logging_Level loggingLevel,
    char*                     args
);

MCNAPI void logverbose(char const*, int line, char const*, char const*, ...);

MCNAPI bool setLogFilename(
    wchar_t const* path,
    bool           append,
    int            minimumlogginglevel,
    void (*logcallback)(char const*, ::NVSDK_NGX_Logging_Level, ::NVSDK_NGX_Feature),
    bool DisableOtherLoggingSinks
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI wchar_t const*& g_BMPPath();

MCNAPI uint& g_LogLevel();

MCNAPI ::std::add_lvalue_reference_t<void (*)(char const*, ::NVSDK_NGX_Logging_Level, ::NVSDK_NGX_Feature)>
g_appLogCallback();

MCNAPI bool& g_breakOnError();

MCNAPI bool& g_breakOnWarning();

MCNAPI ::std::add_lvalue_reference_t<void (*)(char const*)> g_errorCallback();

MCNAPI ::NvDRSProfileHandle__*& g_hDRSProfile();

MCNAPI ::NvDRSSessionHandle__*& g_hDRSSession();

MCNAPI ::std::add_lvalue_reference_t<void (*)(char const*)> g_logCallback();

MCNAPI bool& g_logConsole();

MCNAPI ::_iobuf*& g_logFile();

MCNAPI bool& g_logPrintf();

MCNAPI ::NGXMutex& g_mutex();
// NOLINTEND

} // namespace ngx::util
