#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/models/LevelContainerManagerModel.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ContainerModel;
class ContainerScreenContext;
class ItemStack;
class Player;
// clang-format on

class BeaconContainerManagerModel : public ::LevelContainerManagerModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ContainerModel> mPaymentContainerModel;
    int                               mPrimaryEffectPreviousId;
    int                               mSecondaryEffectPreviousId;
    int                               mSelectedPrimaryEffectId;
    int                               mSelectedSecondaryEffectId;
    bool                              mEffectSelectionsChanged;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BeaconContainerManagerModel() /*override*/;

    virtual void setSlot(int slot, ::ItemStack const& item, bool fromNetwork) /*override*/;

    virtual ::ItemStack const& getSlot(int slot) const /*override*/;

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BeaconContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void confirmTransaction(bool isPaymentConfirmed);

    MCNAPI ::std::string getEffectHoverName(int iSlot, bool bSecondaryEffect);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContainerModel> getPaymentContainerModel();

    MCNAPI int getSelectedPrimaryEffectId() const;

    MCNAPI int getSelectedSecondaryEffectId() const;

    MCNAPI bool hasPrimarySelection() const;

    MCNAPI bool haveEffectsChanged();

    MCNAPI bool isAnyEffectValid();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isPaymentAvailable() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isSecondaryEffect(int iSlot);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isSelected(int iSlot, bool isSecondary);

    MCNAPI bool isTierAvailable(int iTier);

    MCNAPI void selectEffect(int iSlot, bool bSecondaryEffect);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeaconContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeaconContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif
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
    MCNAPI void $setSlot(int slot, ::ItemStack const& item, bool fromNetwork);

    MCNAPI ::ItemStack const& $getSlot(int slot) const;

    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI ::ContainerScreenContext $_postInit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
