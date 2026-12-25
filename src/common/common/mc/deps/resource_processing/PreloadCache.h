#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/PreloadState.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Bedrock::Resources::Archive { class Reader; }
namespace Bedrock::Resources::Archive { class TOCReader; }
namespace Core { class FileHandlePool; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { struct PathLessTransparent; }
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
// clang-format on

namespace Bedrock::Resources {

class PreloadCache : public ::std::enable_shared_from_this<::Bedrock::Resources::PreloadCache> {
public:
    // PreloadCache inner types declare
    // clang-format off
    struct InFlightTocBuild;
    struct InFlightTocBuilds;
    struct PreloadedContentMaps;
    struct SharedOnlyConstructionTag;
    // clang-format on

    // PreloadCache inner types define
    using NegativeArchiveSet =
        ::brstd::flat_set<::Core::Path, ::Core::PathLessTransparent, ::std::vector<::Core::Path>>;

    struct InFlightTocBuild {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk7aa179;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(72, 48)> mUnk5d0a29;
        ::ll::UntypedStorage<1, 1>                                       mUnkb8d676;
        ::ll::UntypedStorage<8, 16>                                      mUnk3fe663;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InFlightTocBuild& operator=(InFlightTocBuild const&);
        InFlightTocBuild();
#endif
        // NOLINTEND
    };

    struct InFlightTocBuilds {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnka6ea8a;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkbada11;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InFlightTocBuilds& operator=(InFlightTocBuilds const&);
        InFlightTocBuilds();
#endif
        // NOLINTEND
    };

    struct PreloadedContentMaps {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkb40256;
        ::ll::UntypedStorage<8, 48>                    mUnkb7991b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PreloadedContentMaps();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PreloadedContentMaps& operator=(PreloadedContentMaps const&);
        PreloadedContentMaps();
        PreloadedContentMaps(PreloadedContentMaps const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SharedOnlyConstructionTag {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 232)> LL_PLATVAL_CA(mUnkf11f99, mUnkb3677f);
    ::ll::UntypedStorage<8, 16>                      mUnkcee302;
    ::ll::UntypedStorage<8, 8>                       mUnk169d7b;
    ::ll::UntypedStorage<8, 16>                      mUnk1c2646;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 168)>  LL_PLATVAL_CA(mUnk301f08, mUnk21acdc);
    ::ll::UntypedStorage<1, 1>                       mUnkf1c80b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PreloadCache(
        ::Bedrock::Resources::PreloadCache::SharedOnlyConstructionTag,
        ::std::weak_ptr<::Core::FileHandlePool> handlePool
    );
#endif

    MCNAPI ::std::shared_ptr<::Bedrock::Resources::Archive::TOCReader>
    _cacheTOCReaderSingleFlight(::Core::Path const& archivePath) const;

    MCNAPI ::Bedrock::Resources::PreloadState _getAsset(
        ::Bedrock::Resources::PreloadCache::PreloadedContentMaps const& contentMaps,
        ::Core::PathView const&                                         path,
        ::std::string*                                                  assetData
    ) const;

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle
    addPreloadedPath(::Core::Path const& path, ::std::unique_ptr<::Bedrock::Resources::Archive::Reader> archiveReader);

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle findPreloadedPath(::Core::Path const& path) const;

    MCNAPI ::Bedrock::Resources::PreloadState
    getAsset(::Core::PathView const& path, ::Core::PathView const& archivePath, ::std::string& contents) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Resources::PreloadState hasAsset(::Core::PathView const& path) const;
#endif

    MCNAPI ::Bedrock::Resources::PreloadState
    hasAssetFallback(::Core::Path const& path, ::Core::Path const& archivePath) const;

#if !defined(LL_PLAT_S)
    MCNAPI void invalidate();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resumeFallbackCache();

    MCNAPI void suspendFallbackCache();

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle _findPreloadedPath(
        ::Bedrock::Resources::PreloadCache::PreloadedContentMaps const& contentMaps,
        ::Core::Path const&                                             cleanPath
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PreloadCache(
        ::Bedrock::Resources::PreloadCache::SharedOnlyConstructionTag,
        ::std::weak_ptr<::Core::FileHandlePool> handlePool
    );
#endif

    ~PreloadCache() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PreloadCache& operator=(PreloadCache const&);
    PreloadCache();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Resources::PreloadedPathHandle _findPreloadedPath(
        ::Bedrock::Resources::PreloadCache::PreloadedContentMaps const& contentMaps,
        ::Core::Path const&                                             cleanPath
    );
#endif

    MCNAPI static void _preloadedPathDeleter(
        ::std::weak_ptr<::Bedrock::Resources::PreloadCache> weakThis,
        ::Core::Path const&                                 path,
        ::Bedrock::Resources::Archive::Reader*              reader
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Bedrock::Resources::PreloadCache>
    create(::std::weak_ptr<::Core::FileHandlePool> handlePool);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::Resources::PreloadCache::SharedOnlyConstructionTag,
        ::std::weak_ptr<::Core::FileHandlePool> handlePool
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
