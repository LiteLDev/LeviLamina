#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
// clang-format on

namespace webrtc {

struct NetworkControllerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk2ffb99;
    ::ll::UntypedStorage<8, 56> mUnkc5b4f1;
    ::ll::UntypedStorage<8, 80> mUnkfc37da;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NetworkControllerConfig(::webrtc::NetworkControllerConfig const&);
#endif

    MCNAPI ~NetworkControllerConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkControllerConfig(::webrtc::Environment const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkControllerConfig& operator=(NetworkControllerConfig const&);
    NetworkControllerConfig();
#endif

#if defined(LL_PLAT_A)
    NetworkControllerConfig& operator=(NetworkControllerConfig const&);
    NetworkControllerConfig();
    NetworkControllerConfig(NetworkControllerConfig const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::NetworkControllerConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
