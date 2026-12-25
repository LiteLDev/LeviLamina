#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/inventory/network/ItemStackRequestData.h"

// auto generated forward declare list
// clang-format off
class ItemStackRequestData;
// clang-format on

class ItemStackRequestBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::ItemStackRequestData>> mRequests;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestBatch();

    MCNAPI ~ItemStackRequestBatch();

    MCNAPI void addDeserializedRequest(::std::unique_ptr<::ItemStackRequestData> request);

    MCNAPI void addRequest(::std::unique_ptr<::ItemStackRequestData> request);

    MCNAPI ::std::vector<::std::unique_ptr<::ItemStackRequestData>> takeRequests() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestBatch() = default;
#endif

    ItemStackRequestBatch(::ItemStackRequestBatch const&) = default;

    ItemStackRequestBatch(::ItemStackRequestBatch&&) = default;

#if !defined(LL_PLAT_A)
    ~ItemStackRequestBatch() = default;
#endif

    ::ItemStackRequestBatch& operator=(::ItemStackRequestBatch const&) = default;

    ::ItemStackRequestBatch& operator=(::ItemStackRequestBatch&&) = default;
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
