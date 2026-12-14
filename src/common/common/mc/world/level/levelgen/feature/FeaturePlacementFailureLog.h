#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/StaticOptimizedString.h"

class FeaturePlacementFailureLog {
public:
    // FeaturePlacementFailureLog inner types declare
    // clang-format off
    struct SourceMessagePair;
    // clang-format on

    // FeaturePlacementFailureLog inner types define
    using Log = ::std::vector<::FeaturePlacementFailureLog::SourceMessagePair>;

    struct SourceMessagePair {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::StaticOptimizedString source;
        ::Bedrock::StaticOptimizedString message;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FeaturePlacementFailureLog::SourceMessagePair> mFailureLog;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void logFailure(::Bedrock::StaticOptimizedString source, ::Bedrock::StaticOptimizedString message);

#if defined(LL_PLAT_A)
    MCNAPI ~FeaturePlacementFailureLog();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
