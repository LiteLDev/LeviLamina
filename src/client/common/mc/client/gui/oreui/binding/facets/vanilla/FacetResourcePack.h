#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/FacetResourcePackId.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"

namespace OreUI {

struct FacetResourcePack {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FacetResourcePackId mId;
    ::std::string                mName;
    ::std::string                mType;
    ::std::string                mDescription;
    ::std::string                mSize;
    ::std::string                mContentId;
    ::OreUI::AllowListPath       mImageURL;
    bool                         mIsMarketplaceItem;
    bool                         mIsPlatformLocked;
    bool                         mHasSettings;
    bool                         mIsAddon;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FacetResourcePack();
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
