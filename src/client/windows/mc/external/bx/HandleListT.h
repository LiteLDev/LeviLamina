#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

template <int T0>
class HandleListT {};

template <>
class HandleListT<1024> {
public:
    // HandleListT<1024> inner types declare
    // clang-format off
    struct Link;
    // clang-format on

    // HandleListT<1024> inner types define
    struct Link {
    public:
        // member variables
        // NOLINTBEGIN
        ushort m_prev;
        ushort m_next;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ushort                        m_front;
    ushort                        m_back;
    ::bx::HandleListT<1024>::Link m_links[1024];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleListT() = default;
    // NOLINTEND
};

} // namespace bx
