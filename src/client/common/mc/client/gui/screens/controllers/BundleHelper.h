#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ActiveBundleData.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenController;
class ItemStack;
class ItemStackBase;
#if defined(LL_PLAT_A)
struct BundleTooltipLayoutData;
#endif
// clang-format on

class BundleHelper {
public:
    // BundleHelper inner types define
    enum class BundleItemScrollWheelDirection : int {
        Up   = 0,
        Down = 1,
    };

    enum class BundleItemStickScrollDirection : int {
        Left  = 0,
        Right = 1,
        Up    = 2,
        Down  = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActiveBundleData mActiveBundleData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BundleTooltipLayoutData const&
    getTooltipLayoutData(::ContainerScreenController const& controller, ::ItemStackBase const& bundleItem) const;

    MCNAPI void handleBundleHovered(
        ::ContainerScreenController& controller,
        ::std::string const&         collectionName,
        int                          collectionIndex
    );

    MCNAPI ::ui::ViewRequest handleBundlePlaceAll(
        ::ContainerScreenController& controller,
        ::std::string const&         collectionName,
        int                          collectionIndex
    );

    MCNAPI ::ui::ViewRequest handleBundlePlaceOne(
        ::ContainerScreenController& controller,
        ::std::string const&         collectionName,
        int                          collectionIndex
    );

    MCNAPI void handleBundleUnselected(::ContainerScreenController& controller);

    MCNAPI void invalidateBundleTooltipLayoutData();
#endif

    MCNAPI bool isSlotInteractiveBundle(
        ::ContainerScreenController const& controller,
        ::std::string const&               collectionName,
        int                                collectionIndex
    ) const;

    MCNAPI ::ui::ViewRequest onBundleItemRightStick(
        ::ContainerScreenController&                   controller,
        ::BundleHelper::BundleItemStickScrollDirection direction
    );

    MCNAPI ::ui::ViewRequest onBundleItemScrollWheel(
        ::ContainerScreenController&                   controller,
        ::BundleHelper::BundleItemScrollWheelDirection direction
    );

#if defined(LL_PLAT_A)
    MCNAPI void resetActiveBundleData();

    MCNAPI bool shouldHandleBundleIdlePlaceAll(
        ::ContainerScreenController& controller,
        ::std::string const&         collectionName,
        int                          collectionIndex
    ) const;

    MCNAPI ~BundleHelper();

    MCNAPI ::ItemStack const& getItemStackFromBundle(
        ::ContainerScreenController const& controller,
        ::ItemStackBase const&             bundleItem,
        int                                bundleItemIdx
    ) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _shouldShowBundleOpen(
        ::std::string const&      collectionName,
        int                       collectionIndex,
        bool                      usingTouchScheme,
        ::ActiveBundleData const& activeBundleData
    );

#if defined(LL_PLAT_C)
    MCAPI static ::ItemStack const& getItemStackFromBundle(
        ::ContainerScreenController const& controller,
        ::ItemStackBase const&             bundleItem,
        int                                bundleItemIdx
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void registerBindings(::ContainerScreenController& controller);

    MCNAPI static void registerEventHandlers(::ContainerScreenController& controller);

    MCNAPI static void registerStateMachine(::ContainerScreenController& controller);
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
