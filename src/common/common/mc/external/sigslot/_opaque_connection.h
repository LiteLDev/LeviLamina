#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sigslot {

class _opaque_connection {
public:
    // _opaque_connection inner types define
    using emit_t = void (*)(::sigslot::_opaque_connection const*);

    template <typename T0, typename T1>
    union union_caster {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk4e2f20;
    ::ll::UntypedStorage<8, 8>                     mUnkb8817d;
    ::ll::UntypedStorage<1, LL_PLATVAL_CA(24, 16)> LL_PLATVAL_CA(mUnk4f3e67, mUnkd672f1);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    _opaque_connection& operator=(_opaque_connection const&);
    _opaque_connection();
    // NOLINTEND
};

} // namespace sigslot
