#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"

class ActorParticleEffect {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString   mParticleEffectName;
    ::HashedString   mLocatorName;
    ::ExpressionNode mInitializationScripts;
    bool             mBindToActor;
    // NOLINTEND
};
