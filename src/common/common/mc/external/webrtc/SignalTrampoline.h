#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/CallbackList.h"
#include "mc/external/webrtc/CallbackListReceivers.h"
#include "mc/external/webrtc/SignalTrampolineBase.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace sigslot { template <typename T0, typename... T1> class signal_with_thread_policy; }
#if !defined(LL_PLAT_A)
namespace webrtc { class Candidate; }
#endif
namespace webrtc { class IceTransportInternal; }
#if !defined(LL_PLAT_A)
namespace webrtc { class NetworkManager; }
#endif
// clang-format on

namespace webrtc {

template <typename T0, auto T1>
class SignalTrampoline
: public ::webrtc::internal::SignalTrampolineBase<
      ::sigslot::signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::IceTransportInternal*>> {
public:
    // SignalTrampoline inner types define
    using Base = ::webrtc::internal::SignalTrampolineBase<
        ::sigslot::signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::IceTransportInternal*>>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalTrampoline() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalTrampoline(::webrtc::IceTransportInternal*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalTrampoline();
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

#if !defined(LL_PLAT_A)
template <>
class SignalTrampoline<::webrtc::IceTransportInternal, 360>
: public ::webrtc::internal::SignalTrampolineBase<::sigslot::signal_with_thread_policy<
      ::sigslot::single_threaded,
      ::webrtc::IceTransportInternal*,
      ::webrtc::Candidate const&>> {
public:
    // SignalTrampoline<webrtc::IceTransportInternal, 360> inner types define
    using Base = ::webrtc::internal::SignalTrampolineBase<::sigslot::signal_with_thread_policy<
        ::sigslot::single_threaded,
        ::webrtc::IceTransportInternal*,
        ::webrtc::Candidate const&>>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalTrampoline() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalTrampoline(::webrtc::IceTransportInternal*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalTrampoline();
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
#endif

#if !defined(LL_PLAT_A)
template <>
class SignalTrampoline<::webrtc::NetworkManager, 16> : public ::ll::UntypedStorage<8, 72> {
public:
    // SignalTrampoline<webrtc::NetworkManager, 16> inner types define
    using Base =
        ::webrtc::internal::SignalTrampolineBase<::sigslot::signal_with_thread_policy<::sigslot::single_threaded>>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalTrampoline() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalTrampoline(::webrtc::NetworkManager*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalTrampoline();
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
#endif

#if !defined(LL_PLAT_A)
template <>
class SignalTrampoline<::webrtc::NetworkManager, 64> : public ::ll::UntypedStorage<8, 72> {
public:
    // SignalTrampoline<webrtc::NetworkManager, 64> inner types define
    using Base =
        ::webrtc::internal::SignalTrampolineBase<::sigslot::signal_with_thread_policy<::sigslot::single_threaded>>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalTrampoline() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalTrampoline(::webrtc::NetworkManager*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalTrampoline();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

} // namespace webrtc
