#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace sigslot { template <typename T0, typename... T1> class signal_with_thread_policy; }
namespace webrtc { class IceTransportInternal; }
// clang-format on

namespace webrtc::internal {

template <typename T0>
class SignalTrampolineBase : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk44a0da;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalTrampolineBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Notify(::webrtc::IceTransportInternal* args0, ::webrtc::Candidate const& args1);

    MCNAPI void Notify(::webrtc::IceTransportInternal* args);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalTrampolineBase& operator=(SignalTrampolineBase const&);

    SignalTrampolineBase();

    SignalTrampolineBase(SignalTrampolineBase const&);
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

} // namespace webrtc::internal
