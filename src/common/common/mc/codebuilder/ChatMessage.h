#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct ChatMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdc06fc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7fc00c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk84c959;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf0d2b0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ChatMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatMessage& operator=(ChatMessage const&);
    ChatMessage();
    ChatMessage(ChatMessage const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
