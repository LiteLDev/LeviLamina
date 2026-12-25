#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/menus/ContentItemType.h"
#include "mc/client/world/SyncState.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct StorageContentItemData; }
// clang-format on

namespace OreUI {

class StorageContentItem : public ::OreUI::PropertyObject<::OreUI::StorageContentItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string> mId;
    ::OreUI::Property<::std::string, ::std::string> mName;
    ::OreUI::Property<::std::string, ::std::string> mSize;
    ::OreUI::Property<::std::optional<::OreUI::ContentItemType>, ::std::optional<::OreUI::ContentItemType>>
                                                                                                mContentType;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mImagePath;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mContentId;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mGameType;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mDescription;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mDate;
    ::OreUI::Property<::std::optional<::World::SyncState>, ::std::optional<::World::SyncState>> mCloudSyncState;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mVersion;
    ::OreUI::Property<bool, bool>                                                               mIsSelected;
    ::OreUI::Property<bool, bool>                                                               mHasErrors;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageContentItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StorageContentItem(::OreUI::StorageContentItem&&);

    MCNAPI explicit StorageContentItem(::OreUI::StorageContentItemData data);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageContentItem& operator=(StorageContentItem const&);
    StorageContentItem();
    StorageContentItem(StorageContentItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::StorageContentItem&&);

    MCNAPI void* $constructor(::OreUI::StorageContentItemData data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
