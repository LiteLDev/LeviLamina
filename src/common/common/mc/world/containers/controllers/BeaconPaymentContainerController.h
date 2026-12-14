#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ContainerController.h"

// auto generated forward declare list
// clang-format off
class ContainerModel;
class ItemStackBase;
class Recipes;
// clang-format on

class BeaconPaymentContainerController : public ::ContainerController {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BeaconPaymentContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BeaconPaymentContainerController() /*override*/;
#endif

    virtual bool isItemFiltered(::Recipes const&, ::ItemStackBase const& item) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BeaconPaymentContainerController(::std::shared_ptr<::ContainerModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeaconPaymentContainerController();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $isItemFiltered(::Recipes const&, ::ItemStackBase const& item) const;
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
