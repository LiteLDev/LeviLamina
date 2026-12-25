#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptLiveEventsUtilities {

struct ScriptMatchmakingTicketCancelRequestedIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 88)> mUnk7c8931;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptMatchmakingTicketCancelRequestedIntermediateData(::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMatchmakingTicketCancelRequestedIntermediateData&
    operator=(ScriptMatchmakingTicketCancelRequestedIntermediateData const&);
    ScriptMatchmakingTicketCancelRequestedIntermediateData();
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilities
