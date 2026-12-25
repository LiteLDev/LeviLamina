#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/NonCopyable.h"

namespace Bedrock::Threading {

class TlsSlot : public ::Bedrock::NonCopyable {
public:
    // member variables
    // NOLINTBEGIN
    uint mKey;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) TlsSlot();

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~TlsSlot();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* getValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setValue(void* value);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Threading
