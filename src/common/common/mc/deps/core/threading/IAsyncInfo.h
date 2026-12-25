#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncStatus.h"

namespace Bedrock::Threading {

class IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IAsyncInfo() = default;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const = 0;

    virtual ::std::error_code getError() const = 0;

    virtual void cancel() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IAsyncInfo() = default;

    IAsyncInfo(::Bedrock::Threading::IAsyncInfo const&) = default;

    IAsyncInfo(::Bedrock::Threading::IAsyncInfo&&) = default;

    ::Bedrock::Threading::IAsyncInfo& operator=(::Bedrock::Threading::IAsyncInfo const&) = default;

    ::Bedrock::Threading::IAsyncInfo& operator=(::Bedrock::Threading::IAsyncInfo&&) = default;
    // NOLINTEND
};

} // namespace Bedrock::Threading
