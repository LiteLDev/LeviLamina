#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { class PrioritizeDefault; }
// clang-format on

namespace Bedrock::Threading {

class PrioritizeUniqueOwnership {
public:
    // PrioritizeUniqueOwnership inner types define
    using CountType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                                      mLock;
    ::std::hash<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id)> mThreadHasher;
    uint64 const                                                      mNoThreadId;
    uint64                                                            mOwnerThread;
    uint64                                                            mWriteCount;
    uint64                                                            mReadCount;
    ::std::condition_variable                                         mPriorityWriteQueue;
    ::std::condition_variable                                         mWriteQueue;
    ::std::condition_variable                                         mReadQueue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrioritizeUniqueOwnership() = default;

    explicit PrioritizeUniqueOwnership(::Bedrock::Threading::PrioritizeDefault const&);

    ~PrioritizeUniqueOwnership() = default;

    ::Bedrock::Threading::PrioritizeUniqueOwnership&
    operator=(::Bedrock::Threading::PrioritizeUniqueOwnership const&) = default;
    // NOLINTEND
};

} // namespace Bedrock::Threading
