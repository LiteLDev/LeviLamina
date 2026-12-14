#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/menus/ContentItemType.h"
#include "mc/client/world/SyncState.h"

namespace OreUI {

struct StorageContentItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mId;
    ::std::string                             mName;
    ::std::string                             mSize;
    ::std::optional<::OreUI::ContentItemType> mContentType;
    ::std::optional<::std::string>            mImagePath;
    ::std::optional<::std::string>            mContentId;
    ::std::optional<::std::string>            mGameType;
    ::std::optional<::std::string>            mDescription;
    ::std::optional<::std::string>            mDate;
    ::std::optional<::World::SyncState>       mCloudSyncState;
    ::std::optional<::std::string>            mVersion;
    bool                                      mIsSelected;
    bool                                      mHasErrors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StorageContentItemData();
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

} // namespace OreUI
