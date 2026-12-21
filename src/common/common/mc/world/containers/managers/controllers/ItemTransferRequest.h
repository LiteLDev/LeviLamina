#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/SlotData.h"
#include "mc/world/containers/managers/controllers/ItemSpecialLocation.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct AutoPlaceResult;
#endif
// clang-format on

struct ItemTransferRequest {
public:
    // ItemTransferRequest inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // ItemTransferRequest inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::SlotData mSlot;
        int        mAmount;
        int        mGroup;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~Entry();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Entry(::ItemSpecialLocation, int, int);

        Entry(::SlotData const&, int, int);

        Entry(::SlotData&&, int, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Entry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemTransferRequest::Entry> mInputs;
    ::std::vector<::ItemTransferRequest::Entry> mOutputs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemTransferRequest();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _addOutputsAsDestinations(::std::vector<::AutoPlaceResult>& destinations) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getInputAmount() const;

    MCNAPI int getOutputAmount() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void reset();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ItemTransferRequest();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemTransferRequest() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
