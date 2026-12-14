#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RefCountedBase; }
namespace webrtc { class RtcEventLog; }
namespace webrtc { class TaskQueueFactory; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class Environment {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk40e9fb;
    ::ll::UntypedStorage<8, 8> mUnkf85014;
    ::ll::UntypedStorage<8, 8> mUnk5088ed;
    ::ll::UntypedStorage<8, 8> mUnk170f2e;
    ::ll::UntypedStorage<8, 8> mUnk7faff7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Environment();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Environment() = default;

    Environment(::webrtc::Environment const&) = default;

    Environment(::webrtc::Environment&&) = default;

    Environment(
        ::webrtc::scoped_refptr<::webrtc::RefCountedBase const>,
        ::webrtc::FieldTrialsView const*,
        ::webrtc::Clock*,
        ::webrtc::TaskQueueFactory*,
        ::webrtc::RtcEventLog*
    );

#if defined(LL_PLAT_A)
    ~Environment() = default;
#endif

    ::webrtc::Environment& operator=(::webrtc::Environment const&) = default;

    ::webrtc::Environment& operator=(::webrtc::Environment&&) = default;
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
