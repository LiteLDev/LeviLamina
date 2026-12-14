#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class EnableNonOwnerReferences {
public:
    // EnableNonOwnerReferences inner types declare
    // clang-format off
    struct ControlBlock;
    // clang-format on

    // EnableNonOwnerReferences inner types define
    struct ControlBlock {
    public:
        // member variables
        // NOLINTBEGIN
        bool mIsValid;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ControlBlock() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::EnableNonOwnerReferences::ControlBlock> mControlBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EnableNonOwnerReferences();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnableNonOwnerReferences() = default;

    EnableNonOwnerReferences(::Bedrock::EnableNonOwnerReferences const&) = default;

    ::Bedrock::EnableNonOwnerReferences& operator=(::Bedrock::EnableNonOwnerReferences const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock
