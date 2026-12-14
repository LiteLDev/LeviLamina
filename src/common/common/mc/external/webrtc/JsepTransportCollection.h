#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class JsepTransport; }
// clang-format on

namespace webrtc {

class JsepTransportCollection {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk49d0f1;
    ::ll::UntypedStorage<8, 16> mUnk3db678;
    ::ll::UntypedStorage<8, 16> mUnk27fd39;
    ::ll::UntypedStorage<8, 16> mUnkcd25cf;
    ::ll::UntypedStorage<8, 64> mUnkb71ba9;
    ::ll::UntypedStorage<8, 64> mUnk5af936;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnk49d0f1;
        ::ll::UntypedStorage<8, 24> mUnk3db678;
    };
    ::ll::UntypedStorage<8, 24>  mUnk27fd39;
    ::ll::UntypedStorage<8, 24>  mUnkcd25cf;
    ::ll::UntypedStorage<16, 48> mUnkb71ba9;
    ::ll::UntypedStorage<16, 48> mUnk5af936;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsepTransportCollection(
        ::std::function<bool(::std::string const&, ::webrtc::JsepTransport*)> map_change_callback,
        ::std::function<void()>                                               state_change_callback
    );

    MCNAPI ~JsepTransportCollection();

    MCNAPI ::std::vector<::webrtc::JsepTransport*> ActiveTransports();

    MCNAPI void CommitTransports();

    MCNAPI void DestroyAllTransports();

    MCNAPI void DestroyUnusedTransports();

    MCNAPI ::webrtc::JsepTransport* GetTransportByName(::std::string const& transport_name);

    MCNAPI ::webrtc::JsepTransport const* GetTransportByName(::std::string const& transport_name) const;

    MCNAPI ::webrtc::JsepTransport* GetTransportForMid(::std::string const& mid);

    MCNAPI ::webrtc::JsepTransport const* GetTransportForMid(::std::string const& mid) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::JsepTransport* GetTransportForMid(::std::string_view mid);
#endif

    MCNAPI ::webrtc::JsepTransport const* GetTransportForMid(::std::string_view mid) const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent();
#endif

    MCNAPI void MaybeDestroyJsepTransport(::webrtc::JsepTransport* transport);

    MCNAPI void RegisterTransport(::std::string const& mid, ::std::unique_ptr<::webrtc::JsepTransport> transport);

    MCNAPI void RemoveTransportForMid(::std::string const& mid);

    MCNAPI bool RollbackTransports();

    MCNAPI bool SetTransportForMid(::std::string const& mid, ::webrtc::JsepTransport* jsep_transport);

    MCNAPI bool TransportInUse(::webrtc::JsepTransport* jsep_transport) const;

    MCNAPI bool TransportNeededForRollback(::webrtc::JsepTransport* jsep_transport) const;

    MCNAPI ::std::vector<::webrtc::JsepTransport*> Transports();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsepTransportCollection& operator=(JsepTransportCollection const&);
    JsepTransportCollection();
    JsepTransportCollection(JsepTransportCollection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<bool(::std::string const&, ::webrtc::JsepTransport*)> map_change_callback,
        ::std::function<void()>                                               state_change_callback
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
