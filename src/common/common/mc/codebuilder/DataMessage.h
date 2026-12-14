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
#if defined(LL_PLAT_A)
    MCNAPI ~DataMessage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DataMessage& operator=(DataMessage const&);
    DataMessage();
#endif

#if defined(LL_PLAT_A)
    DataMessage& operator=(DataMessage const&);
    DataMessage();
    DataMessage(DataMessage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CodeBuilder
