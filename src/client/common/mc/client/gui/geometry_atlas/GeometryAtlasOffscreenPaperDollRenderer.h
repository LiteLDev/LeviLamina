#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/geometry_atlas/IOffscreenPaperDollRenderer.h"
#include "mc/client/gui/geometry_atlas/IPaperDollHandleFactory.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IGeometryAtlas; }
namespace GeometryAtlas { class IGeometryAtlasCaptureService; }
namespace GeometryAtlas { struct PaperdollCaptureFrame; }
namespace cg { class ImageBuffer; }
// clang-format on

namespace GeometryAtlas {

class GeometryAtlasOffscreenPaperDollRenderer : public ::GeometryAtlas::IOffscreenPaperDollRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::GeometryAtlas::IGeometryAtlas>               mAtlas;
    ::std::weak_ptr<::GeometryAtlas::IGeometryAtlasCaptureService> mCaptureService;
    ::ll::UntypedStorage<8, 24>                                    mCapture;
    ::std::unique_ptr<::GeometryAtlas::IPaperDollHandleFactory>    mFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void beginCapturePaperDollImage(
        uint                                                         screenshotWidth,
        uint                                                         screenshotHeight,
        ::std::string const&                                         skinName,
        ::std::vector<::GeometryAtlas::PaperdollCaptureFrame> const& frames
    ) /*override*/;

    virtual bool isCaptureReady() const /*override*/;

    virtual ::cg::ImageBuffer retrieveCaptureAsImageBuffer() const /*override*/;

    virtual ~GeometryAtlasOffscreenPaperDollRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeometryAtlasOffscreenPaperDollRenderer(::GeometryAtlas::GeometryAtlasOffscreenPaperDollRenderer const&) = default;

    GeometryAtlasOffscreenPaperDollRenderer(
        ::std::weak_ptr<::GeometryAtlas::IGeometryAtlas>,
        ::std::weak_ptr<::GeometryAtlas::IGeometryAtlasCaptureService>,
        ::std::unique_ptr<::GeometryAtlas::IPaperDollHandleFactory>
    );

    ::GeometryAtlas::GeometryAtlasOffscreenPaperDollRenderer&
    operator=(::GeometryAtlas::GeometryAtlasOffscreenPaperDollRenderer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeometryAtlasOffscreenPaperDollRenderer();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $beginCapturePaperDollImage(
        uint                                                         screenshotWidth,
        uint                                                         screenshotHeight,
        ::std::string const&                                         skinName,
        ::std::vector<::GeometryAtlas::PaperdollCaptureFrame> const& frames
    );

    MCNAPI bool $isCaptureReady() const;

    MCNAPI ::cg::ImageBuffer $retrieveCaptureAsImageBuffer() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace GeometryAtlas
