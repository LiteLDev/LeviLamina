#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
// clang-format on

namespace webrtc {

struct BitrateProberConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkec0fa8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk87db75;
    ::ll::UntypedStorage<1, 1>                     mUnkd072c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BitrateProberConfig(::webrtc::FieldTrialsView const* key_value_config);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~BitrateProberConfig();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BitrateProberConfig(::webrtc::FieldTrialsView const* key_value_config);
#endif

    BitrateProberConfig(::webrtc::BitrateProberConfig const&) = default;

#if defined(LL_PLAT_A)
    ~BitrateProberConfig() = default;
#endif

    ::webrtc::BitrateProberConfig& operator=(::webrtc::BitrateProberConfig const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitrateProberConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);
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

} // namespace webrtc
