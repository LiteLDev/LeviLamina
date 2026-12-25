#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class GameVersion;
// clang-format on

namespace OreUI {

struct GameVersionBindings {
public:
    // member variables
    // NOLINTBEGIN
    int  major;
    int  minor;
    int  patch;
    int  revision;
    bool isBeta;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameVersionBindings(::GameVersion const& gameVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameVersionBindings() = default;

    explicit GameVersionBindings(::BaseGameVersion const&);

#if defined(LL_PLAT_C)
    explicit GameVersionBindings(::GameVersion const& gameVersion);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GameVersion const& gameVersion);
#endif
    // NOLINTEND
};

} // namespace OreUI
