#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class NetEventCallback;
// clang-format on

class NetEventCallbackComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::NetEventCallback> mCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void set(::Bedrock::NonOwnerPointer<::NetEventCallback> callback);
#endif
    // NOLINTEND
};
