#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelDataWrapper.h"

// auto generated forward declare list
// clang-format off
class Minecraft;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

namespace World {

class WorldSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelDataWrapper              mLevelDataWrapper;
    ::Bedrock::PubSub::Subscription mLevelChangedSubscription;
    ::Bedrock::PubSub::Publisher<void(::LevelDataWrapper&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
        mLevelChangedPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldSettings(::Minecraft& serverData);

    MCNAPI ~WorldSettings();

    MCNAPI ::Bedrock::PubSub::Subscription
    registerLevelChangedListener(::std::function<void(::LevelDataWrapper&)> callback);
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
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
