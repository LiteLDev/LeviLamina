#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/HandleAllocT.h"
#include "mc/external/bx/HandleListT.h"

namespace bx {

template <int T0>
class HandleAllocLruT {};

template <>
class HandleAllocLruT<1024> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::HandleListT<1024>  m_list;
    ::bx::HandleAllocT<1024> m_alloc;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocLruT() = default;

    ~HandleAllocLruT() = default;
    // NOLINTEND
};

} // namespace bx
