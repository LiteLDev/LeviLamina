#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerTransferScope.h"
#include "mc/world/inventory/network/ItemStackRequestScope.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class SimpleSparseContainer;
// clang-format on

struct ContainerTransferClientScope : public ::ContainerTransferScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestScope mItemStackRequestScope;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    createItem(::ItemStack const& item, ::std::shared_ptr<::SimpleSparseContainer> createdOutputContainer) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~ContainerTransferClientScope() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContainerTransferClientScope(::ItemStackRequestScope&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerTransferClientScope();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $createItem(::ItemStack const& item, ::std::shared_ptr<::SimpleSparseContainer> createdOutputContainer);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
