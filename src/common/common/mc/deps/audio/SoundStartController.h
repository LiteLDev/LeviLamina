#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class SoundStartOptions; }
// clang-format on

namespace Audio {

class SoundStartController {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk54b39a;
    ::ll::UntypedStorage<4, 4> mUnk9abaf0;
    ::ll::UntypedStorage<1, 1> mUnkec1e4b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SoundStartController(::Audio::SoundStartOptions soundStartOptions);

    MCNAPI bool shouldStart() const;

    MCNAPI void signal();

    MCNAPI void tick(float elapsedTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SoundStartController() = default;

#if !defined(LL_PLAT_A)
    explicit SoundStartController(::Audio::SoundStartOptions soundStartOptions);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundStartController& operator=(SoundStartController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Audio::SoundStartOptions soundStartOptions);
#endif
    // NOLINTEND
};

} // namespace Audio
