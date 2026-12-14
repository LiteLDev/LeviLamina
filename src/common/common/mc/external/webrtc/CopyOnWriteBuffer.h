#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/BufferT.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class FinalRefCountedObject; }
#endif
// clang-format on

namespace webrtc {

class CopyOnWriteBuffer {
public:
    // CopyOnWriteBuffer inner types define
#if !defined(LL_PLAT_A)
    using RefCountedBuffer = ::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdebc13;
    ::ll::UntypedStorage<8, 8> mUnk86abf0;
    ::ll::UntypedStorage<8, 8> mUnk701575;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CopyOnWriteBuffer();

#if defined(LL_PLAT_A)
    MCNAPI explicit CopyOnWriteBuffer(::std::string_view s);
#endif

    MCNAPI CopyOnWriteBuffer(::webrtc::CopyOnWriteBuffer const& buf);

    MCNAPI CopyOnWriteBuffer(::webrtc::CopyOnWriteBuffer&& buf);

    MCNAPI explicit CopyOnWriteBuffer(uint64 size);

    MCNAPI CopyOnWriteBuffer(uint64 size, uint64 capacity);

    MCNAPI ~CopyOnWriteBuffer();

    MCNAPI void Clear();

    MCNAPI void EnsureCapacity(uint64 new_capacity);

    MCNAPI void SetSize(uint64 size);

    MCNAPI void UnshareAndEnsureCapacity(uint64 new_capacity);

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::CopyOnWriteBuffer& operator=(::webrtc::CopyOnWriteBuffer&& buf);
#endif

    MCNAPI bool operator==(::webrtc::CopyOnWriteBuffer const& buf) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CopyOnWriteBuffer(::std::string_view s);
#endif

    ::webrtc::CopyOnWriteBuffer& operator=(::webrtc::CopyOnWriteBuffer const&) = default;

#if defined(LL_PLAT_A)
    ::webrtc::CopyOnWriteBuffer& operator=(::webrtc::CopyOnWriteBuffer&& buf) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view s);
#endif

    MCNAPI void* $constructor(::webrtc::CopyOnWriteBuffer const& buf);

    MCNAPI void* $constructor(::webrtc::CopyOnWriteBuffer&& buf);

    MCNAPI void* $constructor(uint64 size);

    MCNAPI void* $constructor(uint64 size, uint64 capacity);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
