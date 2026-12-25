#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
struct ActorIndex;
struct ExpressionValue;
// clang-format on

struct StreamValuesConfig {
public:
    // member variables
    // NOLINTBEGIN
    uint                                   mControllerCount;
    uint                                   mControllerOffset;
    ::std::vector<::RenderParams*> const*  mRenderParams;
    ::std::vector<::ActorIndex> const*     mRenderControllerToActorIndex;
    ::std::vector<::ExpressionNode> const* mDynamicResources;
    ::std::vector<::ExpressionValue>*      outputExpressions;
    // NOLINTEND
};
