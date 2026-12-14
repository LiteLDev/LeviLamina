#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class IDeferredDebugUpdate; }
// clang-format on

namespace mce {

struct FlushedTransactions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkc279ee;
    ::ll::UntypedStorage<8, 24> mUnk98c1ac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FlushedTransactions(
        uint64                                                          count,
        ::std::vector<::std::unique_ptr<::mce::IDeferredDebugUpdate>>&& deferredDebugUpdates
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~FlushedTransactions();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 flushDeferredDebugUpdates();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlushedTransactions() = default;

    FlushedTransactions(::mce::FlushedTransactions const&) = default;

    FlushedTransactions(::mce::FlushedTransactions&&) = default;

#if !defined(LL_PLAT_A)
    FlushedTransactions(
        uint64                                                          count,
        ::std::vector<::std::unique_ptr<::mce::IDeferredDebugUpdate>>&& deferredDebugUpdates
    );
#endif

#if defined(LL_PLAT_S)
    ~FlushedTransactions() = default;
#endif

    ::mce::FlushedTransactions& operator=(::mce::FlushedTransactions const&) = default;

    ::mce::FlushedTransactions& operator=(::mce::FlushedTransactions&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(uint64 count, ::std::vector<::std::unique_ptr<::mce::IDeferredDebugUpdate>>&& deferredDebugUpdates);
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

} // namespace mce
