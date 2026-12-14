#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/ContainerExpandStatus.h"
#include "mc/world/containers/models/ContainerModel.h"

// auto generated forward declare list
// clang-format off
class CreativeItemRegistry;
class ItemInstance;
class ItemStack;
class ItemStackBase;
struct ExpandoModelElement;
struct FullContainerName;
// clang-format on

class ExpandoContainerModel : public ::ContainerModel {
public:
    // ExpandoContainerModel inner types define
    using OnItemExpandedCallback = ::std::function<void(::std::string const&, int, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::ItemInstance, uint>>      mItems;
    ::std::vector<::ExpandoModelElement>                  mCurrentItems;
    ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry> mCreativeItemRegistry;
    ::std::vector<::ExpandoModelElement>                  mExpandedItems;
    ::std::function<void(::std::string const&, int, int)> mOnItemExpanded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExpandoContainerModel() /*override*/;

    virtual void containerContentChanged(int slot) /*override*/;

    virtual ::ItemInstance const& getItemInstance(int modelSlot) const /*override*/;

    virtual void setItemInstance(int modelSlot, ::ItemInstance const& item);

    virtual bool isItemInstanceBased() const /*override*/;

    virtual void setItem(int modelSlot, ::ItemStack const& item) /*override*/;

    virtual ::ItemStack const& getItemStack(int modelSlot) const /*override*/;

    virtual ::std::vector<::ItemStack> const& getItems() const /*override*/;

    virtual ::ItemStackBase const& getItemStackBase(int modelSlot) const /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual int getFilteredContainerSize() const /*override*/;

    virtual ::ContainerExpandStatus getItemExpandStatus(int itemId) const /*override*/;

    virtual ::std::string const& getItemGroupName(int itemId) const /*override*/;

    virtual void switchItemExpando(int itemId) /*override*/;

    virtual void refreshContainer(bool fullRefresh) /*override*/;

    virtual int getIndexForCreativeItem(::ItemStackBase const& item) const;

    virtual void _init() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _generateCurrentItems();

    MCNAPI void _refreshContainer(bool fullRefresh);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpandoContainerModel(
        ::FullContainerName const&,
        int,
        ::ContainerCategory,
        ::Bedrock::NotNullNonOwnerPtr<::CreativeItemRegistry>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpandoContainerModel();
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

    MCNAPI bool $isItemInstanceBased() const;

    MCNAPI void $setItem(int modelSlot, ::ItemStack const& item);

    MCNAPI ::ItemStack const& $getItemStack(int modelSlot) const;

    MCNAPI ::std::vector<::ItemStack> const& $getItems() const;

    MCNAPI ::ItemStackBase const& $getItemStackBase(int modelSlot) const;

    MCNAPI int $getContainerSize() const;

    MCNAPI int $getFilteredContainerSize() const;

    MCNAPI ::ContainerExpandStatus $getItemExpandStatus(int itemId) const;

    MCNAPI ::std::string const& $getItemGroupName(int itemId) const;

    MCNAPI void $switchItemExpando(int itemId);

    MCNAPI void $refreshContainer(bool fullRefresh);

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
