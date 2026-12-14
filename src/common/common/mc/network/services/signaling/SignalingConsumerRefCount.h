#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class SignalingService;
// clang-format on

class SignalingConsumerRefCount {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::SignalingService> mSignalingService;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SignalingConsumerRefCount(::SignalingConsumerRefCount const&) = default;

    explicit SignalingConsumerRefCount(::Bedrock::NotNullNonOwnerPtr<::SignalingService>);

    ~SignalingConsumerRefCount() = default;

    ::SignalingConsumerRefCount& operator=(::SignalingConsumerRefCount const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalingConsumerRefCount();
    // NOLINTEND
};
