#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

class ClientOperation : public ::ll::UntypedStorage<8, 24> {
public:
    // ClientOperation inner types define
    enum class Step : int {
        Start                          = 0,
        MarshallingToClientForCallback = 1,
        WaitingForCallback             = 2,
        Completing                     = 3,
        MarshallingToCompletionStream  = 4,
        Done                           = 5,
    };
};

} // namespace Xal
