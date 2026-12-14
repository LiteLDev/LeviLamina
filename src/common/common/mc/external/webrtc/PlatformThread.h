#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct ThreadAttributes; }
// clang-format on

namespace webrtc {

class PlatformThread {
public:
    // PlatformThread inner types define
#if !defined(LL_PLAT_A)
    using Handle = void*;
#endif
#if defined(LL_PLAT_A)
    using Handle = int64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk211a0f, mUnk82688e);
    ::ll::UntypedStorage<1, 1>  mUnk27abcd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlatformThread(::webrtc::PlatformThread&& rhs);
#endif

    MCNAPI ~PlatformThread();

#if defined(LL_PLAT_A)
    MCNAPI void Finalize();

    MCNAPI ::std::optional<int64> GetHandle() const;

    MCNAPI ::webrtc::PlatformThread& operator=(::webrtc::PlatformThread&& rhs);

    MCNAPI PlatformThread(int64 handle, bool joinable);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlatformThread() = default;

    PlatformThread(::webrtc::PlatformThread const&) = default;

#if !defined(LL_PLAT_A)
    PlatformThread(::webrtc::PlatformThread&& rhs) = default;

    PlatformThread(void*, bool);
#endif

    ::webrtc::PlatformThread& operator=(::webrtc::PlatformThread const&) = default;

#if !defined(LL_PLAT_A)
    ::webrtc::PlatformThread& operator=(::webrtc::PlatformThread&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::PlatformThread SpawnDetached(
        ::std::function<void()>    thread_function,
        ::std::string_view         name,
        ::webrtc::ThreadAttributes attributes
    );

    MCNAPI static ::webrtc::PlatformThread SpawnJoinable(
        ::std::function<void()>    thread_function,
        ::std::string_view         name,
        ::webrtc::ThreadAttributes attributes
    );

    MCNAPI static ::webrtc::PlatformThread SpawnThread(
        ::std::function<void()>    thread_function,
        ::std::string_view         name,
        ::webrtc::ThreadAttributes attributes,
        bool                       joinable
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PlatformThread&& rhs);

    MCNAPI void* $constructor(int64 handle, bool joinable);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
