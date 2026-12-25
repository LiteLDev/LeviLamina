#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
#if defined(LL_PLAT_A)
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
#endif
// clang-format on

namespace webrtc {

class RttBasedBackoff {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk6b43c2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk4e03f4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk4e3497;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk40f037;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk4314d5;
    ::ll::UntypedStorage<8, 8>                     mUnkab1b9c;
    ::ll::UntypedStorage<8, 8>                     mUnk3815a1;
    ::ll::UntypedStorage<8, 8>                     mUnk3e597a;
    ::ll::UntypedStorage<8, 8>                     mUnkb3f3dd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RttBasedBackoff(::webrtc::FieldTrialsView const& key_value_config);

    MCNAPI ~RttBasedBackoff();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta CorrectedRtt() const;
#endif

    MCNAPI bool IsRttAboveLimit() const;

#if defined(LL_PLAT_A)
    MCNAPI void UpdatePropagationRtt(::webrtc::Timestamp at_time, ::webrtc::TimeDelta propagation_rtt);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RttBasedBackoff& operator=(RttBasedBackoff const&);
    RttBasedBackoff();
    RttBasedBackoff(RttBasedBackoff const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
