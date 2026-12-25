#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NetworkControllerFactoryInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class NetworkControllerInterface; }
namespace webrtc { class TimeDelta; }
namespace webrtc { struct GoogCcFactoryConfig; }
namespace webrtc { struct NetworkControllerConfig; }
// clang-format on

namespace webrtc {

class GoogCcNetworkControllerFactory : public ::webrtc::NetworkControllerFactoryInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4d1b19;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::webrtc::NetworkControllerInterface>
    Create(::webrtc::NetworkControllerConfig config) /*override*/;

    virtual ::webrtc::TimeDelta GetProcessInterval() const /*override*/;

    virtual ~GoogCcNetworkControllerFactory() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GoogCcNetworkControllerFactory(::webrtc::GoogCcFactoryConfig config);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GoogCcNetworkControllerFactory() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GoogCcNetworkControllerFactory& operator=(GoogCcNetworkControllerFactory const&);
    GoogCcNetworkControllerFactory(GoogCcNetworkControllerFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::GoogCcFactoryConfig config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::webrtc::NetworkControllerInterface> $Create(::webrtc::NetworkControllerConfig config);

    MCNAPI ::webrtc::TimeDelta $GetProcessInterval() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
