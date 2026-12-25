#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class NonCopyable {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    NonCopyable() = default;

    NonCopyable(::Bedrock::NonCopyable const&) = default;

    NonCopyable(::Bedrock::NonCopyable&&) = default;

    ~NonCopyable() = default;

    ::Bedrock::NonCopyable& operator=(::Bedrock::NonCopyable const&) = default;

    ::Bedrock::NonCopyable& operator=(::Bedrock::NonCopyable&&) = default;
    // NOLINTEND
};

} // namespace Bedrock
