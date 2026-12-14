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
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabInstanceTransactionOperationEventPayload& operator=(PrefabInstanceTransactionOperationEventPayload const&);
    PrefabInstanceTransactionOperationEventPayload();
    // NOLINTEND
};

} // namespace Editor::Transactions
