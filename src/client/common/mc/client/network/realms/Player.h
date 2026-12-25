#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

struct Player {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>  mUnkab675d;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>  mUnk1fde33;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>  mUnkb5a8ff;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> mUnk6c5051;
    ::ll::UntypedStorage<1, 1>                      mUnk64710a;
    ::ll::UntypedStorage<1, 1>                      mUnke1c1b0;
    ::ll::UntypedStorage<1, 1>                      mUnk8c6858;
    ::ll::UntypedStorage<1, 1>                      mUnk704f1d;
    ::ll::UntypedStorage<4, 4>                      mUnk18345e;
    ::ll::UntypedStorage<1, 1>                      mUnk5a0651;
    ::ll::UntypedStorage<8, 8>                      mUnk7ca601;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Player(::Realms::Player const&);

    MCNAPI ~Player();

#if defined(LL_PLAT_C)
    MCNAPI ::Realms::Player& operator=(::Realms::Player const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Player(::Realms::Player&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Player();
#endif

#if defined(LL_PLAT_A)
    Player& operator=(Player const&);
    Player();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Realms::Player const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Realms::Player&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Realms
