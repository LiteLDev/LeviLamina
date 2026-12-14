#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class ProfileImageRequester_Minecraft : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(504, 704)> {
public:
    // ProfileImageRequester_Minecraft inner types define
    enum class PersonaImageSubtype : int {
        Headshot = 0,
        Avatar   = 1,
        Skin     = 2,
    };

    enum class RequestType : int {
        CurrentUser = 0,
        PlayfabId   = 1,
        XUID        = 2,
    };
};

} // namespace Social
