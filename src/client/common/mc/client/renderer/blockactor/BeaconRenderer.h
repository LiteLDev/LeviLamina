#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class Tessellator;
class Vec3;
namespace mce { class Color; }
namespace mce { class TextureGroup; }
struct BlockActorRenderData;
// clang-format on

class BeaconRenderer : public ::BlockActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::TexturePtr  mBeaconTexture;
    ::mce::MaterialPtr mBeaconMaterial;
    ::mce::MaterialPtr mBeaconTransparentMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BeaconRenderer() /*override*/;

    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit BeaconRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit BeaconRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeaconRenderer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    tessellateAlphaBeamSegment(::Tessellator& t, ::Vec3 const& pos, float height, ::mce::Color const& c, float time);

    MCNAPI static void tessellateOpaqueBeamSegment(
        ::Tessellator&      t,
        ::Vec3 const&       pos,
        float               height,
        float               vTop,
        ::mce::Color const& c,
        float               time,
        float               scale
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup);
#endif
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
    MCNAPI void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
