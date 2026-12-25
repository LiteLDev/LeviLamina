#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Transactions {

struct PrefabInstanceTransactionOperationEventPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk78d9f6;
    ::ll::UntypedStorage<8, 40> mUnk629ecd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PrefabInstanceTransactionOperationEventPayload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabInstanceTransactionOperationEventPayload& operator=(PrefabInstanceTransactionOperationEventPayload const&);
    PrefabInstanceTransactionOperationEventPayload();
    PrefabInstanceTransactionOperationEventPayload(PrefabInstanceTransactionOperationEventPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Transactions
