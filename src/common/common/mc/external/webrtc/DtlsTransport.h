#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DtlsTransportInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/DtlsTransportState.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInformation; }
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class DtlsTransportObserverInterface; }
namespace webrtc { class IceTransportInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class DtlsTransport : public ::webrtc::DtlsTransportInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                    mUnk30cb37;
    ::ll::UntypedStorage<8, 8>                    mUnk9280a7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnk1144c3;
    ::ll::UntypedStorage<8, 56>                   mUnke22962;
    ::ll::UntypedStorage<8, 8>                    mUnk55fbc9;
    ::ll::UntypedStorage<8, 8>                    mUnk46cdcb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> ice_transport() /*override*/;

    virtual ::webrtc::DtlsTransportInformation Information() /*override*/;

    virtual void RegisterObserver(::webrtc::DtlsTransportObserverInterface* observer) /*override*/;

    virtual void UnregisterObserver() /*override*/;

    virtual ~DtlsTransport() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DtlsTransport(::std::unique_ptr<::webrtc::DtlsTransportInternal> internal);

    MCNAPI void Clear();

#if defined(LL_PLAT_A)
    MCNAPI void OnInternalDtlsState(::webrtc::DtlsTransportInternal* transport, ::webrtc::DtlsTransportState state);
#endif

    MCNAPI void UpdateInformation();

#if !defined(LL_PLAT_A)
    MCNAPI void set_info(::webrtc::DtlsTransportInformation&& info);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DtlsTransport& operator=(DtlsTransport const&);
    DtlsTransport();
    DtlsTransport(DtlsTransport const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::webrtc::DtlsTransportInternal> internal);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> $ice_transport();

    MCNAPI ::webrtc::DtlsTransportInformation $Information();

    MCNAPI void $RegisterObserver(::webrtc::DtlsTransportObserverInterface* observer);

    MCNAPI void $UnregisterObserver();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
