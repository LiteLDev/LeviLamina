#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class ContainerManagerController;
class ContainerScreenController;
class ItemStackBase;
// clang-format on

struct RepeatCraftButtonData {
public:
    // RepeatCraftButtonData inner types define
    using SendFlyingItemCallback = ::std::function<
        void(::ItemStackBase const&, ::std::string const&, int, ::std::string const&, int, ::FadeInIconBehavior)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance mItemInSlot;
    int            mLastStartHeldTime;
    int            mNumberOfItemsCrafted;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void handleRepeatCraft(
        ::ContainerScreenController&                    containerScreenController,
        ::std::shared_ptr<::ContainerManagerController> containerManagerController,
        ::std::string const&                            collectionName,
        int                                             collectionIndex,
        ::ItemStackBase const&                          itemInSlot,
        ::std::function<
            void(::ItemStackBase const&, ::std::string const&, int, ::std::string const&, int, ::FadeInIconBehavior)>
            sendFlyingItem
    );

#if defined(LL_PLAT_A)
    MCNAPI void reset();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RepeatCraftButtonData() = default;
    // NOLINTEND
};
