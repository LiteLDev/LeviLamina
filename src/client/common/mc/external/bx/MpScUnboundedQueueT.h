#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/Mutex.h"
#include "mc/external/bx/SpScUnboundedQueueT.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct AllocatorI; }
// clang-format on

namespace bx {

template <typename T0>
class MpScUnboundedQueueT {};

template <>
class MpScUnboundedQueueT<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::Mutex                     m_write;
    ::bx::SpScUnboundedQueueT<void> m_queue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MpScUnboundedQueueT();

#if defined(LL_PLAT_A)
    MCNAPI void push(void* _ptr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MpScUnboundedQueueT(::bx::MpScUnboundedQueueT<void> const&);

    explicit MpScUnboundedQueueT(::bx::AllocatorI*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MpScUnboundedQueueT();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace bx
