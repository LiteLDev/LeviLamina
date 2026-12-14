#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Mutex; }
// clang-format on

namespace webrtc {

class MutexLock : public ::ll::IndirectReturn<MutexLock> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8db454;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MutexLock();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MutexLock(::webrtc::Mutex*);

    MutexLock(::webrtc::MutexLock const&) = default;

#if defined(LL_PLAT_A)
    ~MutexLock() = default;
#endif

    ::webrtc::MutexLock& operator=(::webrtc::MutexLock const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MutexLock();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
