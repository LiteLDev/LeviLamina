#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::array_view_internal {

template <typename T0, int64 T1>
class ArrayViewBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka2f61b;
    ::ll::UntypedStorage<8, 8> mUnk8ebb33;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArrayViewBase(T0*, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArrayViewBase& operator=(ArrayViewBase const&);

    ArrayViewBase();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI uint64 size() const;
#endif
    // NOLINTEND
};

} // namespace webrtc::array_view_internal
