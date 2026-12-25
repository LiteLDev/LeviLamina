#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/common/Globals.h"
#include "mc/deps/core/threading/InternalTaskGroup.h"

// auto generated inclusion list
#include "mc/deps/core/memory/MemoryCategory.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/TaskGroupState.h"
#endif
#include "mc/deps/core/threading/TaskRunResult.h"

// auto generated forward declare list
// clang-format off
class IBackgroundTaskOwner;
class ITaskExecutionContext;
struct TaskStartInfo;
// clang-format on

class BackgroundTaskBase {
public:
    // BackgroundTaskBase inner types declare
    // clang-format off
    class CurrentTaskAutoScope;
    struct DiagnosticInfo;
    class PendingComparer;
    class PriorityComparer;
    // clang-format on

    // BackgroundTaskBase inner types define
    class CurrentTaskAutoScope : public ::ll::IndirectReturn<CurrentTaskAutoScope> {
    public:
        // member variables
        // NOLINTBEGIN
        ::BackgroundTaskBase* mPrev;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit CurrentTaskAutoScope(::BackgroundTaskBase* curr);

        MCNAPI ~CurrentTaskAutoScope();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CurrentTaskAutoScope() = default;

#if !defined(LL_PLAT_A)
        explicit CurrentTaskAutoScope(::BackgroundTaskBase* curr);
#endif

        CurrentTaskAutoScope(::BackgroundTaskBase::CurrentTaskAutoScope const&) = default;

        CurrentTaskAutoScope(::BackgroundTaskBase::CurrentTaskAutoScope&&) = default;

#if !defined(LL_PLAT_A)
        ~CurrentTaskAutoScope() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CurrentTaskAutoScope& operator=(CurrentTaskAutoScope const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::BackgroundTaskBase* curr);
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

    struct DiagnosticInfo {
    public:
        // member variables
        // NOLINTBEGIN
        uint64             mTaskId;
        void const*        mAsync;
        void const*        mPredecessor;
        ::std::string      mName;
        ::std::string_view mSourceFile;
        uint               mSourceLine;
        uint64             mPredecessorPendingCount;
        uint64             mPredecessorTotalCount;
        bool               mPredecessorHasPendingCount;
        bool               mPredecessorCancellationLinked;
        uint64             mSuccessorCount;
        bool               mWaitingForPredecessor;
        float              mWaitDurationSeconds;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~DiagnosticInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class PendingComparer {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(
            ::std::shared_ptr<::BackgroundTaskBase> const& lhs,
            ::std::shared_ptr<::BackgroundTaskBase> const& rhs
        ) const;
#endif
        // NOLINTEND
    };

    class PriorityComparer {};

public:
    // member variables
    // NOLINTBEGIN
    bool const                              mIsAsync;
    ::IBackgroundTaskOwner*                 mGroup;
    ::BackgroundTaskBase*                   mPrevTask;
    ::std::shared_ptr<::BackgroundTaskBase> mNextTask;
    int                                     mPriority;
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mAffinity;
    int const                               mBackDownPriorityAmount;
    ::std::string                           mTaskName;
    ::std::chrono::steady_clock::time_point mStartAfterTime;
    ::std::string_view                      mSourceFile;
    uint                                    mSourceLine;
    uint64                                  mDiagnosticId;
    ::Memory::MemoryCategory                mMemoryCategory;
    // NOLINTEND

public:
    [[nodiscard]] bool isOrphaned() const { return mGroup == &gInternalTaskGroup(); }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskBase();

    virtual void cancel() = 0;

    virtual bool isReady() const = 0;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) = 0;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    BackgroundTaskBase(::gsl::not_null<::IBackgroundTaskOwner*> group, ::TaskStartInfo const& startInfo, bool isAsync);

#if defined(LL_PLAT_A)
    MCNAPI void _makeOrphan();

    MCNAPI void backDownPriority();

    MCNAPI ::std::chrono::steady_clock::time_point getDiagnosticTime();

    MCNAPI ::IBackgroundTaskOwner* getGroup();

    MCNAPI ::TaskGroupState getGroupState() const;

    MCNAPI ::std::shared_ptr<::BackgroundTaskBase> getNext();

    MCNAPI ::BackgroundTaskBase* getPrev();

    MCNAPI ::std::chrono::steady_clock::time_point getStartAfterTime() const;

    MCNAPI bool hasAffinity() const;

    MCNAPI bool isAsync() const;

    MCNAPI bool isReadyToStart(::std::chrono::steady_clock::time_point t) const;

    MCNAPI void setNext(::std::shared_ptr<::BackgroundTaskBase> next);

    MCNAPI void setPrev(::BackgroundTaskBase* prev);

    MCNAPI void setStartAfterTime(::std::chrono::steady_clock::time_point t);

    MCNAPI void setSyncPriority();

    MCNAPI void taskComplete();

    MCNAPI bool canBeRunBy(::std::__thread_id workerId) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTaskBase(::BackgroundTaskBase const&) = default;

    BackgroundTaskBase(::BackgroundTaskBase&&) = default;

    ::BackgroundTaskBase& operator=(::BackgroundTaskBase const&) = default;

    ::BackgroundTaskBase& operator=(::BackgroundTaskBase&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BackgroundTaskBase* getCurrent();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::BackgroundTaskBase*& gCurrentTask();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::gsl::not_null<::IBackgroundTaskOwner*> group, ::TaskStartInfo const& startInfo, bool isAsync);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
