#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/diagnostics/bedrock_log/LogChannel.h"

// auto generated forward declare list
// clang-format off
class LogSettingsUpdater;
namespace Core { class Path; }
// clang-format on

namespace BedrockLog {

struct LogDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk926447;
    ::ll::UntypedStorage<1, 1>                                       mUnk3fa36f;
    ::ll::UntypedStorage<1, 1>                                       mUnk9c26d4;
    ::ll::UntypedStorage<1, 1>                                       mUnk9ff44e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk1b452a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk98487d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 304)>                 mUnk8d6bb8;
    ::ll::UntypedStorage<1, 1>                                       mUnk98388d;
    ::ll::UntypedStorage<1, 1>                                       mUnkbd562e;
    ::ll::UntypedStorage<1, 1>                                       mUnk8dc1a4;
    ::ll::UntypedStorage<1, 1>                                       mUnkef8f13;
    ::ll::UntypedStorage<1, 1>                                       mUnk94b151;
    ::ll::UntypedStorage<1, 1>                                       mUnk39777d;
    ::ll::UntypedStorage<1, 1>                                       mUnk2f550b;
    ::ll::UntypedStorage<1, 1>                                       mUnke5f581;
    ::ll::UntypedStorage<1, 1>                                       mUnkf140b5;
    ::ll::UntypedStorage<1, 1>                                       mUnkd577e9;
    ::ll::UntypedStorage<4, 4>                                       mUnk1c3235;
    ::ll::UntypedStorage<8, 8>                                       mUnk48fbe9;
    ::ll::UntypedStorage<8, 8>                                       mUnk4f71ba;
    ::ll::UntypedStorage<1, 1>                                       mUnk381674;
    ::ll::UntypedStorage<8, 8>                                       mUnk80b776;
    ::ll::UntypedStorage<8, 8>                                       mUnk9a2922;
    ::ll::UntypedStorage<4, 4>                                       mUnk49b300;
    ::ll::UntypedStorage<8, 16>                                      mUnk5f3561;
    ::ll::UntypedStorage<8, 16>                                      mUnk22349c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LogDetails();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _appendLogEntryMetadata(
        ::std::string&     logEntry,
        ::std::string_view timestamp,
        ::LogAreaID        area,
        uint               priority,
        ::std::string_view functionName,
        int                lineNumber,
        int                _messageId
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _log(
        ::LogAreaID   _area,
        uint          _priority,
        char const*   _function,
        int           line,
        int           _messageId,
        ::std::string message
    );

    MCNAPI void _logToFile(::std::string const& debugEvent);

    MCNAPI void _openLogFile();

#if !defined(LL_PLAT_A)
    MCNAPI void closeLog();

    MCNAPI void createLog(
        ::Core::Path const&   _logFilePath,
        ::std::string const&  _logFileName,
        ::std::string const&  _debugLogTimestamp,
        bool                  createLogFile,
        ::LogSettingsUpdater* _settings,
        double                _logCycleInS
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void createLog(
        ::Core::Path const&   _logFilePath,
        ::std::string const&  _logFileName,
        ::std::string const&  _debugLogTimestamp,
        bool                  createLogFile,
        ::LogSettingsUpdater* _settings,
        double const          _logCycleInS
    );

    MCNAPI void log_fmt(
        ::LogAreaID                                        area,
        uint                                               priority,
        char const*                                        function,
        int                                                line,
        int                                                messageId,
        ::fmt::v11::basic_string_view<char>                format,
        ::fmt::v11::basic_format_args<::fmt::v11::context> args
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI void updateLogFilter(
        ::std::unique_ptr<::LogSettingsUpdater> options,
        ::std::string const&                    filterType,
        ::std::vector<::std::string> const&     filters,
        ::std::string&                          result,
        bool                                    toggle
    );
#endif

    MCNAPI void updateLogSetting(::std::string const& setting, bool newValue);

#if defined(LL_PLAT_A)
    MCNAPI void log_va(
        ::LogAreaID       _area,
        uint              _priority,
        char const*       _function,
        int               line,
        int               _messageId,
        char const*       pszFormat,
        __builtin_va_list argptr
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogDetails() = default;

    explicit LogDetails(::BedrockLog::LogChannel);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogDetails& operator=(LogDetails const&);
    LogDetails(LogDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace BedrockLog
