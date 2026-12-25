#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/ContentLogEndPoint.h"
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/memory/MoodyCamelBedrockMemoryTraits.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class GuiData;
// clang-format on

class GuiContentLogEndPoint : public ::ContentLogEndPoint {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mEnabled;
    ::std::optional<::LogLevel> mLogLevel;
    ::moodycamel::
        ConcurrentQueue<::std::pair<::std::string, ::LogLevel>, ::Bedrock::Memory::MoodyCamelBedrockMemoryTraits>
            mMessages;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuiContentLogEndPoint() /*override*/;

#if defined(LL_PLAT_C)
    virtual void log(::LogArea area, ::LogLevel level, char const* message) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void log(::LogArea const area, ::LogLevel const level, char const* message) /*override*/;
#endif

    virtual void setEnabled(bool newState) /*override*/;

    virtual bool isEnabled() const /*override*/;

    virtual void flush() /*override*/;

    virtual bool logOnlyOnce() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GuiContentLogEndPoint(::std::optional<::LogLevel> logLevel);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool getLogMessage(::std::string& message, ::LogLevel& level);
#endif

    MCNAPI bool pushMessagesToUI(::Bedrock::NotNullNonOwnerPtr<::GuiData> const& guiData);

#if defined(LL_PLAT_A)
    MCNAPI void setLogLevel(::LogLevel const level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit GuiContentLogEndPoint(::std::optional<::LogLevel> logLevel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuiContentLogEndPoint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::optional<::LogLevel> logLevel);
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
#if defined(LL_PLAT_C)
    MCNAPI void $log(::LogArea area, ::LogLevel level, char const* message);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $log(::LogArea const area, ::LogLevel const level, char const* message);
#endif

    MCNAPI void $setEnabled(bool newState);

    MCNAPI bool $isEnabled() const;

    MCNAPI void $flush();

    MCNAPI bool $logOnlyOnce() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif

    MCNAPI static void** $vftableForLogEndPoint();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
