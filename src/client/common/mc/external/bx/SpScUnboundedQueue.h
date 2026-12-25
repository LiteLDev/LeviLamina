#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct AllocatorI; }
// clang-format on

namespace bx {

class SpScUnboundedQueue {
public:
    // SpScUnboundedQueue inner types declare
    // clang-format off
    struct Node;
    // clang-format on

    // SpScUnboundedQueue inner types define
    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        void*                           m_ptr;
        ::bx::SpScUnboundedQueue::Node* m_next;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Node(void*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Node();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::bx::AllocatorI*               m_allocator;
    ::bx::SpScUnboundedQueue::Node* m_first;
    ::bx::SpScUnboundedQueue::Node* m_divider;
    ::bx::SpScUnboundedQueue::Node* m_last;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~SpScUnboundedQueue();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpScUnboundedQueue(::bx::SpScUnboundedQueue const&) = default;

    explicit SpScUnboundedQueue(::bx::AllocatorI*);

#if defined(LL_PLAT_A)
    ~SpScUnboundedQueue() = default;
#endif

    ::bx::SpScUnboundedQueue& operator=(::bx::SpScUnboundedQueue const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpScUnboundedQueue();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace bx
