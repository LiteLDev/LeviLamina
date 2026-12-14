#pragma once

#include "mc/_HeaderOutputPredefine.h"

class QueueWaitRegistry {
public:
    // QueueWaitRegistry inner types declare
    // clang-format off
    struct WaitRegistration;
    // clang-format on

    // QueueWaitRegistry inner types define
    struct WaitRegistration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk7bc9a6;
        ::ll::UntypedStorage<8, 8> mUnkc437a6;
        ::ll::UntypedStorage<4, 4> mUnk24e8d2;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaitRegistration& operator=(WaitRegistration const&);
        WaitRegistration();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>    mUnk3a00cd;
    ::ll::UntypedStorage<8, 2888> mUnk31ee47;
    ::ll::UntypedStorage<8, 80>   mUnk15920c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    QueueWaitRegistry& operator=(QueueWaitRegistry const&);
    QueueWaitRegistry();
    // NOLINTEND
};
