#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/CompactionStatus.h"
#include "mc/deps/core/file/LevelStorageResult.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/flat_set.h"
#include "mc/world/level/storage/DBStoragePerformanceTelemetry.h"
#include "mc/world/level/storage/LevelStorage.h"
#include "mc/world/level/storage/LevelStorageWriteBatch.h"
#include "mc/world/level/storage/StorageVersion.h"
#include "mc/world/level/storage/db_helpers/Category.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class CompoundTag;
class ContentIdentity;
class DBChunkStorage;
class DBStorageEnvironmentChain;
class DBStorageFolderWatcher;
class LevelData;
class LevelDbEnv;
class LevelStorageEventing;
class LevelStorageObserver;
class SaveTransactionManager;
class TaskGroup;
class TaskResult;
namespace Core { class Path; }
struct DBStorageConfig;
struct SnapshotFilenameAndLength;
struct WorldSaveAndExitPackTelemetryData;
// clang-format on

class DBStorage : public ::LevelStorage {
public:
    // DBStorage inner types declare
    // clang-format off
    struct CommitOperation;
    class DBStorageToken;
    class Options;
    struct PendingWriteResult;
    // clang-format on

    // DBStorage inner types define
    struct CommitOperation {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                    mKey;
        ::std::shared_ptr<::std::string> mValue;
        ::DBHelpers::Category            mCategory;
        bool                             mIsDelete;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CommitOperation();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CommitOperation(::std::string const&, ::std::shared_ptr<::std::string>, bool, ::DBHelpers::Category);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CommitOperation();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class DBStorageToken {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::atomic<int>* mRefCounter;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DBStorageToken() = default;

        DBStorageToken(::DBStorage::DBStorageToken const&) = default;

        DBStorageToken(::DBStorage::DBStorageToken&&) = default;

        explicit DBStorageToken(::std::atomic<int>&);

        ~DBStorageToken() = default;

        ::DBStorage::DBStorageToken& operator=(::DBStorage::DBStorageToken const&) = default;

        ::DBStorage::DBStorageToken& operator=(::DBStorage::DBStorageToken&&) = default;
        // NOLINTEND
    };

    class Options {
    public:
        // member variables
        // NOLINTBEGIN
        ::leveldb::Options      options;
        ::leveldb::ReadOptions  read;
        ::leveldb::WriteOptions write;
        // NOLINTEND
    };

    struct PendingWriteResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::std::string const> mLatestValue;
        bool                                   mIsDeleted;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingWriteResult();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PendingWriteResult() = default;

        PendingWriteResult(::std::shared_ptr<::std::string const>, bool);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DBStorageEnvironmentChain>    mEnvChain;
    ::std::unique_ptr<::leveldb::Cache>               mCache;
    ::std::unique_ptr<::leveldb::FilterPolicy const>  mFilterPolicy;
    ::std::unique_ptr<::DBStorage::Options>           mOptions;
    ::std::unique_ptr<::leveldb::DecompressAllocator> mDecompressAllocator;
    ::std::unique_ptr<::leveldb::DB>                  mDb;
    ::std::unique_ptr<::TaskGroup>                    mIOTaskGroup;
    ::std::unique_ptr<::TaskGroup>                    mCompactionTaskGroup;
    ::Bedrock::Threading::Async<void>                 mCompactionTask;
    ::Bedrock::Threading::Async<void>                 mWriteTask;
    ::Core::LevelStorageResult                        mState;
    ::ContentIdentity const*                          mContentIdentity;
    ::Core::PathBuffer<::std::string>                 mFullPath;
    ::Core::PathBuffer<::std::string>                 mDbPath;
    ::std::string                                     mLevelId;
    ::std::mutex                                      mCompactionMutex;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mWriteCacheMutex;
    ::std::mutex                                         mCacheFlushMutex;
    ::std::chrono::steady_clock::time_point              mLastCompactionStartTime;
    ::std::chrono::nanoseconds                           mCompactionInterval;
    ::std::chrono::nanoseconds                           mWriteFlushInterval;
    ::std::atomic<bool>                                  mAllowFlush;
    ::std::atomic<bool>                                  mSavingInProgress;
    ::std::atomic<bool>                                  mSnapshotInProgress;
    ::std::atomic<bool>                                  mShutdownStarted;
    ::std::atomic<bool>                                  mNoMoreWrites;
    ::std::atomic<bool>                                  mShutdownDone;
    ::std::atomic<int>                                   mOutstandingJobs;
    ::Bedrock::NonOwnerPointer<::SaveTransactionManager> mSaveTransactionManager;
    ::std::function<void()>                              mCriticalSyncSaveCallback;
    ::std::function<void(::CompactionStatus)>            mExternallyRegisteredCompactionCallback;
    ::brstd::flat_set<::DBChunkStorage*, ::std::less<::DBChunkStorage*>, ::std::vector<::DBChunkStorage*>>
                                                                 mChunkStorages;
    ::std::vector<::std::unique_ptr<::LevelStorageObserver>>     mObservers;
    ::std::atomic<bool>                                          mDestructorInProgress;
    bool                                                         mForceCorrupt;
    bool const                                                   mStorageEnabled;
    bool const                                                   mJigsawPersistenceToggle;
    ::Core::PathBuffer<::std::string>                            mDbSubfolder;
    ::LevelStorageWriteBatch                                     mSingleKeyWrites;
    ::std::vector<::LevelStorageWriteBatch>                      mBatchWrites;
    ::std::unique_ptr<::LevelStorageEventing>                    mEventing;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                  mLevelDbEnv;
    ::gsl::not_null<::std::unique_ptr<::DBStorageFolderWatcher>> mFolderTelemetryWatcher;
    ::std::chrono::steady_clock::time_point                      mNextSizeTelemetryCaptureTime;
    ::std::chrono::nanoseconds const                             mSizeTelemetryCaptureInterval;
    ::DBStoragePerformanceTelemetry                              mDBStoragePerformanceTelemetry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DBStorage() /*override*/;

    virtual void addStorageObserver(::std::unique_ptr<::LevelStorageObserver> observer) /*override*/;

    virtual bool loadedSuccessfully() const /*override*/;

    virtual ::Core::LevelStorageResult getState() const /*override*/;

    virtual ::std::unique_ptr<::ChunkSource>
    createChunkStorage(::std::unique_ptr<::ChunkSource> generator, ::StorageVersion) /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getFullPath() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag>
    getCompoundTag(::std::string const& key, ::DBHelpers::Category category) /*override*/;

    virtual bool hasKey(::std::string_view key, ::DBHelpers::Category category) const /*override*/;

    virtual bool loadLevelData(::LevelData& data) /*override*/;

    virtual void saveLevelData(::LevelData const& levelData) /*override*/;

    virtual ::Bedrock::Threading::Async<void>
    saveData(::std::string const& key, ::std::string&& data, ::DBHelpers::Category category) /*override*/;

    virtual ::Bedrock::Threading::Async<void> saveData(::LevelStorageWriteBatch const& batch) /*override*/;

    virtual ::Bedrock::Threading::Async<void>
    deleteData(::std::string const& key, ::DBHelpers::Category category) /*override*/;

    virtual bool loadData(::std::string_view key, ::std::string& buffer, ::DBHelpers::Category category) const
        /*override*/;

    virtual void forEachKeyWithPrefix(
        ::std::string_view                                                   prefix,
        ::DBHelpers::Category                                                category,
        ::std::function<void(::std::string_view, ::std::string_view)> const& callback
    ) const /*override*/;

    virtual ::Core::LevelStorageResult getLevelStorageState() const /*override*/;

    virtual ::ContentIdentity const* getContentIdentity() const /*override*/;

    virtual void startShutdown() /*override*/;

    virtual bool isShuttingDown() const /*override*/;

    virtual bool checkShutdownDone() /*override*/;

    virtual void getStatistics(::std::string& outStats, ::LevelStorage::StatsType statsType) const /*override*/;

    virtual ::std::vector<::SnapshotFilenameAndLength>
    createSnapshot(::std::string const& filePrefix, bool flushWriteCache) /*override*/;

    virtual void releaseSnapshot() /*override*/;

    virtual ::Bedrock::Threading::Async<void> compactStorage() /*override*/;

    virtual void syncAndSuspendStorage() /*override*/;

    virtual void resumeStorage() /*override*/;

    virtual void setFlushAllowed(bool flushAllowed) /*override*/;

    virtual void flushToPermanentStorage() /*override*/;

    virtual void freeCaches() /*override*/;

    virtual void setCompactionCallback(::std::function<void(::CompactionStatus)> callback) /*override*/;

    virtual void setCriticalSyncSaveCallback(::std::function<void()> callback) /*override*/;

    virtual void
    setWorldSaveAndExitPackTelemetry(::std::vector<::WorldSaveAndExitPackTelemetryData> packs) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI DBStorage(::DBStorageConfig config, ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> levelDbEnv);

    MCNAPI ::TaskResult _flushWriteCacheToLevelDB();

    MCNAPI ::DBStorage::PendingWriteResult
    _readPendingWrite(::std::string const& key, ::DBHelpers::Category category) const;

#if defined(LL_PLAT_A)
    MCNAPI ::TaskGroup& getTaskGroup();
#endif

    MCNAPI bool tryRepair(::Core::Path const& path) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _getTelemetryMessage(::leveldb::Status const& status) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DBStorage();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string _getTelemetryMessage(::leveldb::Status const& status);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $constructor(::DBStorageConfig config, ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> levelDbEnv);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addStorageObserver(::std::unique_ptr<::LevelStorageObserver> observer);

    MCNAPI bool $loadedSuccessfully() const;

    MCNAPI ::Core::LevelStorageResult $getState() const;

    MCNAPI ::std::unique_ptr<::ChunkSource>
    $createChunkStorage(::std::unique_ptr<::ChunkSource> generator, ::StorageVersion);

    MCNAPI ::Core::PathBuffer<::std::string> const& $getFullPath() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $getCompoundTag(::std::string const& key, ::DBHelpers::Category category);

    MCNAPI bool $hasKey(::std::string_view key, ::DBHelpers::Category category) const;

    MCNAPI bool $loadLevelData(::LevelData& data);

    MCNAPI void $saveLevelData(::LevelData const& levelData);

    MCNAPI ::Bedrock::Threading::Async<void>
    $saveData(::std::string const& key, ::std::string&& data, ::DBHelpers::Category category);

    MCNAPI ::Bedrock::Threading::Async<void> $saveData(::LevelStorageWriteBatch const& batch);

    MCNAPI ::Bedrock::Threading::Async<void> $deleteData(::std::string const& key, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $loadData(::std::string_view key, ::std::string& buffer, ::DBHelpers::Category category) const;

    MCNAPI void $forEachKeyWithPrefix(
        ::std::string_view                                                   prefix,
        ::DBHelpers::Category                                                category,
        ::std::function<void(::std::string_view, ::std::string_view)> const& callback
    ) const;

    MCNAPI ::Core::LevelStorageResult $getLevelStorageState() const;

    MCNAPI ::ContentIdentity const* $getContentIdentity() const;

    MCNAPI void $startShutdown();

    MCNAPI bool $isShuttingDown() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkShutdownDone();

    MCNAPI void $getStatistics(::std::string& outStats, ::LevelStorage::StatsType statsType) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::SnapshotFilenameAndLength> $createSnapshot(
        ::std::string const& filePrefix,
        bool                 flushWriteCache
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $releaseSnapshot();

    MCNAPI ::Bedrock::Threading::Async<void> $compactStorage();

    MCNAPI void $syncAndSuspendStorage();

    MCNAPI void $resumeStorage();

    MCNAPI void $setFlushAllowed(bool flushAllowed);

    MCNAPI void $flushToPermanentStorage();

    MCNAPI void $freeCaches();

    MCNAPI void $setCompactionCallback(::std::function<void(::CompactionStatus)> callback);

    MCNAPI void $setCriticalSyncSaveCallback(::std::function<void()> callback);

    MCNAPI void $setWorldSaveAndExitPackTelemetry(::std::vector<::WorldSaveAndExitPackTelemetryData> packs);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
