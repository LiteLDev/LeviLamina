#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct StorageContentItemData; }
// clang-format on

namespace OreUI {

class StorageContentItem : public ::OreUI::PropertyObject<::OreUI::StorageContentItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mSize;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mContentType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mImagePath;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mContentId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mGameType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mDescription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mDate;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mCloudSyncState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mVersion;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsSelected;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mHasErrors;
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
