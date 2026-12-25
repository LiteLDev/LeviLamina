#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class BalloonableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                    mSoftDistance;
    float                    mMaxDistance;
    float                    mInvMass;
    ::ActorDefinitionTrigger mOnBalloon;
    ::ActorDefinitionTrigger mOnUnballoon;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BalloonableDefinition>>& root
    );
    // NOLINTEND
};
