#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class YieldInterface; }
// clang-format on

namespace webrtc {

class ScopedYieldPolicy : public ::ll::IndirectReturn<ScopedYieldPolicy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd47201;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScopedYieldPolicy(::webrtc::YieldInterface* policy);

    MCNAPI ~ScopedYieldPolicy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopedYieldPolicy(::webrtc::ScopedYieldPolicy const&) = default;

#if !defined(LL_PLAT_A)
    explicit ScopedYieldPolicy(::webrtc::YieldInterface* policy);

    ~ScopedYieldPolicy() = default;
#endif

    ::webrtc::ScopedYieldPolicy& operator=(::webrtc::ScopedYieldPolicy const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedYieldPolicy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void YieldExecution();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::YieldInterface* policy);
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
