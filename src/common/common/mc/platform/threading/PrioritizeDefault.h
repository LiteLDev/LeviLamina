#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class PrioritizeDefault {
public:
    // PrioritizeDefault inner types define
    using ReaderCountType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                                      mLock;
    ::std::hash<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id)> mThreadHasher;
    uint64 const                                                      mNoThreadId;
    uint64                                                            mOwnerThread;
    uint64                                                            mReadCount;
    ::std::condition_variable                                         mWriteQueue;
    ::std::condition_variable                                         mReadQueue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrioritizeDefault() = default;

    PrioritizeDefault(::Bedrock::Threading::PrioritizeDefault const&) = default;

    ~PrioritizeDefault() = default;

    ::Bedrock::Threading::PrioritizeDefault& operator=(::Bedrock::Threading::PrioritizeDefault const&) = default;
    // NOLINTEND
};

} // namespace Bedrock::Threading
