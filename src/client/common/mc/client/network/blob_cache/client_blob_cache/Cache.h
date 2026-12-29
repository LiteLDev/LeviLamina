#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/TaskGroup.h"
#endif

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DBStorage;
class LevelDbEnv;
class LevelStorage;
class Scheduler;
class TaskGroup;
class WorkerPool;
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace ClientBlobCache {

class Cache : public ::AppPlatformListener {
public:
    // Cache inner types define
    using Timestamp = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::DBStorage>                                        mDB;
    ::std::unique_ptr<::TaskGroup>                                        mTaskGroup;
    ::std::mutex                                                          mTimestampMutex;
    ::std::unordered_map<uint64, uint64>                                  mTimestamps;
    uint64                                                                mBaseTimestamp;
    ::std::chrono::steady_clock::time_point                               mCacheLoadingTime;
    ::std::mutex                                                          mValidatorMutex;
    ::std::unordered_set<uint64>                                          mRequestedBlobIds;
    ::std::unordered_map<uint64, ::std::chrono::steady_clock::time_point> mRecentlyReceivedBlobIds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLowMemory(::LowMemorySeverity) /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual ~Cache() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _flushTimestampsToDisk(::Bedrock::Threading::UniqueLock<::std::mutex> lock);

    MCNAPI void _updateTimestamp(uint64 id);

#if defined(LL_PLAT_A)
    MCNAPI bool checkShutdownDone();
#endif

    MCAPI bool doesBlobExist(uint64 id) const;

    MCNAPI bool get(uint64 id, ::std::string& buffer);

    MCNAPI bool hasClientRecentlyRequestedBlobId(uint64 id);

    MCNAPI bool hasClientRequestedBlobId(uint64 id);

    MCNAPI void insert(::std::unordered_map<uint64, ::std::string> const& blobs);

    MCNAPI void pruneRecentlyReceivedBlobIds(::std::chrono::steady_clock::time_point currentTime);

    MCNAPI void recordReceivedBlobId(uint64 id);

    MCNAPI void recordRequestedBlobId(uint64 id);

#if defined(LL_PLAT_A)
    MCNAPI void startShutdown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cache(::std::shared_ptr<::DBStorage>, ::WorkerPool&, ::Scheduler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Cache();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::DBStorage>
    _openDB(::Core::Path path, ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> levelDbEnv);

    MCNAPI static void
    _writeTimestampsToDisk(::LevelStorage& db, ::std::unordered_map<uint64, uint64> const& timestamps);

    MCNAPI static ::Core::PathBuffer<::std::string> getPath();

    MCNAPI static ::std::shared_ptr<::ClientBlobCache::Cache>
    tryCreate(::WorkerPool& workers, ::Scheduler& context, ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> levelDbEnv);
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
    MCNAPI void $onLowMemory(::LowMemorySeverity);

    MCNAPI void $onAppSuspended();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ClientBlobCache
