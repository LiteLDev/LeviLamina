#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class Clock; }
#endif
namespace webrtc { class Environment; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RtcEventLog; }
#if defined(LL_PLAT_A)
namespace webrtc { class TaskQueueFactory; }
#endif
// clang-format on

namespace webrtc {

class EnvironmentFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6c33e8;
    ::ll::UntypedStorage<8, 8> mUnkbe8459;
    ::ll::UntypedStorage<8, 8> mUnk1add60;
    ::ll::UntypedStorage<8, 8> mUnk94086e;
    ::ll::UntypedStorage<8, 8> mUnk278439;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EnvironmentFactory(::webrtc::Environment const& env);

#if !defined(LL_PLAT_A)
    MCNAPI ~EnvironmentFactory();
#endif

    MCNAPI ::webrtc::Environment Create() const;

    MCNAPI ::webrtc::Environment CreateWithDefaults() &&;

#if defined(LL_PLAT_A)
    MCNAPI void Set(::std::unique_ptr<::webrtc::Clock> utility);
#endif

    MCNAPI void Set(::std::unique_ptr<::webrtc::FieldTrialsView const> utility);

    MCNAPI void Set(::std::unique_ptr<::webrtc::RtcEventLog> utility);

#if defined(LL_PLAT_A)
    MCNAPI void Set(::std::unique_ptr<::webrtc::TaskQueueFactory> utility);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnvironmentFactory() = default;

    EnvironmentFactory(::webrtc::EnvironmentFactory const&) = default;

    EnvironmentFactory(::webrtc::EnvironmentFactory&&) = default;

#if defined(LL_PLAT_A)
    ~EnvironmentFactory() = default;
#endif

    ::webrtc::EnvironmentFactory& operator=(::webrtc::EnvironmentFactory const&) = default;

    ::webrtc::EnvironmentFactory& operator=(::webrtc::EnvironmentFactory&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Environment const& env);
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
