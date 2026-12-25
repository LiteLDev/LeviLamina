#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/FileUploadManager.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class FileArchiver;
class IFileChunkUploader;
class ResourceLocation;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Core::ZipUtils { class IZipUtility; }
namespace ResourcePackPathLifetimeHelpers { class ResourcePackPathCache; }
namespace ResourcePackPathLifetimeHelpers { class ScopeDestroyedPath; }
// clang-format on

class ResourcePackFileUploadManager : public ::FileUploadManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>                                                  mAppPlatform;
    ::std::vector<::std::shared_ptr<::ResourcePackPathLifetimeHelpers::ScopeDestroyedPath const>> mZipPaths;
    ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&                   mResourcePackPathCache;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>>> mPreviousUpload;
    ::gsl::not_null<::std::unique_ptr<::Core::ZipUtils::IZipUtility>>           mZipUtility;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int                  slotIndex,
        ::std::string const& realmsGuid
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int const            slotIndex,
        ::std::string const& realmsGuid
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void
    uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int slotIndex) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int const slotIndex) /*override*/;
#endif

    virtual ~ResourcePackFileUploadManager() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ResourcePackFileUploadManager(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>               appPlatform,
        ::TaskGroup&                                               taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>                    fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const&       FileArchiver,
        ::std::unique_ptr<::Core::ZipUtils::IZipUtility>&&         zipUtility,
        ::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>> previousUpload,
        ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&  resourcePackPathCache
    );
#endif

    MCNAPI ResourcePackFileUploadManager(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>               appPlatform,
        ::TaskGroup&                                               taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>                    fileUploader,
        ::std::unique_ptr<::Core::ZipUtils::IZipUtility>&&         zipUtility,
        ::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>> previousUpload,
        ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&  resourcePackPathCache
    );

#if !defined(LL_PLAT_A)
    MCAPI void _addZipPath(::Core::PathBuffer<::std::string> const& resourceZipPath);
#endif

    MCNAPI ::Bedrock::Threading::Async<void> uploadResourcePack(
        ::std::string const&                     resourcePackName,
        ::ResourceLocation const&                resourceLocation,
        bool                                     isZipped,
        ::Core::PathBuffer<::std::string> const& relativePathWithinZip,
        bool                                     isPremium,
        ::PackType                               packType
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ResourcePackFileUploadManager(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>               appPlatform,
        ::TaskGroup&                                               taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>                    fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const&       FileArchiver,
        ::std::unique_ptr<::Core::ZipUtils::IZipUtility>&&         zipUtility,
        ::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>> previousUpload,
        ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&  resourcePackPathCache
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackFileUploadManager& operator=(ResourcePackFileUploadManager const&);
    ResourcePackFileUploadManager();
    ResourcePackFileUploadManager(ResourcePackFileUploadManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>               appPlatform,
        ::TaskGroup&                                               taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>                    fileUploader,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> const&       FileArchiver,
        ::std::unique_ptr<::Core::ZipUtils::IZipUtility>&&         zipUtility,
        ::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>> previousUpload,
        ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&  resourcePackPathCache
    );
#endif

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>               appPlatform,
        ::TaskGroup&                                               taskGroup,
        ::std::shared_ptr<::IFileChunkUploader>                    fileUploader,
        ::std::unique_ptr<::Core::ZipUtils::IZipUtility>&&         zipUtility,
        ::std::shared_ptr<::Bedrock::Threading::SharedAsync<void>> previousUpload,
        ::ResourcePackPathLifetimeHelpers::ResourcePackPathCache&  resourcePackPathCache
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int                  slotIndex,
        ::std::string const& realmsGuid
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $archiveAndUploadFileToRealmStorage(
        ::std::string const& uploadId,
        ::Core::Path const&  path,
        int const            slotIndex,
        ::std::string const& realmsGuid
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int slotIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $uploadFileToRealmStorage(::std::string const& uploadId, ::Core::Path const& path, int const slotIndex);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
