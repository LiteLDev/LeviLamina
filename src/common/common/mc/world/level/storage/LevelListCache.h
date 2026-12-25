#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/Subject.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/LevelListCacheObserver.h"
#include "mc/world/level/storage/ILevelListCache.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class ContentIdentity;
class IContentKeyProvider;
class LevelCache;
class LevelData;
class LevelDbEnv;
class LevelLooseFileStorage;
class LevelStorage;
class LevelStorageEventing;
class LevelStorageObserver;
class LevelStorageSource;
class Scheduler;
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
namespace Core { class Path; }
namespace Core { class SingleThreadedLock; }
namespace Core { template <typename T0> class PathBuffer; }
struct LevelSummary;
// clang-format on

class LevelListCache : public ::ILevelListCache, public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // LevelListCache inner types define
    using LevelAddedType = ::LevelListCacheObserver::LevelAddedType;

    using LockGuard = ::Bedrock::Threading::LockGuard<::std::recursive_mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::LevelStorageSource&                                                 mLevelStorageSource;
    ::std::unordered_map<::std::string, ::LevelCache>                     mCachedLevelData;
    ::std::unordered_map<::std::string, ::LevelSummary>                   mCachedUnSyncedLevelData;
    bool                                                                  mDiscoverLevels;
    ::Core::Subject<::LevelListCacheObserver, ::Core::SingleThreadedLock> mSubject;
    ::std::recursive_mutex                                                mCacheLock;
    ::Bedrock::NotNullNonOwnerPtr<::AppPlatform const> const              mAppPlatform;
    ::std::function<bool()>                                               mCheckIsSafeToFlushCache;
    ::std::function<bool()>                                               mCheckIsCloudSyncAvailable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelListCache() /*override*/;

    virtual void addLevel(::std::string const& levelId, ::LevelData&& levelData) /*override*/;

    virtual void deleteLevel(::std::string const& levelId) /*override*/;

    virtual void refreshLevel(::std::string const& levelId) /*override*/;

    virtual void ensureLevelInitialized(::std::string const& levelId) /*override*/;

    virtual void deleteLevelFiles(::std::string const& levelId) /*override*/;

    virtual void postDeleteLevel(::std::string const& levelId) /*override*/;

    virtual void renameLevel(::std::string const& levelId, ::std::string const& newLevelName) /*override*/;

    virtual void renameAndSaveLevelData(
        ::std::string const& levelId,
        ::std::string const& newLevelName,
        ::LevelData const&   levelData
    ) /*override*/;

    virtual void saveLevelData(::std::string const& levelId, ::LevelData const& levelData) /*override*/;

    virtual void createBackupCopyOfWorld(
        ::std::string const& levelId,
        ::std::string const& newLevelId,
        ::std::string const& newName
    ) /*override*/;

    virtual bool hasLevelWithId(::std::string const& levelId) /*override*/;

    virtual ::std::string getLevelIdFromPath(::Core::Path const& fullPath, ::Core::Path const& worldsPath) /*override*/;

    virtual bool checkIfLevelIsCorruptOrMissing(::std::string const& levelId) /*override*/;

    virtual void addObserver(::LevelListCacheObserver& observer) /*override*/;

    virtual void removeObserver(::LevelListCacheObserver& observer) /*override*/;

    virtual ::Bedrock::UniqueOwnerPointer<::LevelStorage> createLevelStorage(
        ::Scheduler&                                                      scheduler,
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::chrono::nanoseconds const&                                 writeFlushInterval,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                       levelDbEnv,
        ::std::unique_ptr<::LevelStorageEventing>                         levelStorageEventing
    ) /*override*/;

    virtual ::std::unique_ptr<::LevelLooseFileStorage> createLevelLooseStorage(
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    ) /*override*/;

    virtual ::LevelSummary* getLevelSummary(::std::string const& levelId) /*override*/;

    virtual ::LevelSummary const* getLevelSummaryByName(::std::string const& levelName) /*override*/;

    virtual ::LevelSummary* getOrCreateLevelSummary(::Core::Path const& directory) /*override*/;

    virtual ::LevelData* getLevelData(::std::string const& levelId) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::LevelData>
    getLevelDataNonOwnerPointer(::std::string const& levelId) /*override*/;

    virtual ::LevelSummary* getShallowLevelSummary(::std::string const& levelId) /*override*/;

    virtual void getLevelList(
        ::std::vector<::LevelSummary>& dest,
        bool                           includeShallowSummaries,
        bool                           includePartiallyCopiedLevels,
        bool                           includeBetaRetailLevels,
        bool                           includeInvalidLevelDataLevels
    ) /*override*/;

    virtual bool hasCachedLevels(bool includeShallowSummaries) const /*override*/;

    virtual void updateLevelCache(::std::string const& levelId) /*override*/;

    virtual ::std::unique_ptr<::LevelStorageObserver> createLevelStorageObserver() /*override*/;

    virtual void onSave(::std::string const& levelId) /*override*/;

    virtual void onStorageChanged() /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getBasePath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getPathToLevel(::std::string const& levelId) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelListCache(
        ::LevelStorageSource&                              levelStorageSource,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform const> appPlatform,
        ::std::function<bool()>&&                          checkIsSafeToFlushCache,
        ::std::function<bool()>&&                          checkIsCloudSyncAvailable
    );

    MCNAPI ::LevelCache* _addOrReplaceCache(::Core::Path const& path);

    MCNAPI ::LevelCache* _addToCache(
        ::std::string const&                     levelId,
        ::LevelCache&&                           levelCache,
        ::LevelListCacheObserver::LevelAddedType levelAddedType
    );

    MCNAPI ::LevelCache* _createAndAddToCache(
        ::std::string const&                     levelId,
        ::Core::Path const&                      directory,
        ::LevelListCacheObserver::LevelAddedType levelAddedType
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::LevelCache* _getLevelCache(::std::string const& levelId);
#endif

    MCNAPI ::LevelSummary* _getLevelSummary(::std::string const& levelId);

    MCNAPI void _notifyLevelUpdated(::std::string const& levelId);

    MCNAPI void _notifyNewLevelFound(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type);

    MCNAPI void _refreshSummary(::std::string const& levelId, ::LevelCache& cache);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelListCache& operator=(LevelListCache const&);
    LevelListCache();
    LevelListCache(LevelListCache const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::LevelStorageSource&                              levelStorageSource,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform const> appPlatform,
        ::std::function<bool()>&&                          checkIsSafeToFlushCache,
        ::std::function<bool()>&&                          checkIsCloudSyncAvailable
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
    MCNAPI void $addLevel(::std::string const& levelId, ::LevelData&& levelData);

    MCNAPI void $deleteLevel(::std::string const& levelId);

    MCNAPI void $refreshLevel(::std::string const& levelId);

    MCNAPI void $ensureLevelInitialized(::std::string const& levelId);

    MCNAPI void $deleteLevelFiles(::std::string const& levelId);

    MCNAPI void $postDeleteLevel(::std::string const& levelId);

    MCNAPI void $renameLevel(::std::string const& levelId, ::std::string const& newLevelName);

    MCNAPI void $renameAndSaveLevelData(
        ::std::string const& levelId,
        ::std::string const& newLevelName,
        ::LevelData const&   levelData
    );

    MCNAPI void $saveLevelData(::std::string const& levelId, ::LevelData const& levelData);

    MCNAPI void $createBackupCopyOfWorld(
        ::std::string const& levelId,
        ::std::string const& newLevelId,
        ::std::string const& newName
    );

    MCNAPI bool $hasLevelWithId(::std::string const& levelId);

    MCNAPI ::std::string $getLevelIdFromPath(::Core::Path const& fullPath, ::Core::Path const& worldsPath);

    MCNAPI bool $checkIfLevelIsCorruptOrMissing(::std::string const& levelId);

    MCNAPI void $addObserver(::LevelListCacheObserver& observer);

    MCNAPI void $removeObserver(::LevelListCacheObserver& observer);

    MCNAPI ::Bedrock::UniqueOwnerPointer<::LevelStorage> $createLevelStorage(
        ::Scheduler&                                                      scheduler,
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::chrono::nanoseconds const&                                 writeFlushInterval,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                       levelDbEnv,
        ::std::unique_ptr<::LevelStorageEventing>                         levelStorageEventing
    );

    MCNAPI ::std::unique_ptr<::LevelLooseFileStorage> $createLevelLooseStorage(
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
    );

    MCNAPI ::LevelSummary* $getLevelSummary(::std::string const& levelId);

    MCNAPI ::LevelSummary const* $getLevelSummaryByName(::std::string const& levelName);

    MCNAPI ::LevelSummary* $getOrCreateLevelSummary(::Core::Path const& directory);

    MCNAPI ::LevelData* $getLevelData(::std::string const& levelId);

    MCNAPI ::Bedrock::NonOwnerPointer<::LevelData> $getLevelDataNonOwnerPointer(::std::string const& levelId);

    MCNAPI ::LevelSummary* $getShallowLevelSummary(::std::string const& levelId);

    MCNAPI void $getLevelList(
        ::std::vector<::LevelSummary>& dest,
        bool                           includeShallowSummaries,
        bool                           includePartiallyCopiedLevels,
        bool                           includeBetaRetailLevels,
        bool                           includeInvalidLevelDataLevels
    );

    MCNAPI bool $hasCachedLevels(bool includeShallowSummaries) const;

    MCNAPI void $updateLevelCache(::std::string const& levelId);

    MCNAPI ::std::unique_ptr<::LevelStorageObserver> $createLevelStorageObserver();

    MCNAPI void $onSave(::std::string const& levelId);

    MCNAPI void $onStorageChanged();

    MCNAPI ::Core::PathBuffer<::std::string> const $getBasePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> const $getPathToLevel(::std::string const& levelId) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();
#endif
    // NOLINTEND
};
