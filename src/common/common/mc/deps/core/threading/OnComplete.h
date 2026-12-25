#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/AsyncResultBase.h"
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"

namespace Bedrock::Threading::AsyncResult {

class OnComplete : public ::Bedrock::Threading::AsyncResultBase<void> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnComplete() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::AsyncResult
