#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/diagnostics/bedrock_log/LogCategory.h"
#if defined(LL_PLAT_A)
#include "mc/platform/diagnostics/bedrock_log/LogChannel.h"
#endif
#include "mc/platform/diagnostics/bedrock_log/LogRule.h"

// auto generated forward declare list
// clang-format off
class LogSettingsUpdater;
#if defined(LL_PLAT_A)
namespace Bedrock { class ScopeExit; }
#endif
namespace BedrockLog { class LogAreaFilter; }
namespace BedrockLog { struct CategoryLogs; }
namespace Core { class Path; }
// clang-format on

namespace BedrockLog {

// functions
// NOLINTBEGIN
MCNAPI int rakDebugLog(char const* fstr, ...);

MCNAPI bool
_constructAreaFilterFromString(::std::string const& filterString, ::BedrockLog::LogAreaFilter& logAreaFilter);

#if defined(LL_PLAT_S)
MCNAPI ::std::string _constructAreaFilterStringFromFilter(::BedrockLog::LogAreaFilter const& filter);
#endif

MCNAPI bool _constructPriorityFilterFromString(::std::string const& filterString, uint& logPriority);

#if defined(LL_PLAT_S)
MCNAPI ::std::string _constructPriorityFilterStringFromFilter(uint filter);
#endif

MCNAPI void _initAreaFilterMap();

MCNAPI void _initPriorityFilterMap();

#if defined(LL_PLAT_S)
MCNAPI void closeAllLogs();
#endif

MCNAPI void closeAndResetAllLogs();

MCNAPI void closeAndResetLog(::BedrockLog::LogCategory category);

#if !defined(LL_PLAT_A)
MCNAPI void createLog(
    ::Core::Path const&       _path,
    ::std::string const&      _labelDescription,
    ::std::string const&      _debugLogTimestamp,
    ::BedrockLog::LogCategory _category,
    ::std::bitset<3>          _channels,
    bool                      _createLogFile,
    ::LogSettingsUpdater*     _settings,
    double                    _logCycleInS
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void createLog(
    ::Core::Path const&       _path,
    ::std::string const&      _labelDescription,
    ::std::string const&      _debugLogTimestamp,
    ::BedrockLog::LogCategory _category,
    ::std::bitset<3>          _channels,
    bool                      _createLogFile,
    ::LogSettingsUpdater*     _settings,
    double const              _logCycleInS
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)
void log_fmt(
    ::BedrockLog::LogCategory                          category,
    ::std::bitset<3>                                   channelMask,
    ::BedrockLog::LogRule                              rule,
    ::LogAreaID                                        area,
    uint                                               priority,
    char const*                                        function,
    int                                                line,
    ::fmt::v11::basic_string_view<char>                format,
    ::fmt::v11::basic_format_args<::fmt::v11::context> args
);

#if !defined(LL_PLAT_A)
MCAPI void log_va(
    ::BedrockLog::LogCategory _category,
    ::std::bitset<3>          channelMask,
    ::BedrockLog::LogRule     rule,
    ::LogAreaID               _area,
    uint                      _priority,
    char const*               _function,
    int                       _line,
    char const*               _pszFormat,
    char*                     argptr
);
#endif

MCNAPI void update();

#if defined(LL_PLAT_A)
MCNAPI void initializeLogExtensions();

MCNAPI void dumpLogSettingsToLog();

MCNAPI ::Bedrock::ScopeExit initialize();

MCNAPI void log_va(
    ::BedrockLog::LogCategory _category,
    ::std::bitset<3>          channelMask,
    ::BedrockLog::LogRule     rule,
    ::LogAreaID               _area,
    uint                      _priority,
    char const*               _function,
    int const                 _line,
    char const*               _pszFormat,
    __builtin_va_list         argptr
);

MCNAPI void updateLogSetting(
    ::BedrockLog::LogCategory _category,
    ::BedrockLog::LogChannel  _channel,
    ::std::string const&      setting,
    bool                      newValue
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::map<::std::string, ::LogAreaID>& gAreaFilterMap();

MCNAPI ::std::map<::std::string, uint>& gPriorityFilterMap();
#endif

MCNAPI ::BedrockLog::CategoryLogs& sCategory();
// NOLINTEND

} // namespace BedrockLog
