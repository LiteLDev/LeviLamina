#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSourceInterface.h"
#include "mc/external/webrtc/AudioTrackInterface.h"
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/MediaStreamInterface.h"
#include "mc/external/webrtc/NotifierInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoSourceInterface.h"
#endif
#include "mc/external/webrtc/VideoTrackInterface.h"
#include "mc/external/webrtc/VideoTrackSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ObserverInterface; }
// clang-format on

namespace webrtc {

template <typename T0>
class Notifier {};

template <>
class Notifier<::webrtc::AudioSourceInterface> : public ::webrtc::AudioSourceInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk998b20;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnka85d5c;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnka85d5c;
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

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Notifier<::webrtc::AudioTrackInterface> : public ::webrtc::AudioTrackInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkbf241a;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk173728;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk173728;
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

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Notifier<::webrtc::MediaStreamInterface> : public ::webrtc::MediaStreamInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk530107;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk736a17;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk736a17;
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

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Notifier<::webrtc::VideoTrackInterface> : public ::webrtc::VideoTrackInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk6481c8;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk6aa99a;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk6aa99a;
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
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForVideoSourceInterface();
#endif
    // NOLINTEND
};

template <>
class Notifier<::webrtc::VideoTrackSourceInterface> : public ::webrtc::VideoTrackSourceInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkf3fbe7;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkfce7f3;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkfce7f3;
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
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForVideoSourceInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc
