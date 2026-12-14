#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class _signal_base_interface; }
// clang-format on

namespace sigslot {

class has_slots_interface {
public:
    // has_slots_interface inner types define
    using disconnect_all_t = void (*)(::sigslot::has_slots_interface*);

    using signal_connect_t = void (*)(::sigslot::has_slots_interface*, ::sigslot::_signal_base_interface*);

    using signal_disconnect_t = void (*)(::sigslot::has_slots_interface*, ::sigslot::_signal_base_interface*);

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2e5f76;
    ::ll::UntypedStorage<8, 8> mUnk4d308c;
    ::ll::UntypedStorage<8, 8> mUnkab820b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~has_slots_interface();
#endif

#if defined(LL_PLAT_A)
    virtual ~has_slots_interface() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    has_slots_interface(
        void (*)(::sigslot::has_slots_interface*, ::sigslot::_signal_base_interface*),
        void (*)(::sigslot::has_slots_interface*, ::sigslot::_signal_base_interface*),
        void (*)(::sigslot::has_slots_interface*)
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    has_slots_interface& operator=(has_slots_interface const&);
    has_slots_interface();
    has_slots_interface(has_slots_interface const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace sigslot
