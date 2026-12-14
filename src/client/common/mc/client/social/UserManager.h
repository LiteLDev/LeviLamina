#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/MultiplayerServiceObserver.h"
#include "mc/world/level/LevelListCacheObserver.h"

namespace Social {

class UserManager : public ::Bedrock::EnableNonOwnerReferences,
                    public ::LevelListCacheObserver,
                    public ::Social::MultiplayerServiceObserver {};

} // namespace Social
