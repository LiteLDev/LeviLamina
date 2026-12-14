#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/BundleTooltipLayoutData.h"
#include "mc/world/containers/SlotData.h"

// auto generated forward declare list
// clang-format off
class ContainerManagerController;
class ItemStackBase;
// clang-format on

struct ActiveBundleData {
public:
    // ActiveBundleData inner types define
    enum class BundleState : int {
        Inactive = 0,
        Active   = 1,
        Hovered  = 2,
    };

#if defined(LL_PLAT_C)
    enum class TooltipDirection : int {
        SouthEast = 0,
        NorthEast = 1,
        NorthWest = 2,
        SouthWest = 3,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                                       mMinimizedTooltip;
    ::std::optional<int>                       mSelectedCollectionIndex;
    ::SlotData                                 mSlotData;
    ::ActiveBundleData::BundleState            mBundleState;
    ::std::optional<::BundleTooltipLayoutData> mCachedBundleTooltipLayoutData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActiveBundleData();
#endif

    MCNAPI ::BundleTooltipLayoutData const& getBundleTooltipLayoutData(
        ::ItemStackBase const&        bundleItem,
        ::ContainerManagerController& containerManagerController
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::pair<::std::string, int> getCollectionNameAndIndex() const;

    MCNAPI int
    getContainerIndexFromCollectionIndex(::BundleTooltipLayoutData const& tooltipLayoutData, int collectionIndex) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isActive() const;

    MCNAPI bool isHovered() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ActiveBundleData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
