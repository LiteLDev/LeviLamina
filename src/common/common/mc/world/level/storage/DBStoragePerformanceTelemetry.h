#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LevelStorageEventing;
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
#endif
// clang-format on

class DBStoragePerformanceTelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80>                                      mUnk8e7d5c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk22e9ac;
    ::ll::UntypedStorage<8, 8>                                       mUnk59c8c4;
    ::ll::UntypedStorage<8, 24>                                      mUnk5aa820;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit DBStoragePerformanceTelemetry(::Bedrock::NonOwnerPointer<::LevelStorageEventing> eventing);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit DBStoragePerformanceTelemetry(::Bedrock::NonOwnerPointer<::LevelStorageEventing> const eventing);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _fireEventLevelDBPerformanceData(::Bedrock::Threading::LockGuard<::std::mutex>&, bool force);
#endif

    MCNAPI void fireEventLevelDBPerformanceData(bool force);

    MCNAPI void recordDeleteData();

    MCNAPI void recordLookUpData(::std::chrono::nanoseconds lookUpTime);

    MCNAPI void recordReadData(bool successfulRead, uint64 bytesRead, ::std::chrono::nanoseconds readTime);

    MCNAPI void recordWriteData(uint64 numWrites, uint64 bytesWritten, ::std::chrono::nanoseconds writeTime);

#if defined(LL_PLAT_A)
    MCNAPI ~DBStoragePerformanceTelemetry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DBStoragePerformanceTelemetry& operator=(DBStoragePerformanceTelemetry const&);
    DBStoragePerformanceTelemetry();
#endif

#if defined(LL_PLAT_A)
    DBStoragePerformanceTelemetry& operator=(DBStoragePerformanceTelemetry const&);
    DBStoragePerformanceTelemetry();
    DBStoragePerformanceTelemetry(DBStoragePerformanceTelemetry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelStorageEventing> eventing);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelStorageEventing> const eventing);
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
