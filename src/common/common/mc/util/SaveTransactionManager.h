#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
// clang-format on

class SaveTransactionManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // SaveTransactionManager inner types define
    using ShowIconFunction = ::std::function<void(bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk72ee96;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                  mUnk34f86c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkec301a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SaveTransactionManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SaveTransactionManager(
        ::WorkerPool&               workerPool,
        ::Scheduler&                scheduler,
        ::std::function<void(bool)> showIconFunction
    );

    MCNAPI void _hideGlobalSaveIcon();

    MCNAPI void _showGlobalSaveIcon();

#if defined(LL_PLAT_A)
    MCNAPI void onBeginCompaction();

    MCNAPI void onEndCompaction();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SaveTransactionManager& operator=(SaveTransactionManager const&);
    SaveTransactionManager();
    SaveTransactionManager(SaveTransactionManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::WorkerPool& workerPool, ::Scheduler& scheduler, ::std::function<void(bool)> showIconFunction);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
