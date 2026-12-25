#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RefCountedBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk8ef1e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RefCountedBase() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RefCountedBase() = default;
#endif

#if defined(LL_PLAT_A)
    RefCountedBase();
#endif

    RefCountedBase(::webrtc::RefCountedBase const&) = default;

    ::webrtc::RefCountedBase& operator=(::webrtc::RefCountedBase const&) = default;
    // NOLINTEND
};

} // namespace webrtc
