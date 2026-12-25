#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/MpScUnboundedQueueT.h"
#include "mc/external/bx/Semaphore.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct AllocatorI; }
// clang-format on

namespace bx {

template <typename T0>
class MpScUnboundedBlockingQueue {};

template <>
class MpScUnboundedBlockingQueue<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::MpScUnboundedQueueT<void> m_queue;
    ::bx::Semaphore                 m_sem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MpScUnboundedBlockingQueue();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MpScUnboundedBlockingQueue(::bx::MpScUnboundedBlockingQueue<void> const&);

    explicit MpScUnboundedBlockingQueue(::bx::AllocatorI*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MpScUnboundedBlockingQueue();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace bx
