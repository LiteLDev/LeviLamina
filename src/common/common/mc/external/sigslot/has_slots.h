#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots_interface.h"
#include "mc/external/sigslot/single_threaded.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class _signal_base_interface; }
// clang-format on

namespace sigslot {

template <typename T0>
class has_slots {};

template <>
class has_slots<::sigslot::single_threaded> : public ::sigslot::has_slots_interface, public ::sigslot::single_threaded {
public:
    // has_slots<sigslot::single_threaded> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator =
        ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<::sigslot::_signal_base_interface*>>>;

    using sender_set = ::std::set<::sigslot::_signal_base_interface*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk764e73;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~has_slots() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI has_slots();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    has_slots() = default;
#endif

    has_slots(::sigslot::has_slots<::sigslot::single_threaded> const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void do_disconnect_all(::sigslot::has_slots_interface* p);

    MCNAPI static void do_signal_connect(::sigslot::has_slots_interface* p, ::sigslot::_signal_base_interface* sender);

    MCNAPI static void
    do_signal_disconnect(::sigslot::has_slots_interface* p, ::sigslot::_signal_base_interface* sender);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace sigslot
