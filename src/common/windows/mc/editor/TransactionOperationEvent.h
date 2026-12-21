#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Transactions {

struct TransactionOperationEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk84a066;
    ::ll::UntypedStorage<8, 16>  mUnk77a322;
    ::ll::UntypedStorage<8, 16>  mUnk5d2020;
    ::ll::UntypedStorage<1, 1>   mUnkc4830e;
    ::ll::UntypedStorage<8, 64>  mUnk24e92b;
    ::ll::UntypedStorage<8, 224> mUnk9e0154;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransactionOperationEvent(::Editor::Transactions::TransactionOperationEvent&&);

    MCNAPI ~TransactionOperationEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransactionOperationEvent& operator=(TransactionOperationEvent const&);
    TransactionOperationEvent();
    TransactionOperationEvent(TransactionOperationEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Transactions::TransactionOperationEvent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Transactions
