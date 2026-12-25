#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class TaskQueueBase; }
#if defined(LL_PLAT_A)
namespace webrtc { struct RtpTransportConfig; }
#endif
// clang-format on

namespace webrtc {

struct CallConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk546bb6;
    ::ll::UntypedStorage<4, 12> mUnk625062;
    ::ll::UntypedStorage<8, 8>  mUnk867269;
    ::ll::UntypedStorage<8, 8>  mUnkfc3116;
    ::ll::UntypedStorage<8, 8>  mUnk609fa2;
    ::ll::UntypedStorage<8, 8>  mUnkb2ae95;
    ::ll::UntypedStorage<8, 8>  mUnk207460;
    ::ll::UntypedStorage<8, 8>  mUnk753870;
    ::ll::UntypedStorage<8, 8>  mUnk29a62f;
    ::ll::UntypedStorage<8, 8>  mUnkcfb00e;
    ::ll::UntypedStorage<8, 8>  mUnk78ebd2;
    ::ll::UntypedStorage<8, 8>  mUnk857344;
    ::ll::UntypedStorage<8, 8>  mUnk5fb3df;
    ::ll::UntypedStorage<8, 16> mUnk8e6d48;
    ::ll::UntypedStorage<1, 1>  mUnk1ea2ae;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CallConfig(::webrtc::Environment const& env, ::webrtc::TaskQueueBase* network_task_queue);

    MCNAPI ~CallConfig();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpTransportConfig ExtractTransportConfig() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallConfig(::webrtc::CallConfig&&) = default;

    ::webrtc::CallConfig& operator=(::webrtc::CallConfig&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CallConfig& operator=(CallConfig const&);
    CallConfig();
    CallConfig(CallConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Environment const& env, ::webrtc::TaskQueueBase* network_task_queue);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
