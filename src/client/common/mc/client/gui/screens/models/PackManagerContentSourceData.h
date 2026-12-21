#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/world/level/PackInstanceId.h"

// auto generated forward declare list
// clang-format off
class CompositePackSource;
namespace Core { class Path; }
struct PackContentItem;
struct PackIdVersion;
// clang-format on

struct PackManagerContentSourceData {
public:
    // PackManagerContentSourceData inner types define
#if defined(LL_PLAT_C)
    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>                   mPath;
    ::ContentType                                       mContentType;
    ::std::unique_ptr<::CompositePackSource>            mPackSource;
    ::std::vector<::std::shared_ptr<::PackContentItem>> mPackContent;
    ::std::vector<::PackIdVersion>                      mSelectedPacksCache;
    ::std::vector<::PackInstanceId>                     mCachedInstanceIds;
    bool                                                mLoadedInstanceIds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PackManagerContentSourceData(
        ::Core::Path const&                                        path,
        ::ContentType                                              contentType,
        ::std::unique_ptr<::CompositePackSource>                   packSource,
        ::std::vector<::std::shared_ptr<::PackContentItem>> const& packContent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI PackManagerContentSourceData(
        ::Core::Path const&                                        path,
        ::ContentType const                                        contentType,
        ::std::unique_ptr<::CompositePackSource>                   packSource,
        ::std::vector<::std::shared_ptr<::PackContentItem>> const& packContent
    );
#endif

    MCNAPI ~PackManagerContentSourceData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackManagerContentSourceData(::PackManagerContentSourceData&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManagerContentSourceData& operator=(PackManagerContentSourceData const&);
    PackManagerContentSourceData();
    PackManagerContentSourceData(PackManagerContentSourceData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Core::Path const&                                        path,
        ::ContentType                                              contentType,
        ::std::unique_ptr<::CompositePackSource>                   packSource,
        ::std::vector<::std::shared_ptr<::PackContentItem>> const& packContent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Core::Path const&                                        path,
        ::ContentType const                                        contentType,
        ::std::unique_ptr<::CompositePackSource>                   packSource,
        ::std::vector<::std::shared_ptr<::PackContentItem>> const& packContent
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
