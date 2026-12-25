#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountedNonVirtual.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { struct PeerConnectionFactoryDependencies; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class ConnectionContext : public ::webrtc::RefCountedNonVirtual<::webrtc::ConnectionContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkd10b43;
    ::ll::UntypedStorage<8, 8>                     mUnk8f5f7d;
    ::ll::UntypedStorage<8, 8>                     mUnk5ebecf;
    ::ll::UntypedStorage<8, 8>                     mUnk36f9e1;
    ::ll::UntypedStorage<8, 16>                    mUnk4071a4;
    ::ll::UntypedStorage<8, 8>                     mUnk91726e;
    ::ll::UntypedStorage<8, 40>                    mUnke61587;
    ::ll::UntypedStorage<8, 8>                     mUnka96bd6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 64)> mUnk434763;
    ::ll::UntypedStorage<8, 8>                     mUnkaca151;
    ::ll::UntypedStorage<8, 8>                     mUnk277803;
    ::ll::UntypedStorage<8, 8>                     mUnk82cd7d;
    ::ll::UntypedStorage<8, 8>                     mUnk925e3e;
    ::ll::UntypedStorage<8, 8>                     mUnkb5fae8;
    ::ll::UntypedStorage<1, 1>                     mUnk510df9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ConnectionContext(::webrtc::Environment const& env, ::webrtc::PeerConnectionFactoryDependencies* dependencies);

    MCNAPI ~ConnectionContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ConnectionContext(::webrtc::ConnectionContext const&) = default;

    ::webrtc::ConnectionContext& operator=(::webrtc::ConnectionContext const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConnectionContext();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::ConnectionContext>
    Create(::webrtc::Environment const& env, ::webrtc::PeerConnectionFactoryDependencies* dependencies);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::Environment const& env, ::webrtc::PeerConnectionFactoryDependencies* dependencies);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
