#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class HandoverUnreadinessReason : uint {
    kWrongConnectionState                = 1u << 0,
    kSendQueueNotEmpty                   = 1u << 1,
    kPendingStreamResetRequest           = 1u << 2,
    kDataTrackerTsnBlocksPending         = 1u << 3,
    kPendingStreamReset                  = 1u << 4,
    kReassemblyQueueDeliveredTSNsGap     = 1u << 5,
    kStreamResetDeferred                 = 1u << 6,
    kOrderedStreamHasUnassembledChunks   = 1u << 7,
    kUnorderedStreamHasUnassembledChunks = 1u << 8,
    kRetransmissionQueueOutstandingData  = 1u << 9,
    kRetransmissionQueueFastRecovery     = 1u << 10,
    kRetransmissionQueueNotEmpty         = 1u << 11,
    kMax                                 = 1u << 11,
};

}
