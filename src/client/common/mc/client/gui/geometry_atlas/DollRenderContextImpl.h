#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/IPaperDollRenderContext.h"
#include "mc/client/gui/controls/renderers/PaperDollBaseActorRenderContext.h"
#include "mc/client/gui/geometry_atlas/IPaperDollRenderContext.h"
#include "mc/client/gui/geometry_atlas/Rect.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class PaperDollRenderer;
struct OffscreenCaptureDescription;
struct PaperDollRenderOwnerData;
struct PaperDollUpdateOwnerData;
// clang-format on

namespace GeometryAtlas {

class DollRenderContextImpl : public ::GeometryAtlas::details::IPaperDollRenderContext {
public:
    // DollRenderContextImpl inner types declare
    // clang-format off
    struct RenderContext;
    // clang-format on

    // DollRenderContextImpl inner types define
    struct RenderContext : public ::PaperDollBaseActorRenderContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::GeometryAtlas::Rect mGuiBounds;
        ::GeometryAtlas::Rect mProjectionBounds;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual float getLegacyGuiOffsetY(float screenScale) /*override*/;

        virtual ::glm::vec2 getMouseMove(::glm::vec2 const& ownerPos) /*override*/;

        virtual ~RenderContext() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RenderContext(::BaseActorRenderContext&, ::GeometryAtlas::Rect const&, ::GeometryAtlas::Rect const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RenderContext();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI float $getLegacyGuiOffsetY(float screenScale);

        MCNAPI ::glm::vec2 $getMouseMove(::glm::vec2 const& ownerPos);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PaperDollRenderer&      mRenderer;
    ::BaseActorRenderContext& mContext;
    ::GeometryAtlas::Rect     mScreenBounds;
    ::GeometryAtlas::Rect     mProjectionBounds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(::PaperDollUpdateOwnerData const& data) /*override*/;

    virtual void render(
        ::PaperDollRenderOwnerData const&    data,
        ::OffscreenCaptureDescription const* capture,
        bool                                 isRenderingUI
    ) /*override*/;

    virtual ~DollRenderContextImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DollRenderContextImpl(
        ::PaperDollRenderer&,
        ::BaseActorRenderContext&,
        ::GeometryAtlas::Rect const&,
        ::GeometryAtlas::Rect const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DollRenderContextImpl& operator=(DollRenderContextImpl const&);
    DollRenderContextImpl();
    DollRenderContextImpl(DollRenderContextImpl const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update(::PaperDollUpdateOwnerData const& data);

    MCNAPI void
    $render(::PaperDollRenderOwnerData const& data, ::OffscreenCaptureDescription const* capture, bool isRenderingUI);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GeometryAtlas
