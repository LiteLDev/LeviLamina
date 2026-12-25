#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/simulation/ContainerScreenActionResult.h"
#endif
#include "mc/world/inventory/simulation/ContainerScreenActionScope.h"
#if defined(LL_PLAT_S)
#include "mc/world/inventory/simulation/ContainerScreenRequestActionType.h"
#include "mc/world/inventory/simulation/ContainerValidationOperation.h"
#include "mc/world/inventory/simulation/ContainerValidationOperationType.h"
#include "mc/world/inventory/simulation/ContainerValidationOutcome.h"
#include "mc/world/inventory/simulation/ContainerValidationResult.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerScreenSimulation;
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
// clang-format on

class ContainerScreenTemporaryActionScope : public ::ContainerScreenActionScope {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContainerScreenTemporaryActionScope() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContainerScreenTemporaryActionScope() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerScreenTemporaryActionScope(
        ::ContainerScreenSimulation&  simulation,
        ::ContainerScreenActionScope* parentScope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerScreenTemporaryActionScope(
        ::ContainerScreenSimulation&  simulation,
        ::ContainerScreenActionScope* parentScope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerScreenTemporaryActionScope();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerScreenSimulation& simulation, ::ContainerScreenActionScope* parentScope);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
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
