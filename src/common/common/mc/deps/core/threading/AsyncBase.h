#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class AsyncBase : public ::std::enable_shared_from_this<::Bedrock::Threading::AsyncBase> {
public:
    // AsyncBase inner types declare
    // clang-format off
    struct DiagnosticInfo;
    // clang-format on

    // AsyncBase inner types define
    struct DiagnosticInfo {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mPendingCount;
        uint64 mTotalCount;
        bool   mHasPendingCount;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncBase() = default;

    virtual ::Bedrock::Threading::AsyncBase::DiagnosticInfo getAsyncDiagnosticInfo() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncBase() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncBase::DiagnosticInfo $getAsyncDiagnosticInfo() const;
    // NOLINTEND
};

} // namespace Bedrock::Threading
