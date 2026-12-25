#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
namespace Scripting { struct WatchdogEvent; }
namespace Scripting { struct WatchdogSettings; }
// clang-format on

namespace Scripting {

class IWatchdog {
public:
    // IWatchdog inner types define
    using WatchdogEventHandler = ::std::function<void(::Scripting::WatchdogEvent)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 32> mUnk3e4f42;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IWatchdog() = default;

    virtual void setWatchdogEventHandler(::std::function<void(::Scripting::WatchdogEvent)> watchdogEventHandler) = 0;

    virtual void setWatchdogInterruptPollCounter(uint counter) = 0;

    virtual void beginTiming(::Scripting::ContextId contextId) = 0;

    virtual void endTiming(::Scripting::ContextId contextId) = 0;

    virtual void pushPhase(::std::string const& namedPhase, ::std::chrono::microseconds frameBaseLine) = 0;

    virtual void popPhase() = 0;

    virtual void endFrame() = 0;

    virtual void resetTimings() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IWatchdog(::Scripting::WatchdogSettings);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IWatchdog& operator=(IWatchdog const&);
    IWatchdog();
    IWatchdog(IWatchdog const&);
    // NOLINTEND
};

} // namespace Scripting
