#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceTransportInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceTransportInternal; }
// clang-format on

namespace webrtc {

class IceTransportWithPointer : public ::webrtc::IceTransportInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7c0502;
    ::ll::UntypedStorage<8, 8> mUnkde0869;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::IceTransportInternal* internal() /*override*/;

    virtual ~IceTransportWithPointer() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Clear();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceTransportWithPointer() = default;

    explicit IceTransportWithPointer(::webrtc::IceTransportInternal*);

    IceTransportWithPointer(::webrtc::IceTransportWithPointer const&) = default;

    ::webrtc::IceTransportWithPointer& operator=(::webrtc::IceTransportWithPointer const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::IceTransportInternal* $internal();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
