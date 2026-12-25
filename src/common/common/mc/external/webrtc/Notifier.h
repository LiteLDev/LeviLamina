#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/NotifierInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoSourceInterface.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class ObserverInterface; }
// clang-format on

namespace webrtc {

template <typename T0>
class Notifier : public T0 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc79dbb;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk1762ef;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk1762ef;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void RegisterObserver(::webrtc::ObserverInterface* observer) /*override*/;

    virtual void UnregisterObserver(::webrtc::ObserverInterface* observer) /*override*/;

    virtual ~Notifier() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void FireOnChanged();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Notifier() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Notifier& operator=(Notifier const&);

    Notifier(Notifier const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $RegisterObserver(::webrtc::ObserverInterface* observer);

    MCNAPI void $UnregisterObserver(::webrtc::ObserverInterface* observer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

    MCNAPI static void** $vftable();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForVideoSourceInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc
