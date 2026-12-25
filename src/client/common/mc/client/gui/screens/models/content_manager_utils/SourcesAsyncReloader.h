#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/resources/interface/content_manager_utils/ISourcesAsyncReloader.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
class TaskGroup;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace ContentManagerUtils {

class SourcesAsyncReloader : public ::ContentManagerUtils::ISourcesAsyncReloader,
                             public ::std::enable_shared_from_this<::ContentManagerUtils::SourcesAsyncReloader> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::IContentManager>      mWeakOwner;
    ::Bedrock::Threading::SharedAsync<void> mInitTask;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                    mOnSourcesReloadedAsyncPublisher;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>> mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SourcesAsyncReloader() /*override*/;

    virtual ::Bedrock::Threading::Async<void> reloadSourcesAsync(bool saveSources) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SourcesAsyncReloader(::std::unique_ptr<::TaskGroup> taskGroup);
#endif

    MCNAPI ::Bedrock::Threading::Async<void> _queueReloadingSources(bool saveSources);

    MCNAPI ::Bedrock::Threading::Async<void>
    reloadSourcesAfterAsync(::Bedrock::Threading::Async<void>&& prerequisite, bool saveSources);

#if defined(LL_PLAT_A)
    MCNAPI void
    setOwnerAndInitTask(::std::weak_ptr<::IContentManager> weakOwner, ::Bedrock::Threading::Async<void>&& initTask);

    MCNAPI ::Bedrock::PubSub::Subscription
    subscribeToOnSourcesReloadedAsync(::std::function<void()>&& onSourcesReloadedAsyncCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit SourcesAsyncReloader(::std::unique_ptr<::TaskGroup> taskGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SourcesAsyncReloader();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::TaskGroup> createDefaultTaskGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::TaskGroup> taskGroup);
#endif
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
    MCNAPI ::Bedrock::Threading::Async<void> $reloadSourcesAsync(bool saveSources);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ContentManagerUtils
