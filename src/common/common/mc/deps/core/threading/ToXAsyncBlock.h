#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncResultBase.h"

// auto generated forward declare list
// clang-format off
struct XAsyncBlock;
struct XTaskQueueObject;
// clang-format on

namespace Bedrock::Threading::AsyncResult {

class ToXAsyncBlock : public ::Bedrock::Threading::AsyncResultBase<::XAsyncBlock*> {
public:
    // ToXAsyncBlock inner types define
    using Context = ::std::weak_ptr<::Bedrock::Threading::AsyncResult::ToXAsyncBlock>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::XAsyncBlock>                                                     mAsyncBlock;
    ::std::unique_ptr<::std::weak_ptr<::Bedrock::Threading::AsyncResult::ToXAsyncBlock>> mAsyncContext;
    bool                                                                                 mInvoked;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ToXAsyncBlock() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ToXAsyncBlock(::XTaskQueueObject* queue);
#endif

    MCNAPI ::XAsyncBlock* _getAsyncBlock();

#if !defined(LL_PLAT_A)
    MCNAPI void _handleResult(HRESULT hr, ::XAsyncBlock* asyncBlock);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _handleResult(int hr, ::XAsyncBlock* asyncBlock);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ToXAsyncBlock(::XTaskQueueObject* queue);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToXAsyncBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Bedrock::Threading::AsyncResult::ToXAsyncBlock> create(::XTaskQueueObject* queue);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::XTaskQueueObject* queue);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::AsyncResult
