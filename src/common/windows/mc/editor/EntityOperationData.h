#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace Editor::Transactions {

struct EntityOperationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1cb13f;
    ::ll::UntypedStorage<8, 8> mUnke18cec;
    ::ll::UntypedStorage<8, 8> mUnk7ef61c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityOperationData(::Actor*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityOperationData& operator=(EntityOperationData const&);
    EntityOperationData();
    // NOLINTEND
};

} // namespace Editor::Transactions
