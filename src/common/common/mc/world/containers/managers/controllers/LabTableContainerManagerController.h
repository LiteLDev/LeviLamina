#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/IContainerTransfer.h"
#include "mc/world/containers/SlotData.h"
#endif
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ContainerSplitControl.h"
#include "mc/world/containers/managers/controllers/CraftableCompounds.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/simulation/AutoPlaceTarget.h"
#include "mc/world/inventory/simulation/ContainerScreenSimulation.h"
#include "mc/world/inventory/simulation/ContainerScreenValidation.h"
#include "mc/world/inventory/simulation/ContainerSimulationSplitStack.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#endif
#include "mc/world/item/CompoundContainerType.h"
#if defined(LL_PLAT_S)
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPos;
class CraftableCompounds;
#endif
class LabTableContainerManagerModel;
// clang-format on

class LabTableContainerManagerController : public ::ContainerManagerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::LabTableContainerManagerModel> mModel;
    ::std::unique_ptr<::CraftableCompounds>          mCraftableCompounds;
    ::CompoundContainerType                          mResultContainer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~LabTableContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~LabTableContainerManagerController() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit LabTableContainerManagerController(
        ::std::weak_ptr<::LabTableContainerManagerModel> containerManagerModel
    );

    MCNAPI void _setupCallbacks();

    MCNAPI void combineInputs(::BlockPos const& blockPos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundContainerType getResultContainer();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool hasInput();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isStillValid(float pickRange);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit LabTableContainerManagerController(::std::weak_ptr<::LabTableContainerManagerModel> containerManagerModel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LabTableContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::LabTableContainerManagerModel> containerManagerModel);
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
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
