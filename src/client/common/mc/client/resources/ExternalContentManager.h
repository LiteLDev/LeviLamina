#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/resources/LoadImportedLevelData.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ExternalContentManagerProxy;
class IContentKeyProvider;
class IResourcePackRepository;
class ImportContext;
class LevelLoader;
class PackManifestFactory;
class PackSourceFactory;
class PersonaRepository;
class ResourceLoadManager;
class ResourcePackManager;
class SkinRepository;
class TaskGroup;
class WorldTemplateManager;
namespace Core { class Path; }
// clang-format on

class ExternalContentManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ExternalContentManager inner types declare
    // clang-format off
    struct ImportRequestData;
    struct LoadingContentData;
    struct LoadingContentDataHasher;
    // clang-format on

    // ExternalContentManager inner types define
    using Importer = ::std::function<void(
        ::std::shared_ptr<::ImportContext>,
        ::Core::PathBuffer<::std::string> const&,
        bool,
        ::LoadImportedLevelData,
        bool,
        bool
    )>;

    struct ImportRequestData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::ImportContext>      mContext;
        ::Core::PathBuffer<::std::string> const mMcContentPath;
        bool                                    mFromTemp;
        ::LoadImportedLevelData                 mLoadLevelData;
        bool                                    mTitleLocked;
        ::std::string                           mLevelId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ImportRequestData();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ImportRequestData(
            ::std::shared_ptr<::ImportContext>,
            ::Core::Path,
            bool,
            ::LoadImportedLevelData,
            bool,
            ::std::string const&
        );
#endif

#if defined(LL_PLAT_A)
        ImportRequestData(
            ::std::shared_ptr<::ImportContext>,
            ::Core::Path const,
            bool,
            ::LoadImportedLevelData,
            bool,
            ::std::string const&
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ImportRequestData();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct LoadingContentData {
    public:
        // member variables
        // NOLINTBEGIN
        ::PackType         packType;
        ::ResourceLocation packLocation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~LoadingContentData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct LoadingContentDataHasher {};

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::LevelLoader>               mLevelLoader;
    bool                                                       mIsEditorModeEnabled;
    ::IResourcePackRepository&                                 mPackRepository;
    ::ResourcePackManager&                                     mPackManager;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager>      mTemplateManager;
    ::PackManifestFactory&                                     mManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::std::shared_ptr<::SkinRepository>                        mSkinRepository;
    ::PersonaRepository&                                       mPersonaRepository;
    ::PackSourceFactory&                                       mPackSourceFactory;
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>       mResourceLoadManager;
    bool                                                       mContentInTransit;
    ::std::queue<::ExternalContentManager::ImportRequestData, ::std::deque<::ExternalContentManager::ImportRequestData>>
                                      mQueuedContent;
    ::Core::PathBuffer<::std::string> mTempImportFolder;
    ::std::unordered_set<
        ::ExternalContentManager::LoadingContentData,
        ::ExternalContentManager::LoadingContentDataHasher,
        ::std::equal_to<::ExternalContentManager::LoadingContentData>>
                                                     mLoadingContent;
    ::std::unique_ptr<::TaskGroup>                   mIOTaskGroup;
    ::std::unique_ptr<::ExternalContentManagerProxy> mProxy;
    ::std::shared_ptr<void>                          mExistence;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ExternalContentManager() /*override*/;

    virtual void importContent(
        ::std::shared_ptr<::ImportContext>       context,
        ::Core::PathBuffer<::std::string> const& mcContentPath,
        bool                                     fromTemp,
        ::LoadImportedLevelData                  loadLevelData,
        bool                                     isSubcomponent,
        bool                                     isTitleLocked,
        ::std::string const&                     levelId
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExternalContentManager(
        ::Bedrock::NotNullNonOwnerPtr<::LevelLoader> const&               levelLoader,
        ::IResourcePackRepository&                                        packRepository,
        ::ResourcePackManager&                                            packManager,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&      templateManager,
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::shared_ptr<::SkinRepository>                               skinRepo,
        ::PersonaRepository&                                              personaRepo,
        ::PackSourceFactory&                                              packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>              resourceLoadManager,
        bool                                                              isEditorModeEnabled
    );

    MCNAPI void _importMCWorld(
        ::std::shared_ptr<::ImportContext> context,
        ::Core::Path const&                mcWorldPath,
        bool                               fromTemp,
        ::LoadImportedLevelData            loadLevelData,
        ::std::string const&               levelId
    );

    MCNAPI void _packImportCompleted();

#if defined(LL_PLAT_A)
    MCNAPI ::std::function<void(
        ::std::shared_ptr<::ImportContext>,
        ::Core::PathBuffer<::std::string> const&,
        bool,
        ::LoadImportedLevelData,
        bool,
        bool
    )> createWeakImporter();

    MCNAPI ::std::vector<::ResourceLocation> getLoadingPacks(::PackType type) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalContentManager& operator=(ExternalContentManager const&);
    ExternalContentManager();
    ExternalContentManager(ExternalContentManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::LevelLoader> const&               levelLoader,
        ::IResourcePackRepository&                                        packRepository,
        ::ResourcePackManager&                                            packManager,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&      templateManager,
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::shared_ptr<::SkinRepository>                               skinRepo,
        ::PersonaRepository&                                              personaRepo,
        ::PackSourceFactory&                                              packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>              resourceLoadManager,
        bool                                                              isEditorModeEnabled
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
    MCNAPI void $importContent(
        ::std::shared_ptr<::ImportContext>       context,
        ::Core::PathBuffer<::std::string> const& mcContentPath,
        bool                                     fromTemp,
        ::LoadImportedLevelData                  loadLevelData,
        bool                                     isSubcomponent,
        bool                                     isTitleLocked,
        ::std::string const&                     levelId
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
