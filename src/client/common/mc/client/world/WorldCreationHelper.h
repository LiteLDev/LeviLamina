#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/download/DlcCheckResult.h"
#include "mc/client/world/CopyResourcePacksResult.h"
#include "mc/client/world/world_creation_utils/WorldCreationResult.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/LevelSettings.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class IContentAcquisition;
class IContentManager;
class IDlcBatcher;
class IDlcValidation;
class IEntitlementManager;
class IGameServerStartup;
class ILevelListCache;
class IResourcePackRepository;
class IStoreCatalogRepository;
class LevelDataWrapper;
class ResourcePackCopyProgressHandler;
class ResourcePackManager;
class TrialManager;
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
struct PackManagerContentSource;
// clang-format on

class WorldCreationHelper {
public:
    // WorldCreationHelper inner types define
    enum class WorldCreationMode : int {
        Local  = 0,
        Realms = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IContentManager&                                       mContentManager;
    ::IDlcValidation&                                        mDlcValidation;
    ::std::unique_ptr<::IDlcBatcher>                         mDlcBatcher;
    ::ILevelListCache&                                       mLevelListCache;
    ::IContentAcquisition&                                   mContentAcquisition;
    ::IStoreCatalogRepository&                               mStoreCatalogRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     mEntitlementManager;
    ::IGameServerStartup&                                    mGameServerStartup;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> mResourcePackRepository;
    ::ResourcePackManager&                                   mResourcePackManager;
    ::ResourcePackManager&                                   mServerResourcePackManager;
    ::TrialManager&                                          mTrialManager;
    ::std::shared_ptr<bool>                                  mExistenceTracker;
    ::WorldCreationHelper::WorldCreationMode                 mCreationMode;
    bool                                                     mCreatingFromTemplate;
    ::LevelSettings                                          mLevelSettings;
    ::std::string                                            mLevelName;
    ::PackIdVersion                                          mPackIdVersion;
    ::PackManagerContentSource*                              mWorldContentSource;
    ::LevelSummary                                           mLevelSummary;
    ::std::unique_ptr<::ResourcePackCopyProgressHandler>     mProgressHandler;
    ::ll::UntypedStorage<8, 16>                              mCopyResourcePacksFuture;
    ::ll::UntypedStorage<8, 16>                              mStartResult;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldCreationHelper(
        ::IContentManager&                                              contentManager,
        ::IDlcValidation&                                               dlcValidation,
        ::ILevelListCache&                                              levelListCache,
        ::IContentAcquisition&                                          contentAcquisition,
        ::IStoreCatalogRepository&                                      storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>            entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::ResourcePackManager&                                          resourcePackManager,
        ::ResourcePackManager&                                          serverResourcePackManager,
        ::TrialManager&                                                 trialManager,
        ::IGameServerStartup&                                           gameServerStartup
    );

    MCNAPI ~WorldCreationHelper();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::WorldCreationUtils::WorldCreationResult _createWorldImpl(
        ::LevelDataWrapper& levelData,
        ::LevelSummary&     levelSummary
    );

#if defined(LL_PLAT_A)
    MCNAPI bool canStartLocalServer() const;
#endif

    MCNAPI ::DlcCheckResult checkDlc();

#if defined(LL_PLAT_A)
    MCNAPI ::CopyResourcePacksResult checkPackCopyProgress();

    MCNAPI ::WorldCreationUtils::WorldCreationResult
    createOnRealms(::LevelDataWrapper& levelData, ::LevelSummary& levelSummary);

    MCNAPI ::WorldCreationUtils::WorldCreationResult
    createWorld(::LevelDataWrapper& levelData, ::LevelSummary& levelSummary);

    MCNAPI ::LevelSettings const& getLevelSettings() const;

    MCNAPI ::Bedrock::Threading::Async<void> getStartResult();
#endif

    MCNAPI ::CopyResourcePacksResult startCopyingResourcePacks();

#if defined(LL_PLAT_A)
    MCNAPI bool startLocalServer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldCreationHelper& operator=(WorldCreationHelper const&);
    WorldCreationHelper();
    WorldCreationHelper(WorldCreationHelper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IContentManager&                                              contentManager,
        ::IDlcValidation&                                               dlcValidation,
        ::ILevelListCache&                                              levelListCache,
        ::IContentAcquisition&                                          contentAcquisition,
        ::IStoreCatalogRepository&                                      storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>            entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::ResourcePackManager&                                          resourcePackManager,
        ::ResourcePackManager&                                          serverResourcePackManager,
        ::TrialManager&                                                 trialManager,
        ::IGameServerStartup&                                           gameServerStartup
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
