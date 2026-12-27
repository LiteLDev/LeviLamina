#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IMinecraftGame;
// clang-format on

class RapidShutdown {
public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCAPI, MCNAPI)
    static void _rapidShutdown(
        ::std::unique_ptr<::AppPlatform>    appPlatform,
        ::std::unique_ptr<::IMinecraftGame> minecraftGame
    );
    // NOLINTEND
};
