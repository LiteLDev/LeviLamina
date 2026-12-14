#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/ISyncWorkItem.h"

// auto generated forward declare list
// clang-format off
class IWorkProducer;
struct SyncWorkResult;
// clang-format on

class AdvancePackWorkItem : public ::ISyncWorkItem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::SyncWorkResult process(::IWorkProducer&) /*override*/;

    virtual ~AdvancePackWorkItem() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::SyncWorkResult $process(::IWorkProducer&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
