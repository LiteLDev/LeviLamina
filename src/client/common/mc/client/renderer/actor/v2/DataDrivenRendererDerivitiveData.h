#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/ddrv2/PoolHandle.h"

// auto generated forward declare list
// clang-format off
struct ActorIndex;
struct DataDrivenRendererPool;
// clang-format on

struct DataDrivenRendererDerivitiveData {
public:
    // DataDrivenRendererDerivitiveData inner types declare
    // clang-format off
    struct RenderControllerEntry;
    // clang-format on

    // DataDrivenRendererDerivitiveData inner types define
    struct RenderControllerEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ddrv2::PoolHandle<::DataDrivenRendererPool> mPool;
        uint                                          mRenderControllerIdx;
        uint                                          mSubRenderLayerIndex;
        uint                                          mCount;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DataDrivenRendererDerivitiveData::RenderControllerEntry> mRenderControllers;
    ::std::vector<::ActorIndex>                                              mRenderControllerToActorIdx;
    // NOLINTEND
};
