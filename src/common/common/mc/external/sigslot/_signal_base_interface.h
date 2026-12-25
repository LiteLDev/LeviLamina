#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class has_slots_interface; }
// clang-format on

namespace sigslot {

class _signal_base_interface {
public:
    // _signal_base_interface inner types define
    using slot_disconnect_t = void (*)(::sigslot::_signal_base_interface*, ::sigslot::has_slots_interface*);

    using slot_duplicate_t = void (*)(
        ::sigslot::_signal_base_interface*,
        ::sigslot::has_slots_interface const*,
        ::sigslot::has_slots_interface*
    );

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf4f591;
    ::ll::UntypedStorage<8, 8> mUnkcebe39;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    _signal_base_interface(
        void (*)(::sigslot::_signal_base_interface*, ::sigslot::has_slots_interface*),
        void (*)(
            ::sigslot::_signal_base_interface*,
            ::sigslot::has_slots_interface const*,
            ::sigslot::has_slots_interface*
        )
    );

    ~_signal_base_interface() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    _signal_base_interface& operator=(_signal_base_interface const&);
    _signal_base_interface();
    // NOLINTEND
};

} // namespace sigslot
