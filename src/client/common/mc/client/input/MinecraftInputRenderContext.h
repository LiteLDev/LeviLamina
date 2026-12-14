#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/FontHandle.h"
#include "mc/client/gui/ScreenRenderer.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/input/InputRenderContext.h"
#include "mc/deps/input/RectangleArea.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class Tessellator;
namespace mce { class TextureGroup; }
// clang-format on

class MinecraftInputRenderContext : public ::InputRenderContext, public ::ScreenRenderer {
public:
    // MinecraftInputRenderContext inner types declare
    // clang-format off
    struct TextItem;
    // clang-format on

    // MinecraftInputRenderContext inner types define
    struct TextItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::RectangleArea area;
        ::mce::Color    color;
        ::std::string   text;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TextItem(::RectangleArea const&, ::mce::Color const&, ::std::string const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TextItem();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color                                           mCurrentColor;
    ::FontHandle                                           mFontHandle;
    ::std::vector<::MinecraftInputRenderContext::TextItem> mTextToDraw;
    ::ScreenContext&                                       mScreenContext;
    ::Tessellator&                                         mTessellator;
    ::mce::TexturePtr                                      mTexture;
    ::std::shared_ptr<::mce::TextureGroup>                 mTextureGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftInputRenderContext() /*override*/;

    virtual void setColor(::mce::Color const& color) /*override*/;

    virtual void drawRect(
        ::RectangleArea const& rect,
        int                    u,
        int                    v,
        int                    uvWidth,
        int                    uvHeight,
        float                  uScale,
        float                  vScale,
        float                  px,
        float                  py
    ) const /*override*/;

    virtual ::RectangleArea measureText(::glm::vec2 const& center, ::std::string const& text) const /*override*/;

    virtual void drawText(::RectangleArea const& area, ::std::string const& text) /*override*/;

    virtual void forceRender(::std::string const& texturePath) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinecraftInputRenderContext(
        ::ScreenContext&                       screenContext,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::FontHandle                           fontHandle
    );

    MCNAPI void render(::mce::TexturePtr overrideTexture);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftInputRenderContext(::MinecraftInputRenderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftInputRenderContext& operator=(MinecraftInputRenderContext const&);
    MinecraftInputRenderContext();
    MinecraftInputRenderContext(MinecraftInputRenderContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ScreenContext&                       screenContext,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::FontHandle                           fontHandle
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setColor(::mce::Color const& color);

    MCNAPI void $drawRect(
        ::RectangleArea const& rect,
        int                    u,
        int                    v,
        int                    uvWidth,
        int                    uvHeight,
        float                  uScale,
        float                  vScale,
        float                  px,
        float                  py
    ) const;

    MCNAPI ::RectangleArea $measureText(::glm::vec2 const& center, ::std::string const& text) const;

    MCNAPI void $drawText(::RectangleArea const& area, ::std::string const& text);

    MCNAPI void $forceRender(::std::string const& texturePath);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
