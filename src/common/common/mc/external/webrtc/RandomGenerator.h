#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RandomGenerator {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RandomGenerator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RandomGenerator();
#endif

    virtual bool Init(void const* seed, uint64 len);

    virtual bool Generate(void* buf, uint64 len) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $Init(void const* seed, uint64 len);
    // NOLINTEND
};

} // namespace webrtc
