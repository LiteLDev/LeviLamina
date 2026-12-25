#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountReleaseStatus.h"
#endif

namespace webrtc {

template <typename T0>
class RefCountedNonVirtual : public ::ll::IndirectReturn<RefCountedNonVirtual<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd81e09;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<T0> const&);

    ~RefCountedNonVirtual() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RefCountReleaseStatus Release() const;
#endif
    // NOLINTEND
};

} // namespace webrtc
