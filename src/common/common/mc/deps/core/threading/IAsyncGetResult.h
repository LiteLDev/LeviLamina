#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/IAsyncInfo.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class IAsyncGetResult : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual T0 getResult() const = 0;
    // NOLINTEND
};

template <>
class IAsyncGetResult<void> : public ::Bedrock::Threading::IAsyncInfo {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void getResult() const;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $getResult() const;
    // NOLINTEND
};

} // namespace Bedrock::Threading
