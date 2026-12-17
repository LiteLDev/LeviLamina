#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ScreenRenderer.h"
#include "mc/client/gui/components/NinePatchDescription.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class Tessellator;
// clang-format on

class NinePatchLayer : public ::ScreenRenderer {
public:
    // NinePatchLayer inner types declare
    // clang-format off
    struct CachedQuad;
    // clang-format on

    // NinePatchLayer inner types define
    struct CachedQuad {
    public:
        // member variables
        // NOLINTBEGIN
        float x0;
        float x1;
        float y0;
        float y1;
        float z;
        float u0;
        float u1;
        float v0;
        float v1;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                        w;
    float                        h;
    ::NinePatchDescription       desc;
    ::mce::TexturePtr            texture;
    int                          excluded;
    ::NinePatchLayer::CachedQuad quads[9];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NinePatchLayer();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void draw(::ScreenContext& screenContext, ::Tessellator& tessellator, float x, float y);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NinePatchLayer(::NinePatchDescription const&, ::mce::TexturePtr, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NinePatchLayer();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
