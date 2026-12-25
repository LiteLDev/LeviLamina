#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/PackActionError.h"
#include "mc/deps/core/file/PathBuffer.h"

namespace World {

struct PackDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mName;
    ::std::string                             mType;
    ::std::string                             mCreator;
    ::std::string                             mDescription;
    ::std::string                             mSize;
    ::std::string                             mId;
    ::std::string                             mContentId;
    ::std::string                             mIconPathStr;
    ::Core::PathBuffer<::std::string>         mIconPath;
    ::std::optional<::World::PackActionError> mError;
    bool                                      mIsMarketplaceItem;
    bool                                      mIsPlatformLocked;
    bool                                      mHasSettings;
    bool                                      mIsAddon;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackDetails(::World::PackDetails const&);

    MCNAPI ~PackDetails();

#if defined(LL_PLAT_C)
    MCNAPI ::World::PackDetails& operator=(::World::PackDetails const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI PackDetails(::World::PackDetails&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PackDetails& operator=(PackDetails const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::PackDetails const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::World::PackDetails&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
