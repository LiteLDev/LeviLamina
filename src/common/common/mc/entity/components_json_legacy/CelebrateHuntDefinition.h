#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class CelebrateHuntDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool               mBroadcast;
    float              mRadius;
    int                mDuration;
    ::ActorFilterGroup mCelebrationTargets;
    ::std::string      mCelebrateSound;
    ::FloatRange       mSoundInterval;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::CelebrateHuntDefinition>>& root
    );
    // NOLINTEND
};
