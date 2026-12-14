#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
class StoreCatalogItem;
#if defined(LL_PLAT_C)
class WorldTemplatePackManifest;
#endif
// clang-format on

namespace World {

struct OwnedWorldTemplateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mLocalId;
    ::std::string                     mMarketplaceId;
    ::std::string                     mName;
    ::std::string                     mAcquiredDate;
    ::Core::PathBuffer<::std::string> mThumbnailPath;
    bool                              mIsLocked;
    bool                              mIsInstalled;
    bool                              mIsPremium;
    ::std::string                     mCreator;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnedWorldTemplateData();

    MCNAPI ::std::string const& getCreator() const;

#if defined(LL_PLAT_C)
    MCNAPI ::World::OwnedWorldTemplateData& operator=(::World::OwnedWorldTemplateData const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI OwnedWorldTemplateData(::World::OwnedWorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    OwnedWorldTemplateData();
    OwnedWorldTemplateData(OwnedWorldTemplateData const&);
#endif

#if defined(LL_PLAT_A)
    OwnedWorldTemplateData& operator=(OwnedWorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string
    _formatPackKeyword(::std::string const& rawName, ::WorldTemplatePackManifest const& manifest);
#endif

    MCNAPI static ::World::OwnedWorldTemplateData fromStoreCatalogItem(::StoreCatalogItem const& itemData);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> DEFAULT_UNKNOWN_ID();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[8]> DEFAULT_UNKNOWN_ID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::World::OwnedWorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
