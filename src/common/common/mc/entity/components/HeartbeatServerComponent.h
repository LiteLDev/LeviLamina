#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/RenderParams.h"

struct HeartbeatServerComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode mHeartRateExpression;
    ::RenderParams   mRenderParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::HeartbeatServerComponent& operator=(::HeartbeatServerComponent&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeartbeatServerComponent& operator=(HeartbeatServerComponent const&);
    HeartbeatServerComponent();
    HeartbeatServerComponent(HeartbeatServerComponent const&);
    // NOLINTEND
};
