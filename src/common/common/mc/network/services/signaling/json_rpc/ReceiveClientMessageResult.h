#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class ReceiveClientMessageResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mMessage;
    ::std::string mFrom;
    ::std::string mId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ReceiveClientMessageResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
