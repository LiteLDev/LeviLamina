#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct GlobalConfiguration; }
// clang-format on

namespace NetherNet {

struct GlobalTransportFactory : public ::webrtc::RefCountInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkda4866;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GlobalTransportFactory() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GlobalTransportFactory(::NetherNet::GlobalConfiguration const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GlobalTransportFactory& operator=(GlobalTransportFactory const&);
    GlobalTransportFactory();
    GlobalTransportFactory(GlobalTransportFactory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
