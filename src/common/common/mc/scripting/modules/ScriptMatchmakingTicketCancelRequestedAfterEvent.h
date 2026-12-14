#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptLiveEventsUtilities { struct ScriptMatchmakingTicketCancelRequestedIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptLiveEventsUtilities {

struct ScriptMatchmakingTicketCancelRequestedAfterEvent {
public:
    // ScriptMatchmakingTicketCancelRequestedAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk715950;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMatchmakingTicketCancelRequestedAfterEvent(
        ::std::shared_ptr<::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedIntermediateData> const&,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMatchmakingTicketCancelRequestedAfterEvent&
    operator=(ScriptMatchmakingTicketCancelRequestedAfterEvent const&);
    ScriptMatchmakingTicketCancelRequestedAfterEvent();
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilities
