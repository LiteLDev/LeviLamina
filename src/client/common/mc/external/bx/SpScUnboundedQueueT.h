#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/SpScUnboundedQueue.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct AllocatorI; }
// clang-format on

namespace bx {

template <typename T0>
class SpScUnboundedQueueT {};

template <>
class SpScUnboundedQueueT<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::SpScUnboundedQueue m_queue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpScUnboundedQueueT(::bx::SpScUnboundedQueueT<void> const&);

    explicit SpScUnboundedQueueT(::bx::AllocatorI*);

    ~SpScUnboundedQueueT() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpScUnboundedQueueT();
    // NOLINTEND
};

} // namespace bx
