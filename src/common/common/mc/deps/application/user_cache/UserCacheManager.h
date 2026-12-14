#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
#if !defined(LL_PLAT_S)
namespace Bedrock { struct DirectoryEntry; }
#endif
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class UserCacheManager {
public:
    // UserCacheManager inner types define
    using AppPlatformGetter = ::brstd::move_only_function<::Bedrock::NonOwnerPointer<::AppPlatform>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk45e3f8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk46ac43;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI UserCacheManager(
        ::Core::PathBuffer<::std::string> const&                                 cachePath,
        ::brstd::move_only_function<::Bedrock::NonOwnerPointer<::AppPlatform>()> getAppPlatform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _getDirectoryContents(
        ::std::vector<::Bedrock::DirectoryEntry>& folders,
        ::Core::PathBuffer<::std::string> const&  filePath
    ) const;

    MCNAPI void _getDirectorySizeAndDeleteDirectoryContents(::Core::PathBuffer<::std::string> const& path) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool clearDownloadStorageIfFull(::std::vector<::Bedrock::DirectoryEntry>& folders);

    MCNAPI bool clearUserStorageIfFull(::std::vector<::Bedrock::DirectoryEntry>& folders);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    UserCacheManager(
        ::Core::PathBuffer<::std::string> const&                                 cachePath,
        ::brstd::move_only_function<::Bedrock::NonOwnerPointer<::AppPlatform>()> getAppPlatform
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserCacheManager& operator=(UserCacheManager const&);
    UserCacheManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _getDirectoryContents(
        ::std::vector<::Bedrock::DirectoryEntry>& folders,
        ::Core::PathBuffer<::std::string> const&  filePath
    );

    MCNAPI static void _getDirectorySizeAndDeleteDirectoryContents(::Core::PathBuffer<::std::string> const& path);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Core::PathBuffer<::std::string> const&                                 cachePath,
        ::brstd::move_only_function<::Bedrock::NonOwnerPointer<::AppPlatform>()> getAppPlatform
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock
