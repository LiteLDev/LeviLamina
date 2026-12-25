#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

struct ReceivePartyInviteResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk36a456;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1ddc50;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6a0d90;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ReceivePartyInviteResult(::JsonRpc::ReceivePartyInviteResult const&);

    MCNAPI ~ReceivePartyInviteResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceivePartyInviteResult& operator=(ReceivePartyInviteResult const&);
    ReceivePartyInviteResult();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::JsonRpc::ReceivePartyInviteResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
