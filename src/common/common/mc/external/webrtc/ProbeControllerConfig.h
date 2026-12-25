#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
// clang-format on

namespace webrtc {

struct ProbeControllerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkebe12c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnk99a5bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkbd0bc2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkf736f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk603a13;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk572690;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkec4ca2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk93ae76;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk8b600d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkd3991d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnke0525a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkb60d04;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk9142dd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk78986a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkd5e041;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk49e77e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk364123;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnke12f0a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnk655d57;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk9fe8a8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk2f38f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk929cd6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk4b2c14;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkf501d0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkcd13e0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkcf630e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ProbeControllerConfig(::webrtc::FieldTrialsView const* key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI ProbeControllerConfig(::webrtc::ProbeControllerConfig const&);
#endif

    MCNAPI ~ProbeControllerConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProbeControllerConfig(::webrtc::ProbeControllerConfig const&) = default;
#endif

    ::webrtc::ProbeControllerConfig& operator=(::webrtc::ProbeControllerConfig const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProbeControllerConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::ProbeControllerConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
