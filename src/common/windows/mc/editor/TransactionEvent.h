#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Transactions {

struct TransactionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk74ae2b;
    ::ll::UntypedStorage<8, 24>  mUnk386026;
    ::ll::UntypedStorage<1, 1>   mUnk320f3f;
    ::ll::UntypedStorage<4, 4>   mUnk574db3;
    ::ll::UntypedStorage<8, 224> mUnk3c0612;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransactionEvent& operator=(TransactionEvent const&);
    TransactionEvent();
    // NOLINTEND
};

} // namespace Editor::Transactions
