#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class ReceiveClientMessageResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 32, ::std::string> mMessage;
    ::ll::TypedStorage<8, 32, ::std::string> mFrom;
    ::ll::TypedStorage<8, 32, ::std::string> mId;
    // NOLINTEND
};

} // namespace JsonRpc
