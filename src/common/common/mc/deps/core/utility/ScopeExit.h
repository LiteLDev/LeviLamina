#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class ScopeExit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7ee4a5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScopeExit();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopeExit() = default;

    ScopeExit(::Bedrock::ScopeExit const&) = default;

    ScopeExit(::Bedrock::ScopeExit&&) = default;

    explicit ScopeExit(::std::function<void()>);

    ::Bedrock::ScopeExit& operator=(::Bedrock::ScopeExit const&) = default;

    ::Bedrock::ScopeExit& operator=(::Bedrock::ScopeExit&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock
