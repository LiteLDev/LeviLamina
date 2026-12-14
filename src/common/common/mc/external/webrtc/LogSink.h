#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/LoggingSeverity.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class LogLineRef; }
// clang-format on

namespace webrtc {

class LogSink {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5f4253;
    ::ll::UntypedStorage<4, 4> mUnkbe6442;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LogSink() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~LogSink();
#endif

    virtual void OnLogMessage(::std::string const& msg, ::webrtc::LoggingSeverity severity, char const* tag);

    virtual void OnLogMessage(::std::string const& message, ::webrtc::LoggingSeverity level);

    virtual void OnLogMessage(::std::string const& message) = 0;

    virtual void OnLogMessage(::std::string_view msg, ::webrtc::LoggingSeverity severity, char const* tag);

    virtual void OnLogMessage(::std::string_view msg, ::webrtc::LoggingSeverity);

    virtual void OnLogMessage(::std::string_view msg);

    virtual void OnLogMessage(::webrtc::LogLineRef const& log_line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LogSink() = default;
#endif

#if defined(LL_PLAT_A)
    LogSink();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogSink& operator=(LogSink const&);
    LogSink(LogSink const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnLogMessage(::std::string const& msg, ::webrtc::LoggingSeverity severity, char const* tag);

#if defined(LL_PLAT_A)
    MCNAPI void $OnLogMessage(::std::string const& message, ::webrtc::LoggingSeverity level);
#endif

    MCNAPI void $OnLogMessage(::std::string_view msg, ::webrtc::LoggingSeverity severity, char const* tag);

    MCNAPI void $OnLogMessage(::std::string_view msg, ::webrtc::LoggingSeverity);

    MCNAPI void $OnLogMessage(::std::string_view msg);

    MCNAPI void $OnLogMessage(::webrtc::LogLineRef const& log_line);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
