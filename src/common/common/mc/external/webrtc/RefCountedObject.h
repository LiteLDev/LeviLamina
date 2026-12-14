#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/CreateSessionDescriptionObserver.h"
#include "mc/external/webrtc/RTCStatsCollectorCallback.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/RefCountReleaseStatus.h"
#include "mc/external/webrtc/SetLocalDescriptionObserverInterface.h"
#include "mc/external/webrtc/SetRemoteDescriptionObserverInterface.h"

namespace webrtc {

template <typename T0>
class RefCountedObject {};

template <>
class RefCountedObject<::webrtc::CreateSessionDescriptionObserver> : public ::webrtc::CreateSessionDescriptionObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk675f61;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddRef() const /*override*/;

    virtual ::webrtc::RefCountReleaseStatus Release() const /*override*/;

    virtual bool HasOneRef() const;

    virtual ~RefCountedObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedObject() = default;

    RefCountedObject(::webrtc::RefCountedObject<::webrtc::CreateSessionDescriptionObserver> const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $AddRef() const;

    MCNAPI ::webrtc::RefCountReleaseStatus $Release() const;

    MCNAPI bool $HasOneRef() const;
    // NOLINTEND
};

template <>
class RefCountedObject<::webrtc::RTCStatsCollectorCallback> : public ::webrtc::RTCStatsCollectorCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk70e6f8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddRef() const /*override*/;

    virtual ::webrtc::RefCountReleaseStatus Release() const /*override*/;

    virtual bool HasOneRef() const;

    virtual ~RefCountedObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedObject() = default;

    RefCountedObject(::webrtc::RefCountedObject<::webrtc::RTCStatsCollectorCallback> const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $AddRef() const;

    MCNAPI ::webrtc::RefCountReleaseStatus $Release() const;

    MCNAPI bool $HasOneRef() const;
    // NOLINTEND
};

template <>
class RefCountedObject<::webrtc::SetLocalDescriptionObserverInterface>
: public ::webrtc::SetLocalDescriptionObserverInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk5041ef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddRef() const /*override*/;

    virtual ::webrtc::RefCountReleaseStatus Release() const /*override*/;

    virtual bool HasOneRef() const;

    virtual ~RefCountedObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedObject() = default;

    RefCountedObject(::webrtc::RefCountedObject<::webrtc::SetLocalDescriptionObserverInterface> const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $AddRef() const;

    MCNAPI ::webrtc::RefCountReleaseStatus $Release() const;

    MCNAPI bool $HasOneRef() const;
    // NOLINTEND
};

template <>
class RefCountedObject<::webrtc::SetRemoteDescriptionObserverInterface>
: public ::webrtc::SetRemoteDescriptionObserverInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka351a4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddRef() const /*override*/;

    virtual ::webrtc::RefCountReleaseStatus Release() const /*override*/;

    virtual bool HasOneRef() const;

    virtual ~RefCountedObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedObject() = default;

    RefCountedObject(::webrtc::RefCountedObject<::webrtc::SetRemoteDescriptionObserverInterface> const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $AddRef() const;

    MCNAPI ::webrtc::RefCountReleaseStatus $Release() const;

    MCNAPI bool $HasOneRef() const;
    // NOLINTEND
};

} // namespace webrtc
