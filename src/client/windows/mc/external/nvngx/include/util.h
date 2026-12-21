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
MCNAPI void log(char const*, int, char const*, char const*, ...);

MCNAPI void logva(char const*, int, char const*, char const*, ::NVSDK_NGX_Logging_Level, char*);

MCNAPI void logverbose(char const*, int, char const*, char const*, ...);

MCNAPI bool
setLogFilename(wchar_t const*, bool, int, void (*)(char const*, ::NVSDK_NGX_Logging_Level, ::NVSDK_NGX_Feature), bool);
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
