#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorIndex;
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
        ::ll::UntypedStorage<8, 8> mPool;
        uint                       mRenderControllerIdx;
        uint                       mSubRenderLayerIndex;
        uint                       mCount;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DataDrivenRendererDerivitiveData::RenderControllerEntry> mRenderControllers;
    ::std::vector<::ActorIndex>                                              mRenderControllerToActorIdx;
    // NOLINTEND
};
