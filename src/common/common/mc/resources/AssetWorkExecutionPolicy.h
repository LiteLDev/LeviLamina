#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/copyable_function.h"

struct AssetWorkExecutionPolicy {
public:
    // AssetWorkExecutionPolicy inner types define
#if !defined(LL_PLAT_A)
    using ConfigureThread = ::brstd::copyable_function<::std::shared_ptr<void>() const>;
#endif
#if defined(LL_PLAT_A)
    using ConfigureThread = ::brstd::copyable_function<::std::shared_ptr<void>() const>;
#endif

    using ThreadContext = ::std::shared_ptr<void>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk41be97, mUnk292b33);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk1c0702, mUnke12d33);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AssetWorkExecutionPolicy& operator=(AssetWorkExecutionPolicy const&);
    AssetWorkExecutionPolicy();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<void> _setServerThread();
#endif
    // NOLINTEND
};
