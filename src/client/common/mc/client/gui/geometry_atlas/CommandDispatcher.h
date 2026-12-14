#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/CommandDispatcherArgs.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class InitializeCallbackPayload; }
namespace GeometryAtlas { struct AllocateAtlasPayload; }
namespace GeometryAtlas { struct AllocateBackendPayload; }
namespace GeometryAtlas { struct InsertTilePayload; }
namespace GeometryAtlas { struct PaperDollScreenBoundsPayload; }
namespace GeometryAtlas { struct PaperDollSetBodyRotationPayload; }
namespace GeometryAtlas { struct PaperDollTransformPayload; }
namespace GeometryAtlas { struct RemoveTilePayload; }
namespace GeometryAtlas { struct TileHandleSharedState; }
namespace GeometryAtlas { struct UIItemPayload; }
// clang-format on

namespace GeometryAtlas {

class CommandDispatcher {
public:
    // CommandDispatcher inner types define
#if defined(LL_PLAT_C)
    using DispatchFunction = ::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions;
#endif

    using DispatchFunctionPointer = ::std::weak_ptr<::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions>;

public:
    // member variables
    // NOLINTBEGIN
    uint const                                                                       mId;
    ::std::weak_ptr<::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions> const mDispatcher;
    ::std::weak_ptr<::GeometryAtlas::TileHandleSharedState const> const              mShared;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void tryDispatch(
        ::std::variant<
            ::GeometryAtlas::AllocateAtlasPayload,
            ::GeometryAtlas::AllocateBackendPayload,
            ::GeometryAtlas::UIItemPayload,
            ::GeometryAtlas::InsertTilePayload,
            ::GeometryAtlas::RemoveTilePayload,
            ::GeometryAtlas::PaperDollTransformPayload,
            ::GeometryAtlas::PaperDollScreenBoundsPayload,
            ::GeometryAtlas::PaperDollSetBodyRotationPayload,
            ::GeometryAtlas::InitializeCallbackPayload>&& command
    );

#if defined(LL_PLAT_A)
    MCNAPI ~CommandDispatcher();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandDispatcher(
        ::GeometryAtlas::CommandDispatcherArgs&&,
        ::std::weak_ptr<::GeometryAtlas::TileHandleSharedState const>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandDispatcher();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
