#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

struct ReceiveChatResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5b17a2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3c0ff4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8ee6bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8ac998;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6327c5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3c5ff2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ReceiveChatResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ReceiveChatResult& operator=(ReceiveChatResult const&);
    ReceiveChatResult();
#endif

#if !defined(LL_PLAT_S)
    ReceiveChatResult& operator=(ReceiveChatResult const&);
    ReceiveChatResult();
    ReceiveChatResult(ReceiveChatResult const&);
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
