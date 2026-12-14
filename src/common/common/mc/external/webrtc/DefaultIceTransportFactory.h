#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceTransportFactory.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceTransportInit; }
namespace webrtc { class IceTransportInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class DefaultIceTransportFactory : public ::webrtc::IceTransportFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DefaultIceTransportFactory() /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> CreateIceTransport(
        ::std::string const&       transport_name,
        int                        component,
        ::webrtc::IceTransportInit init
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DefaultIceTransportFactory() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::scoped_refptr<::webrtc::IceTransportInterface>
    $CreateIceTransport(::std::string const& transport_name, int component, ::webrtc::IceTransportInit init);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
