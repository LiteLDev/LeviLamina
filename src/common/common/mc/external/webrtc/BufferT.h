#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

template <typename T0, bool T1>
class BufferT {};

template <>
class BufferT<uchar, 0> {
public:
    // BufferT<uint8_t, 0> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = uchar const*;
#endif

    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk27c35c;
    ::ll::UntypedStorage<8, 8> mUnk2dc75b;
    ::ll::UntypedStorage<8, 8> mUnk381a0c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BufferT();

    MCNAPI void EnsureCapacityWithHeadroom(uint64, bool);

    MCNAPI void SetSize(uint64);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BufferT() = default;

    BufferT(::webrtc::BufferT<uchar, 0> const&);

    BufferT(::webrtc::BufferT<uchar, 0>&&);

    explicit BufferT(uint64);

    BufferT(uint64, uint64);

#if defined(LL_PLAT_A)
    ~BufferT() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class BufferT<uchar, 1> {
public:
    // BufferT<uint8_t, 1> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = uchar const*;

    using value_type = uchar;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk27c35c;
    ::ll::UntypedStorage<8, 8> mUnk2dc75b;
    ::ll::UntypedStorage<8, 8> mUnk381a0c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BufferT();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::BufferT<uchar, 1>& operator=(::webrtc::BufferT<uchar, 1>&& buf);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BufferT() = default;

    BufferT(::webrtc::BufferT<uchar, 1> const&);

    BufferT(::webrtc::BufferT<uchar, 1>&&);

    explicit BufferT(uint64);

    BufferT(uint64, uint64);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
