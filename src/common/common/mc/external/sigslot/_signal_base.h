#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/_signal_base_interface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace sigslot { class _opaque_connection; }
#endif
namespace sigslot { class has_slots_interface; }
// clang-format on

namespace sigslot {

template <typename T0>
class _signal_base : public ::sigslot::_signal_base_interface, public T0 {
public:
    // _signal_base inner types define
#if !defined(LL_PLAT_A)
    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk5e3aea;
    ::ll::UntypedStorage<8, 8>                     mUnkfae931;
    ::ll::UntypedStorage<1, 1>                     mUnk4dd827;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~_signal_base();

    MCNAPI void disconnect_all();

#if !defined(LL_PLAT_A)
    MCNAPI void disconnect(::sigslot::has_slots_interface*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    _signal_base() = default;

    _signal_base(::sigslot::_signal_base<T0> const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void do_slot_disconnect(::sigslot::_signal_base_interface* p, ::sigslot::has_slots_interface* pslot);

    MCNAPI static void do_slot_duplicate(
        ::sigslot::_signal_base_interface*    p,
        ::sigslot::has_slots_interface const* oldtarget,
        ::sigslot::has_slots_interface*       newtarget
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace sigslot
