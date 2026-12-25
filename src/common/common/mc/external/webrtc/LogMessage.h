#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/LogErrorContext.h"
#include "mc/external/webrtc/LoggingSeverity.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class LogLineRef; }
#endif
namespace webrtc { class LogSink; }
#if defined(LL_PLAT_A)
namespace webrtc { class StringBuilder; }
#endif
// clang-format on

namespace webrtc {

class LogMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 88)> mUnk25e9ae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb374af;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5a9015;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LogMessage(char const* file, int line, ::webrtc::LoggingSeverity sev);
#endif

    MCNAPI
    LogMessage(char const* file, int line, ::webrtc::LoggingSeverity sev, ::webrtc::LogErrorContext err_ctx, int err);

    MCNAPI ~LogMessage();

#if defined(LL_PLAT_A)
    MCNAPI void AddTag(char const* tag);

    MCNAPI void FinishPrintStream();

    MCNAPI ::webrtc::StringBuilder& stream();

    MCNAPI LogMessage(char const* file, int line, ::webrtc::LoggingSeverity sev, char const* tag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LogMessage(char const* file, int line, ::webrtc::LoggingSeverity sev);
#endif

    LogMessage(::webrtc::LogMessage const&) = default;

    ::webrtc::LogMessage& operator=(::webrtc::LogMessage const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogMessage();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void AddLogToStream(::webrtc::LogSink* stream, ::webrtc::LoggingSeverity min_sev);

#if defined(LL_PLAT_A)
    MCNAPI static void ConfigureLogging(::std::string_view params);

    MCNAPI static ::webrtc::LoggingSeverity GetLogToDebug();

    MCNAPI static int GetLogToStream(::webrtc::LogSink* stream);
#endif

    MCNAPI static int GetMinLogSeverity();

    MCNAPI static bool IsNoop(::webrtc::LoggingSeverity severity);

#if defined(LL_PLAT_A)
    MCNAPI static int64 LogStartTime();

    MCNAPI static void LogThreads(bool on);

    MCNAPI static void LogTimestamps(bool on);

    MCNAPI static void LogToDebug(::webrtc::LoggingSeverity min_sev);

    MCNAPI static void OutputToDebug(::webrtc::LogLineRef const& log_line);
#endif

    MCNAPI static void RemoveLogToStream(::webrtc::LogSink* stream);

#if defined(LL_PLAT_A)
    MCNAPI static void SetLogToStderr(bool log_to_stderr);

    MCNAPI static void UpdateMinLogSeverity();

    MCNAPI static uint WallClockStartTime();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static bool& log_thread_();

    MCNAPI static bool& log_timestamp_();

    MCNAPI static bool& log_to_stderr_();

    MCNAPI static ::webrtc::LogSink*& streams_();

    MCNAPI static ::std::atomic<bool>& streams_empty_();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(char const* file, int line, ::webrtc::LoggingSeverity sev);
#endif

    MCNAPI void*
    $constructor(char const* file, int line, ::webrtc::LoggingSeverity sev, ::webrtc::LogErrorContext err_ctx, int err);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(char const* file, int line, ::webrtc::LoggingSeverity sev, char const* tag);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
