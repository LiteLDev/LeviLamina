#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ITaskQueuePortContext;
// clang-format on

template <typename T0>
class AtomicVector {};

template <>
class AtomicVector<::ITaskQueuePortContext*> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk992496;
    ::ll::UntypedStorage<8, 48> mUnk8f1700;
    ::ll::UntypedStorage<4, 4>  mUnke2b721;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AtomicVector& operator=(AtomicVector const&);
    AtomicVector();
    // NOLINTEND
};
