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
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/simulation/AutoPlaceTarget.h"
#include "mc/world/inventory/simulation/ContainerScreenSimulation.h"
#include "mc/world/inventory/simulation/ContainerScreenValidation.h"
#include "mc/world/inventory/simulation/ContainerSimulationSplitStack.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
class EnchantingContainerManagerModel;
struct SelectedSlotInfo;
#if !defined(LL_PLAT_S)
struct SlotData;
#endif
// clang-format on

class EnchantingContainerManagerController : public ::ContainerManagerController {
public:
    // EnchantingContainerManagerController inner types define
    enum class OptionStatus : LL_PLATVAL_CA(int, uint){
        selectable              = 0,
        invalidMaterial         = 1,
        insufficientPlayerLevel = 2,
        absent                  = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::EnchantingContainerManagerModel> mEnchantingContainerManagerModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~EnchantingContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~EnchantingContainerManagerController() /*override*/;
#endif

    virtual bool handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot) /*override*/;

    virtual void registerContainerCallbacks() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit EnchantingContainerManagerController(
        ::std::weak_ptr<::EnchantingContainerManagerModel> containerManagerModel
    );

    MCNAPI ::std::string _getEnchantHint(int option);

    MCNAPI void _setupCallbacks();

    MCNAPI void enchantResult(int option);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getCostForOption(int option);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getEnchantHint(int option);

    MCNAPI ::std::string getHoverText(int option);

    MCNAPI int getInputItemId();
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getOutputItemId();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getPlayerLevels();

    MCNAPI ::std::string getRunesForOption(int option);

    MCNAPI ::EnchantingContainerManagerController::OptionStatus getStatusForOption(int option);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldBookBeOpen();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit EnchantingContainerManagerController(
        ::std::weak_ptr<::EnchantingContainerManagerModel> containerManagerModel
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnchantingContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::EnchantingContainerManagerModel> containerManagerModel);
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
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    MCNAPI void $registerContainerCallbacks();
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
