#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/AsyncStatus.h"
#endif

class TaskStatus : public ::ll::IndirectReturn<TaskStatus> {
public:
    // TaskStatus inner types define
    enum class Value : LL_PLATVAL_CA(int, uint){
        WaitingForPredecessor = 0,
        Pending               = 1,
        Running               = 2,
        CancelPending         = 3,
        Canceled              = 4,
        Error                 = 5,
        Done                  = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TaskStatus::Value mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isComplete() const;

    MCNAPI operator ::TaskStatus::Value() const;

    MCNAPI ::Bedrock::Threading::AsyncStatus toAsyncStatus() const;

    MCNAPI ::std::error_code toErrorCode() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TaskStatus() = default;

    explicit TaskStatus(::TaskStatus::Value);
    // NOLINTEND
};
