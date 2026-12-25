#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/models/LevelContainerManagerModel.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenContext;
class ItemStack;
class Player;
struct ActorUniqueID;
// clang-format on

class Trade2ContainerManagerModel : public ::LevelContainerManagerModel {
public:
    // Trade2ContainerManagerModel inner types define
#if !defined(LL_PLAT_A)
    enum class Slot : int {
        ITEM_1 = 0,
        ITEM_2 = 1,
        SELL   = 2,
        _count = 3,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
    int mSelectedTrade;
    int mTraderVariant;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Trade2ContainerManagerModel() /*override*/;

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual void setSlot(int slot, ::ItemStack const& item, bool) /*override*/;

    virtual ::ItemStack const& getSlot(int slot) const /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Trade2ContainerManagerModel(::ContainerID containerId, ::Player& player, ::ActorUniqueID const& uniqueId);

#if !defined(LL_PLAT_S)
    MCNAPI int getCurrentTradeExp() const;

    MCNAPI ::std::string getDisplayName();

    MCNAPI ::std::string getDisplayNameTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getEntityTradeTier() const;

    MCNAPI ::std::vector<int> getNumberOfTradesByTier() const;

    MCNAPI int getTradeExpForCurrentRequirement(uint currentExp) const;

    MCNAPI int getTradeExpToNextRequirement(uint currentExp) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getTradeIndex(int tier, int index) const;

    MCNAPI bool hasAvailableTradeWithSecondItem() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Trade2ContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::ActorUniqueID const& uniqueId);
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
    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI void $setSlot(int slot, ::ItemStack const& item, bool);

    MCNAPI ::ItemStack const& $getSlot(int slot) const;

    MCNAPI bool $isValid(float pickRange);

    MCNAPI void $broadcastChanges();

    MCNAPI ::ContainerScreenContext $_postInit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
