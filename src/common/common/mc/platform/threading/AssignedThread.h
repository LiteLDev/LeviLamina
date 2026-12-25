#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/AssignedThreadDefaultId.h"

namespace Bedrock::Threading {

class AssignedThread {
public:
    // AssignedThread inner types declare
    // clang-format off
    struct ThreadIdInitializer;
    // clang-format on

    // AssignedThread inner types define
    struct ThreadIdInitializer {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::Threading::AssignedThread*         mParent;
        ::Bedrock::Threading::AssignedThreadDefaultId mDefaultId;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ThreadIdInitializer(::Bedrock::Threading::AssignedThread*);

        explicit ThreadIdInitializer(::Bedrock::Threading::AssignedThreadDefaultId);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ThreadIdInitializer();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) mThreadId;
    ::Bedrock::Threading::AssignedThread* mChildren[8];
    ::std::atomic<uint64>                 mChildCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void assign(::std::thread::id const& thread);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__thread_id getId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isOnThread() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void assign(::std::__thread_id const& thread);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AssignedThread(::Bedrock::Threading::AssignedThread*);

    explicit AssignedThread(::Bedrock::Threading::AssignedThreadDefaultId);

    explicit AssignedThread(::std::nullptr_t);

    explicit AssignedThread(::Bedrock::Threading::AssignedThread::ThreadIdInitializer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AssignedThread();
    // NOLINTEND
};

} // namespace Bedrock::Threading
