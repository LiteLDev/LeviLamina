#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#endif
// clang-format on

class AsynchronousIPResolver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk59afab;
    ::ll::UntypedStorage<8, 16>                    mUnk152ddf;
    ::ll::UntypedStorage<8, 16>                    mUnk514469;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsynchronousIPResolver(::std::string url);

    MCNAPI ~AsynchronousIPResolver();

    MCNAPI void _resolveIfNeeded();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::SharedAsync<::std::string> getAsyncIp() const;

    MCNAPI ::std::string getIp() const;

    MCNAPI bool isDone() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::AsynchronousIPResolver& operator=(::AsynchronousIPResolver&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsynchronousIPResolver& operator=(AsynchronousIPResolver const&);
    AsynchronousIPResolver();
    AsynchronousIPResolver(AsynchronousIPResolver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string url);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
