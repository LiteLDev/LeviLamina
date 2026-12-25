#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/FPSVal.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BackgroundTaskBase;
#endif
class WorkerPool;
// clang-format on

class Scheduler : public ::Bedrock::EnableNonOwnerReferences {
public:
    // Scheduler inner types declare
    // clang-format off
    struct CoroutinePolicy;
    class ScopedChangeScheduler;
    // clang-format on

    // Scheduler inner types define
    enum class MaximumTimeBudget : int {
        Yes = 0,
        No  = 1,
    };

    enum class MinimumTimeBudget : int {
        Yes = 0,
        No  = 1,
    };

#if !defined(LL_PLAT_A)
    using Clock = ::std::chrono::steady_clock;
#endif

    using FPSVal = ::SchedulerDetails::FPSVal;

    struct CoroutinePolicy {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                 LL_PLATVAL_CA(mUnkd3a145, mUnkadd5c7);
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkd60f53, mUnk75fd5b);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CoroutinePolicy(::brstd::move_only_function<bool() const>, ::std::thread::id);
#endif

        ~CoroutinePolicy() = default;

#if defined(LL_PLAT_A)
        CoroutinePolicy(::brstd::move_only_function<bool() const>, ::std::__thread_id);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CoroutinePolicy& operator=(CoroutinePolicy const&);
        CoroutinePolicy();
        // NOLINTEND
    };

    class ScopedChangeScheduler : public ::ll::IndirectReturn<ScopedChangeScheduler> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk6aca42;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScopedChangeScheduler() = default;

        ~ScopedChangeScheduler() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ScopedChangeScheduler& operator=(ScopedChangeScheduler const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Scheduler::CoroutinePolicy> mCoroutinePolicy;
    uint                                          mConsideredGoodFrames;
    uint                                          mObservedGoodFrames;
    uint                                          mConsideredBadFrames;
    uint                                          mObservedBadFrames;
    ushort                                        mIdealNonBoostedFPS;
    ushort                                        mIdealFPS;
    ushort                                        mEffectiveTargetFPS;
    uint                                          mTotalRunCoroutines;
    ::std::chrono::nanoseconds                    mTotalCoroutineDuration;
    ::std::chrono::nanoseconds                    mPredictedCoroutineDuration;
    ::std::unique_ptr<::WorkerPool>               mCoroutinePool;
    ::std::chrono::steady_clock::time_point       mNextStarveCheckTime;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Scheduler() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Scheduler(::std::string_view name, ::SchedulerDetails::FPSVal idealFPS);

#if defined(LL_PLAT_A)
    MCNAPI ::WorkerPool& getCoroutinePool();
#endif

    MCNAPI void processCoroutines(
        ::std::chrono::nanoseconds     timeSinceSwap,
        ::Scheduler::MinimumTimeBudget ensureNonZeroRunTime,
        ::Scheduler::MaximumTimeBudget limitMaxRunTime
    );

#if defined(LL_PLAT_A)
    MCNAPI void queueCallback(::std::shared_ptr<::BackgroundTaskBase> task);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<void> setCoroutinePolicy(::brstd::move_only_function<bool() const> policy);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIdealFPS(::SchedulerDetails::FPSVal idealFPS);

    MCNAPI void setSchedulingBoost(bool boosted);

    MCNAPI void changeThread(::std::__thread_id newOwner);

    MCNAPI ::std::shared_ptr<void> setCoroutinePolicy(::brstd::move_only_function<bool() const> policy);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Scheduler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view name, ::SchedulerDetails::FPSVal idealFPS);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
