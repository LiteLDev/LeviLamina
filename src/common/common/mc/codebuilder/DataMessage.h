#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct DataMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkcf0c17;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd99d1f;
    ::ll::UntypedStorage<1, 1>                     mUnk4b2db7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DataMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataMessage& operator=(DataMessage const&);
    DataMessage();
    DataMessage(DataMessage const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
