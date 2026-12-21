#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct ChatSubscription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                       mUnkb7ef1b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc73d31;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ChatSubscription();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatSubscription& operator=(ChatSubscription const&);
    ChatSubscription();
    ChatSubscription(ChatSubscription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
