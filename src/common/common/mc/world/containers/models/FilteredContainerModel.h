#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/ExpandoContainerModel.h"
#include "mc/world/containers/models/FilterResult.h"

// auto generated forward declare list
// clang-format off
class CreativeItemRegistry;
class ItemInstance;
class ItemStackBase;
struct FullContainerName;
// clang-format on

class FilteredContainerModel : public ::ExpandoContainerModel {
public:
    // FilteredContainerModel inner types define
    using FilterFunction = ::std::function<::FilterResult(::ItemInstance const&, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    bool                                                         mDoExpandoGroups;
    bool                                                         mIsFiltering;
    int                                                          mFilteredItemCount;
    ::std::vector<::std::pair<::ItemInstance, uint>>             mSavedItems;
    ::std::vector<::std::pair<::ItemInstance, uint>>             mActiveFilteredExpandableSetHeads;
    ::std::function<::FilterResult(::ItemInstance const&, bool)> mFilterRule;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FilteredContainerModel() /*override*/;

    virtual void containerContentChanged(int slot) /*override*/;

    virtual ::ItemInstance const& getItemInstance(int modelSlot) const /*override*/;

    virtual void setItemInstance(int modelSlot, ::ItemInstance const& item) /*override*/;

    virtual void refreshContainer(bool fullRefresh) /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual int getFilteredContainerSize() const /*override*/;

    virtual bool isExpanableItemFiltered(int index) const /*override*/;

    virtual int getIndexForCreativeItem(::ItemStackBase const& item) const /*override*/;

    virtual void _init() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FilteredContainerModel(
        ::FullContainerName const&                                   containerName,
        int                                                          size,
        ::ContainerCategory                                          containerCategory,
        ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry>        creativeItemRegistry,
        bool                                                         doExpandoGroups,
        bool                                                         filter,
        ::std::function<::FilterResult(::ItemInstance const&, bool)> rule
    );

    MCNAPI void _refreshContainer(bool fullRefresh);

#if defined(LL_PLAT_A)
    MCNAPI void setFiltering(bool filter);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilteredContainerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::FullContainerName const&                                   containerName,
        int                                                          size,
        ::ContainerCategory                                          containerCategory,
        ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry>        creativeItemRegistry,
        bool                                                         doExpandoGroups,
        bool                                                         filter,
        ::std::function<::FilterResult(::ItemInstance const&, bool)> rule
    );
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
    MCNAPI void $containerContentChanged(int slot);

    MCNAPI ::ItemInstance const& $getItemInstance(int modelSlot) const;

    MCNAPI void $setItemInstance(int modelSlot, ::ItemInstance const& item);

    MCNAPI void $refreshContainer(bool fullRefresh);

    MCNAPI int $getContainerSize() const;

    MCNAPI int $getFilteredContainerSize() const;

    MCNAPI bool $isExpanableItemFiltered(int index) const;

    MCNAPI int $getIndexForCreativeItem(::ItemStackBase const& item) const;

    MCNAPI void $_init();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
