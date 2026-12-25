#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

template <typename T0, T0 T1>
class SeqNumUnwrapper {};

template <>
class SeqNumUnwrapper<ushort, 0> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7eeda5;
    ::ll::UntypedStorage<2, 4> mUnkf0c22e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI int64 Unwrap(ushort);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SeqNumUnwrapper& operator=(SeqNumUnwrapper const&);
    SeqNumUnwrapper();
#endif
    // NOLINTEND
};

template <>
class SeqNumUnwrapper<uint, 0> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7eeda5;
    ::ll::UntypedStorage<4, 8> mUnkf0c22e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SeqNumUnwrapper& operator=(SeqNumUnwrapper const&);
    SeqNumUnwrapper();
#endif
    // NOLINTEND
};

} // namespace webrtc
