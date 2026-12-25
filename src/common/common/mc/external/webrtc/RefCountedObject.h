#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/RefCountReleaseStatus.h"

namespace webrtc {

template <typename T0>
class RefCountedObject : public T0 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk506b6c;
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

    RefCountedObject(::webrtc::RefCountedObject<T0> const&);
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
