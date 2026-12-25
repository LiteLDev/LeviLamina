#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/AllocateAtlasPayload.h"
#include "mc/client/gui/geometry_atlas/AllocateBackendPayload.h"
#include "mc/client/gui/geometry_atlas/InitializeCallbackPayload.h"
#include "mc/client/gui/geometry_atlas/InsertTilePayload.h"
#include "mc/client/gui/geometry_atlas/PaperDollScreenBoundsPayload.h"
#include "mc/client/gui/geometry_atlas/PaperDollSetBodyRotationPayload.h"
#include "mc/client/gui/geometry_atlas/PaperDollTransformPayload.h"
#include "mc/client/gui/geometry_atlas/RemoveTilePayload.h"
#include "mc/client/gui/geometry_atlas/UIItemPayload.h"

namespace GeometryAtlas {

struct RenderableUpdateCommand {
public:
    // RenderableUpdateCommand inner types define
    using Variant = ::std::variant<
        ::GeometryAtlas::AllocateAtlasPayload,
        ::GeometryAtlas::AllocateBackendPayload,
        ::GeometryAtlas::UIItemPayload,
        ::GeometryAtlas::InsertTilePayload,
        ::GeometryAtlas::RemoveTilePayload,
        ::GeometryAtlas::PaperDollTransformPayload,
        ::GeometryAtlas::PaperDollScreenBoundsPayload,
        ::GeometryAtlas::PaperDollSetBodyRotationPayload,
        ::GeometryAtlas::InitializeCallbackPayload>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::GeometryAtlas::AllocateAtlasPayload,
        ::GeometryAtlas::AllocateBackendPayload,
        ::GeometryAtlas::UIItemPayload,
        ::GeometryAtlas::InsertTilePayload,
        ::GeometryAtlas::RemoveTilePayload,
        ::GeometryAtlas::PaperDollTransformPayload,
        ::GeometryAtlas::PaperDollScreenBoundsPayload,
        ::GeometryAtlas::PaperDollSetBodyRotationPayload,
        ::GeometryAtlas::InitializeCallbackPayload>
         mData;
    uint mTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RenderableUpdateCommand();
#endif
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
