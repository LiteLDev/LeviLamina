#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::RefCount { class KeepAliveWatcher; }
// clang-format on

namespace Bedrock::RefCount::details {

struct KeepAlive {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk65edcd;
    ::ll::UntypedStorage<1, 1> mUnk58990e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit KeepAlive(::Bedrock::RefCount::KeepAliveWatcher&);

    KeepAlive(::Bedrock::RefCount::details::KeepAlive const&) = default;

    ~KeepAlive() = default;

    ::Bedrock::RefCount::details::KeepAlive& operator=(::Bedrock::RefCount::details::KeepAlive const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeepAlive();
    // NOLINTEND
};

} // namespace Bedrock::RefCount::details
