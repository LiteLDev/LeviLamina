#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading::Detail { template <typename T0> struct CachedAsyncImpl; }
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class CachedAsyncSource {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::Detail::CachedAsyncImpl<T0>> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CachedAsyncSource();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedAsyncSource();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Threading
