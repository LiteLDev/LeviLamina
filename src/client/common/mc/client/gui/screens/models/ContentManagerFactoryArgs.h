#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ClientPackSourceFactory;
class ContentCatalogService;
class IContentTierManager;
class IEntitlementManager;
class ILevelListCache;
class IResourcePackRepository;
class PackManifestFactory;
class ResourcePackManager;
class StoreCatalogRepository;
class WorldTemplateManager;
namespace Core { class FilePathManager; }
// clang-format on

struct ContentManagerFactoryArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                               mLevelListCache;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const      mWorldTemplateManager;
    ::IResourcePackRepository&                                       mResourcePackRepository;
    ::ResourcePackManager&                                           mResourcePackManager;
    ::PackManifestFactory&                                           mPackManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>             mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const mContentTierManager;
    ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> const    mStoreCatalog;
    ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const     mContentCatalogService;
    ::ClientPackSourceFactory&                                       mPackSourceFactory;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const     mFilePathManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ContentManagerFactoryArgs();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ContentManagerFactoryArgs& operator=(ContentManagerFactoryArgs const&);
    ContentManagerFactoryArgs();
#endif

#if defined(LL_PLAT_A)
    ContentManagerFactoryArgs& operator=(ContentManagerFactoryArgs const&);
    ContentManagerFactoryArgs();
    ContentManagerFactoryArgs(ContentManagerFactoryArgs const&);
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
