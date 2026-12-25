#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"

// auto generated forward declare list
// clang-format off
class Actor;
class RenderParams;
struct DataDrivenRendererEntry;
// clang-format on

struct RequestedRenderEntries {
public:
    // RequestedRenderEntries inner types declare
    // clang-format off
    struct ActorRelatedData;
    // clang-format on

    // RequestedRenderEntries inner types define
    struct ActorRelatedData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ShadowContext mShadowContext;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DataDrivenRendererEntry>                  mDataDrivenRenders;
    ::std::vector<::Actor*>                                   mActorsToRender;
    ::std::vector<::RenderParams*>                            mRenderParams;
    ::std::vector<::RequestedRenderEntries::ActorRelatedData> mActorRenderData;
    // NOLINTEND
};
