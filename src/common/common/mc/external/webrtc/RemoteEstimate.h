#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/App.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { struct NetworkStateEstimate; }
#endif
// clang-format on

namespace webrtc::rtcp {

class RemoteEstimate : public ::webrtc::rtcp::App {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 136> mUnk9f7c9e;
    ::ll::UntypedStorage<8, 8>   mUnkf2357c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RemoteEstimate() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RemoteEstimate();
#endif

    MCNAPI explicit RemoteEstimate(::webrtc::rtcp::App&& app);

    MCNAPI bool ParseData();

#if defined(LL_PLAT_A)
    MCNAPI void SetEstimate(::webrtc::NetworkStateEstimate estimate);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoteEstimate() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemoteEstimate& operator=(RemoteEstimate const&);
    RemoteEstimate(RemoteEstimate const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::rtcp::App&& app);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc::rtcp
