#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelDataWrapper.h"

// auto generated forward declare list
// clang-format off
class Minecraft;
// clang-format on

namespace World {

class WorldSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelDataWrapper                             mLevelDataWrapper;
    ::Bedrock::PubSub::Subscription                mLevelChangedSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mLevelChangedPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldSettings(::Minecraft& serverData);

    MCNAPI ::Bedrock::PubSub::Subscription
    registerLevelChangedListener(::std::function<void(::LevelDataWrapper&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI ~WorldSettings();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSettings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Minecraft& serverData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace World
