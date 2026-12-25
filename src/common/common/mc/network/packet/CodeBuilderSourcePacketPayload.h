#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/code_builder/options/code_builder_storage_query_options/Category.h"
#include "mc/deps/code_builder/options/code_builder_storage_query_options/Operation.h"
#include "mc/world/level/code_builder_execution_state/CodeStatus.h"

struct CodeBuilderSourcePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CodeBuilderStorageQueryOptions::Operation mOperation;
    ::CodeBuilderStorageQueryOptions::Category  mCategory;
    ::CodeBuilderExecutionState::CodeStatus     mCodeStatus;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CodeBuilderSourcePacketPayload() = default;

    CodeBuilderSourcePacketPayload(
        ::CodeBuilderStorageQueryOptions::Operation,
        ::CodeBuilderStorageQueryOptions::Category,
        ::CodeBuilderExecutionState::CodeStatus
    );
    // NOLINTEND
};
