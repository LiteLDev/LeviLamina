#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
class ResourcePackManager;
namespace Core { class FileSystem; }
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace OreUI { struct RouteData; }
struct PackIdVersion;
#endif
// clang-format on

namespace OreUI {

class RouteDataParser {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager const&                   mPackManager;
    ::Bedrock::NonOwnerPointer<::IFileAccess>      mFileAccess;
    ::Bedrock::NonOwnerPointer<::Core::FileSystem> mFileSystem;
    ::Core::PathBuffer<::std::string>              mDataPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RouteDataParser(::OreUI::RouteDataParser const&);
#endif

    MCNAPI RouteDataParser(
        ::ResourcePackManager const&                             packManager,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&      fileAccess,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const& fileSystem,
        ::Core::Path const&                                      dataPath
    );

    MCNAPI ~RouteDataParser();

#if defined(LL_PLAT_A)
    MCNAPI void loadAndParse(
        ::std::string const&               routesJsonFile,
        ::std::vector<::OreUI::RouteData>& outRouteData,
        ::std::vector<::PackIdVersion>&    outRouteMetadata
    ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RouteDataParser& operator=(RouteDataParser const&);
    RouteDataParser();
#endif

#if defined(LL_PLAT_A)
    RouteDataParser& operator=(RouteDataParser const&);
    RouteDataParser();
    RouteDataParser(RouteDataParser const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::RouteDataParser const&);
#endif

    MCNAPI void* $constructor(
        ::ResourcePackManager const&                             packManager,
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const&      fileAccess,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> const& fileSystem,
        ::Core::Path const&                                      dataPath
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
