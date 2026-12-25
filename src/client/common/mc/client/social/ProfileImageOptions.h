#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class ProfileImageOptions {
public:
    // ProfileImageOptions inner types define
    enum class ImageSource : int {
        None      = 0,
        Minecraft = 1,
        XboxLive  = 2,
    };

    enum class ProfileImageQueryType : int {
        None                         = 0,
        MinecraftHeadshotByXuid      = 1,
        MinecraftHeadshotByPlayfabId = 2,
        MinecraftAvatarByXuid        = 3,
        MinecraftAvatarByPlayfabId   = 4,
        XboxLiveSmallGamerpicByXuid  = 5,
        XboxLiveSmallGamerpicByUrl   = 6,
        XboxLiveFullClubsImageByUrl  = 7,
        MinecraftSkinByXuid          = 8,
        MinecraftSkinByPlayfabId     = 9,
    };
};

} // namespace Social
