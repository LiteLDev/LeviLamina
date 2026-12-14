#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Thread; }
// clang-format on

namespace webrtc {

class ThreadManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                   mUnkb5e3c6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnkf7ea78;
    ::ll::UntypedStorage<4, 4>                    LL_PLATVAL_CA(mUnk446862, mUnk841dff);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ThreadManager();

    MCNAPI ~ThreadManager();

    MCNAPI void AddInternal(::webrtc::Thread* message_queue);
#endif

    MCNAPI ::webrtc::Thread* CurrentThread();

#if defined(LL_PLAT_A)
    MCNAPI void ProcessAllMessageQueuesInternal();

    MCNAPI void RemoveInternal(::webrtc::Thread* message_queue);
#endif

    MCNAPI void SetCurrentThread(::webrtc::Thread* thread);

#if defined(LL_PLAT_A)
    MCNAPI void SetCurrentThreadInternal(::webrtc::Thread* thread);
#endif

    MCNAPI void UnwrapCurrentThread();

    MCNAPI ::webrtc::Thread* WrapCurrentThread();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ThreadManager() = default;
#endif

    ThreadManager(::webrtc::ThreadManager const&) = default;

#if !defined(LL_PLAT_A)
    ~ThreadManager() = default;
#endif

    ::webrtc::ThreadManager& operator=(::webrtc::ThreadManager const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void Add(::webrtc::Thread* message_queue);

    MCNAPI static ::webrtc::ThreadManager* Instance();

#if defined(LL_PLAT_A)
    MCNAPI static void ProcessAllMessageQueuesForTesting();
#endif

    MCNAPI static void Remove(::webrtc::Thread* message_queue);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
