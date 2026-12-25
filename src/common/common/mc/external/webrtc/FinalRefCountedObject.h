#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BufferT.h"

namespace webrtc {

template <typename T0>
class FinalRefCountedObject {};

template <>
class FinalRefCountedObject<::webrtc::BufferT<uchar, 0>> : public ::webrtc::BufferT<uchar, 0> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk331839;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit FinalRefCountedObject(uint64);

    MCNAPI FinalRefCountedObject(uint64, uint64);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FinalRefCountedObject(::webrtc::BufferT<uchar, 0>&&);

    FinalRefCountedObject(::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>> const&);

    ~FinalRefCountedObject() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FinalRefCountedObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64);

    MCNAPI void* $constructor(uint64, uint64);
#endif
    // NOLINTEND
};

} // namespace webrtc
