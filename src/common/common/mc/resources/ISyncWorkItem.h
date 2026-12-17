#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IWorkProducer;
struct SyncWorkResult;
// clang-format on

class ISyncWorkItem {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISyncWorkItem() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISyncWorkItem();
#endif

    virtual ::SyncWorkResult process(::IWorkProducer& producer) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
