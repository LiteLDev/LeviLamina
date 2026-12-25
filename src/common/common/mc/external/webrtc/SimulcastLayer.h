#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SimulcastLayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2300fe;
    ::ll::UntypedStorage<1, 1>                     mUnke089a4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SimulcastLayer(::std::string_view rid, bool is_paused);

#if !defined(LL_PLAT_A)
    MCNAPI SimulcastLayer(::webrtc::SimulcastLayer const&);

    MCNAPI ~SimulcastLayer();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::SimulcastLayer const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SimulcastLayer(::webrtc::SimulcastLayer const&) = default;
#endif

    ::webrtc::SimulcastLayer& operator=(::webrtc::SimulcastLayer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimulcastLayer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view rid, bool is_paused);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SimulcastLayer const&);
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
