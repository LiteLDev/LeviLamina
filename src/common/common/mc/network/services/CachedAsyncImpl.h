#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/threading/DelayableTaskGroup.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock::Threading::Detail {

template <typename T0>
struct CachedAsyncImpl {};

template <>
struct CachedAsyncImpl<::std::string> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::recursive_mutex                                                                              mMutex;
    ::Bedrock::Threading::AsyncPromise<::std::string>                                                   mPromise;
    bool                                                                                                mStarted;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>              mCleared;
    ::Bedrock::PubSub::Publisher<void(::std::string), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mResultReady;
    ::Bedrock::Threading::DelayableTaskGroup                                                            mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CachedAsyncImpl();

    virtual ::Bedrock::Threading::Async<::std::string> getAsyncResult() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit CachedAsyncImpl(::std::unique_ptr<::TaskGroup> taskGroup);
#endif

    MCNAPI void clear(::Bedrock::Threading::LockGuard<::std::recursive_mutex> const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    explicit CachedAsyncImpl(::std::unique_ptr<::TaskGroup> taskGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedAsyncImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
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
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct CachedAsyncImpl<::std::optional<::std::string>> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::recursive_mutex                                                                 mMutex;
    ::Bedrock::Threading::AsyncPromise<::std::optional<::std::string>>                     mPromise;
    bool                                                                                   mStarted;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mCleared;
    ::Bedrock::PubSub::Publisher<void(::std::optional<::std::string>), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                             mResultReady;
    ::Bedrock::Threading::DelayableTaskGroup mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CachedAsyncImpl() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CachedAsyncImpl();
#endif

    virtual ::Bedrock::Threading::Async<::std::optional<::std::string>> getAsyncResult() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit CachedAsyncImpl(::std::unique_ptr<::TaskGroup> taskGroup);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clear(::Bedrock::Threading::LockGuard<::std::recursive_mutex> const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    explicit CachedAsyncImpl(::std::unique_ptr<::TaskGroup> taskGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedAsyncImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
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
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::Detail
