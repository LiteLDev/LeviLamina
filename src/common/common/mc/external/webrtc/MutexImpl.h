#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class MutexImpl {
public:
    // MutexImpl inner types declare
    // clang-format off
#if defined(LL_PLAT_A)
    class OwnerRecord;
#endif
    // clang-format on

    // MutexImpl inner types define
#if defined(LL_PLAT_A)
    class OwnerRecord {};
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 40> mUnkdb5695;
#else
    union {
        ::ll::UntypedStorage<4, 40> mUnk8870d2;
        ::ll::UntypedStorage<1, 1>  mUnkec0168;
    };
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MutexImpl() = default;

    MutexImpl(::webrtc::MutexImpl const&) = default;

    ~MutexImpl() = default;

    ::webrtc::MutexImpl& operator=(::webrtc::MutexImpl const&) = default;
    // NOLINTEND
};

} // namespace webrtc
