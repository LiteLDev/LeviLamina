#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/ddrv2/PoolItemHandle.h"
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct DataDrivenRendererPool;
// clang-format on

struct RequestedDataDrivenRender {
public:
    // member variables
    // NOLINTBEGIN
    ::ddrv2::PoolItemHandle<::DataDrivenRendererPool> mHandle;
    ::ShadowContext                                   mShadowContext;
    ::Actor*                                          mActor;
    // NOLINTEND
};
