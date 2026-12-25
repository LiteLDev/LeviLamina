#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class Player;
#endif
// clang-format on

class CameraCallbacks {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void onTakePictureNow(::Player& player, ::Actor* camera, ::Actor* target) = 0;

    virtual void onStartTakingPicture(::Player& player) = 0;

    virtual void onEndTakingPicture(::Player& player, ::Actor* camera, ::Actor* target) = 0;

    virtual ~CameraCallbacks() = default;
#endif
    // NOLINTEND
};
