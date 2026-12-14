#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/containers/ContainerEnumName.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContainerScreenContext;
#endif
class ItemStackBase;
#if !defined(LL_PLAT_S)
class SparseContainer;
#endif
// clang-format on

struct ContainerValidation {
public:
    // ContainerValidation inner types define
    using AllowedItemInContainerDelegate = ::std::function<bool(::ItemStackBase const&)>;

    using AllowedItemInSlotDelegate = ::std::function<bool(int, ::ItemStackBase const&, int)>;

    using AllowedItemToAddDelegate = ::std::function<bool(::ItemStackBase const&)>;

    using AllowedItemToRemoveDelegate = ::std::function<bool(::ItemStackBase const&)>;

    using AvailableSetCountDelegate = ::std::function<int(int, ::ItemStackBase const&)>;

    using ValidSlotForContainerDelegate = ::std::function<bool(int)>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void assignValidationDelegates(
        ::SparseContainer&              sparseContainer,
        ::ContainerEnumName             containerEnumName,
        ::ContainerScreenContext const& screenContext
    );
#endif
    // NOLINTEND
};
