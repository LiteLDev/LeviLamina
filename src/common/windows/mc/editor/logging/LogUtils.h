#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/LogChannel.h"
#include "mc/editor/logging/LogContext.h"
#include "mc/editor/logging/LogLevel.h"
#if defined(LL_PLAT_C)
#include "mc/editor/logging/LogLevelFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class HashedString;
class Player;
#if defined(LL_PLAT_C)
namespace Editor { class LogMessage; }
#endif
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct LogContent; }
// clang-format on

namespace Editor {

class LogUtils {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string getTimeStamp();
#endif

    MCNAPI static void
    log(::Editor::ServiceProviderCollection&                providers,
        ::Editor::LogContext                                context,
        ::Editor::LogLevel                                  level,
        ::std::vector<::HashedString>&&                     tags,
        ::std::variant<::std::string, ::Editor::LogContent> content,
        ::Editor::LogChannel                                channelMask,
        ::std::optional<bool>                               alert);

    MCNAPI static void
    log(::Player&                                           player,
        ::Editor::LogLevel                                  level,
        ::std::vector<::HashedString>&&                     tags,
        ::std::variant<::std::string, ::Editor::LogContent> content,
        ::Editor::LogChannel                                channelMask,
        ::std::optional<bool>                               alert);

    MCNAPI static void queueToast(
        ::Editor::ServiceProviderCollection& providers,
        ::Editor::LogContext                 context,
        ::Editor::LogLevel                   level,
        ::Editor::LogContent                 content
    );

#if defined(LL_PLAT_C)
    MCNAPI static bool shouldFilterMessage(
        ::Editor::LogMessage const&          message,
        ::Editor::LogLevelFilter             levelFilter,
        ::std::vector<::HashedString> const& expectedTags
    );
#endif
    // NOLINTEND
};

} // namespace Editor
