#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/ResourceLoadType.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class TaskGroup;
class TaskResult;
class WorkerPool;
namespace Bedrock::Profiler::details { struct PredeclaredAnnotation; }
namespace Bedrock::Threading { template <typename T0> class Async; }
struct ResourceLoadManagerOptions;
// clang-format on

class ResourceLoadManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ResourceLoadManager inner types declare
    // clang-format off
    struct LoadOrder;
    class TaskGroupState;
    class ResourceLoadTaskGroup;
    // clang-format on

    // ResourceLoadManager inner types define
    struct LoadOrder {};

    class TaskGroupState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkfc3423;
        ::ll::UntypedStorage<8, 8> mUnkeadda9;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TaskGroupState() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TaskGroupState& operator=(TaskGroupState const&);
#endif
        // NOLINTEND
    };

    class ResourceLoadTaskGroup {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk6d3c14;
        ::ll::UntypedStorage<4, 4>  mUnke639dc;
        ::ll::UntypedStorage<8, 8>  mUnk6e8188;
        ::ll::UntypedStorage<8, 24> mUnkd2fbaa;
        ::ll::UntypedStorage<8, 16> mUnkf9169c;
        ::ll::UntypedStorage<1, 1>  mUnkd78565;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ResourceLoadTaskGroup();

        MCNAPI ::Bedrock::Threading::Async<void> queue(
            ::brstd::move_only_function<::TaskResult()> threadedCallback,
            ::brstd::move_only_function<void()>         mainThreadCallback,
            uint                                        taskPriority
        );

#if defined(LL_PLAT_C)
        MCNAPI ::Bedrock::Threading::Async<void>
        queueAsync(::brstd::move_only_function<::TaskResult()> callback, uint taskPriority);

        MCNAPI ::Bedrock::Threading::Async<void>
        queueSync(::brstd::move_only_function<::TaskResult()> callback, uint taskPriority);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ResourceLoadTaskGroup(
            ::std::string_view,
            ::Bedrock::Profiler::details::PredeclaredAnnotation&&,
            ::ResourceLoadType,
            ::std::vector<::ResourceLoadType>,
            ::Scheduler&,
            ::WorkerPool&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResourceLoadTaskGroup& operator=(ResourceLoadTaskGroup const&);
        ResourceLoadTaskGroup();
        ResourceLoadTaskGroup(ResourceLoadTaskGroup const&);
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
    int           mRepeatedHitcountHACK;
    ::Scheduler&  mScheduler;
    ::WorkerPool& mWorkerPool;
    ::std::map<::ResourceLoadType, ::std::unique_ptr<::ResourceLoadManager::ResourceLoadTaskGroup>>
                                                    mResourceLoadTaskGroups;
    uint64                                          mAppSuspended;
    bool                                            mSupportsCancel;
    ::Core::Path const                              mLoggingPath;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>> mDispatchTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourceLoadManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ResourceLoadManager(::ResourceLoadManagerOptions&& ops);

#if defined(LL_PLAT_A)
    MCNAPI void _cancel();

    MCNAPI void _initializeResourceLoadTaskGroups();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool areDependenciesLoaded(::ResourceLoadType resourceLoadType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void hardCancel();

    MCNAPI void hardCancel(::ResourceLoadType resourceLoadType);
#endif

    MCNAPI bool isComplete() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool isComplete(::ResourceLoadType resourceLoadType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isSuspended();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void printRunningTasks();
#endif

    MCNAPI ::Bedrock::Threading::Async<void> queue(
        ::ResourceLoadType                          resourceLoadType,
        ::brstd::move_only_function<::TaskResult()> threadedCallback,
        ::brstd::move_only_function<void()>         mainThreadCallback,
        uint                                        taskPriority
    );

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void> queueAsync(
        ::ResourceLoadType                          resourceLoadType,
        ::brstd::move_only_function<::TaskResult()> callback,
        uint                                        taskPriority
    );
#endif

    MCNAPI ::Bedrock::Threading::Async<void> queueFromBackground(
        ::ResourceLoadType                          resourceLoadType,
        ::brstd::move_only_function<::TaskResult()> threadedCallback,
        ::brstd::move_only_function<void()>         mainThreadCallback,
        uint                                        taskPriority
    );

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void> queueSync(
        ::ResourceLoadType                          resourceLoadType,
        ::brstd::move_only_function<::TaskResult()> callback,
        uint                                        taskPriority
    );
#endif

    MCNAPI void registerResourceLoadTaskGroup(
        ::std::string_view                                    groupName,
        ::Bedrock::Profiler::details::PredeclaredAnnotation&& annotation,
        ::ResourceLoadType                                    resourceLoadType,
        ::std::vector<::ResourceLoadType>                     dependencies
    );

#if defined(LL_PLAT_C)
    MCNAPI void setAppSuspended(bool suspended);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAppSuspended(bool const suspended);

    MCNAPI void setCannotBeCanceled();

    MCNAPI bool softCancel();

    MCNAPI bool softCancel(::ResourceLoadType resourceLoadType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sync(::ResourceLoadType resourceLoadType);
#endif

    MCNAPI void update();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceLoadManager& operator=(ResourceLoadManager const&);
    ResourceLoadManager();
    ResourceLoadManager(ResourceLoadManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static double getGlobalMainThreadTaskTimeMs();

    MCNAPI static double getGlobalWorkerThreadTaskTimeMs();

    MCNAPI static uint getLoadingWorkerPoolSize();
#endif

    MCNAPI static void queueChild(
        ::brstd::move_only_function<::TaskResult()> threadedCallback,
        ::brstd::move_only_function<void()>         mainThreadCallback,
        uint                                        taskPriority
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ResourceLoadManagerOptions&& ops);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
