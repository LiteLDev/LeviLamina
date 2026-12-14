#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemRegistryRef;
class TickingTextures;
#endif
namespace GeometryAtlas { class IGeometryAtlas; }
namespace GeometryAtlas { class IGeometryAtlasCaptureService; }
#if defined(LL_PLAT_A)
namespace GeometryAtlas { class IItemHandle; }
#endif
namespace GeometryAtlas { class IOffscreenPaperDollRenderer; }
namespace GeometryAtlas { class IPaperDollHandleFactory; }
#if defined(LL_PLAT_A)
namespace GeometryAtlas { class IRenderContext; }
namespace GeometryAtlas { struct ItemHandleData; }
namespace GeometryAtlas { struct RenderContextArgs; }
namespace OreUI { class IItemHandleFactory; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
#if defined(LL_PLAT_C)
namespace mce { struct Image; }
#endif
// clang-format on

namespace GeometryAtlas {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::GeometryAtlas::IOffscreenPaperDollRenderer> createOffscreenPaperDollRenderer(
    ::std::weak_ptr<::GeometryAtlas::IGeometryAtlas>               atlas,
    ::std::weak_ptr<::GeometryAtlas::IGeometryAtlasCaptureService> capture,
    ::std::unique_ptr<::GeometryAtlas::IPaperDollHandleFactory>    dollFactory
);

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::OreUI::IItemHandleFactory> createItemHandleFactory(
    ::brstd::move_only_function<::ItemRegistryRef() const>&&        getItemRegistry,
    ::brstd::move_only_function<::TickingTextures const*() const>&& getTickingTextures
);

MCNAPI ::std::unique_ptr<::GeometryAtlas::IPaperDollHandleFactory> createDollHandleFactory();

MCNAPI void visitRenderContext(
    ::GeometryAtlas::RenderContextArgs&&                          args,
    ::brstd::function_ref<void(::GeometryAtlas::IRenderContext&)> visitor
);

MCNAPI ::std::unique_ptr<::GeometryAtlas::IGeometryAtlas> createGeometryAtlas();

MCNAPI ::std::unique_ptr<::GeometryAtlas::IGeometryAtlasCaptureService> createCaptureService();

MCNAPI ::std::unique_ptr<::GeometryAtlas::IItemHandle> createItemHandle(::GeometryAtlas::ItemHandleData&& data);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::mce::Image const& EMPTY();

MCNAPI ::std::string_view const& ID_AUX_KEY();
#endif
// NOLINTEND

} // namespace GeometryAtlas
