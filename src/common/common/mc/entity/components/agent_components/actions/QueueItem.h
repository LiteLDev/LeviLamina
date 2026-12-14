#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents::Actions {

struct QueueItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb22cc9;
    ::ll::UntypedStorage<4, 4>                     mUnk7c8a56;
    ::ll::UntypedStorage<8, 168>                   mUnk7aeb22;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI QueueItem(::AgentComponents::Actions::QueueItem const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~QueueItem();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    QueueItem& operator=(QueueItem const&);
    QueueItem();
#endif

#if defined(LL_PLAT_A)
    QueueItem& operator=(QueueItem const&);
    QueueItem();
    QueueItem(QueueItem const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AgentComponents::Actions::QueueItem const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace AgentComponents::Actions
