#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class Tessellator;
class Vec2;
namespace mce { class Color; }
namespace mce { class MaterialPtr; }
namespace mce { class TexturePtr; }
namespace mce { struct ClientTexture; }
namespace mce { struct ServerTexture; }
struct IntRectangle;
// clang-format on

class ScreenRenderer {
public:
    // ScreenRenderer inner types declare
    // clang-format off
    class QuadBuffer;
    // clang-format on

    // ScreenRenderer inner types define
    enum class ScreenMaterial : LL_PLATVAL_SC(uint, int){
        BLIT                      = 0,
        FILL                      = 1,
        FILL_GRADIENT             = 2,
        COLOR_BLIT                = 3,
        COLOR_BLIT_BLUR           = 4,
        BLIT_CURRENT_SHADER_COLOR = 5,
        STENCIL_FILL              = 6,
        SCREEN_MAT_COUNT          = 7,
    };

    class QuadBuffer : public ::std::vector<::Vec2> {
    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit QuadBuffer(uint64 estimatedQuadCount);

        MCNAPI ~QuadBuffer();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QuadBuffer(::ScreenRenderer::QuadBuffer const&) = default;

        QuadBuffer(::ScreenRenderer::QuadBuffer&&) = default;

        ::ScreenRenderer::QuadBuffer& operator=(::ScreenRenderer::QuadBuffer const&) = default;

        ::ScreenRenderer::QuadBuffer& operator=(::ScreenRenderer::QuadBuffer&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QuadBuffer();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(uint64 estimatedQuadCount);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void blit(
        ::ScreenContext&          screenContext,
        ::mce::TexturePtr const&  texture,
        int                       x,
        int                       y,
        int                       sx,
        int                       sy,
        int                       w,
        int                       h,
        int                       sw,
        int                       sh,
        ::mce::MaterialPtr const* optionalMat,
        float                     us,
        float                     vs
    );

    MCNAPI void blit(
        ::ScreenContext&          screenContext,
        ::mce::TexturePtr const&  tex,
        ::IntRectangle const&     rect,
        ::mce::MaterialPtr const* optionalMat
    );

    MCNAPI void blit(
        ::ScreenContext& screenContext,
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
        int                                                                                                    x,
        int                                                                                                    y,
        int                                                                                                    sx,
        int                                                                                                    sy,
        int                                                                                                    w,
        int                                                                                                    h,
        int                                                                                                    sw,
        int                                                                                                    sh,
        ::mce::MaterialPtr const* optionalMat,
        float                     us,
        float                     vs
    );

#if defined(LL_PLAT_A)
    MCNAPI void blit(
        ::ScreenContext& screenContext,
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
        ::IntRectangle const&                                                                                  rect,
        ::mce::MaterialPtr const* optionalMat
    );
#endif

    MCNAPI void blitQuadBuffer(
        ::ScreenRenderer::QuadBuffer const& quadBuffer,
        float                               quadW,
        float                               quadH,
        ::ScreenContext&                    screenContext,
        ::mce::TexturePtr const&            texture,
        ::mce::MaterialPtr const*           optionalMat
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    drawRect(::ScreenContext& screenContext, int x0, int y0, int x1, int y1, ::mce::Color const& color, int thickness);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void fill(::ScreenContext& screenContext, float x0, float y0, float x1, float y1, ::mce::Color const& color) const;

#if defined(LL_PLAT_A)
    MCNAPI void fill(::ScreenContext& screenContext, int x0, int y0, int x1, int y1, ::mce::Color const& color) const;
#endif

    MCNAPI void fillGradient(
        ::ScreenContext&    screenContext,
        float               x0,
        float               y0,
        float               x1,
        float               y1,
        ::mce::Color const& color1,
        ::mce::Color const& color2
    );

#if defined(LL_PLAT_A)
    MCNAPI void fillGradient(
        ::ScreenContext&    screenContext,
        ::glm::vec2 const&  pos,
        ::glm::vec2 const&  size,
        ::mce::Color const& color1,
        ::mce::Color const& color2
    );
#endif

    MCNAPI void fillHorizontalGradient(
        ::ScreenContext&    screenContext,
        float               x0,
        float               y0,
        float               x1,
        float               y1,
        ::mce::Color const& color1,
        ::mce::Color const& color2
    );

#if defined(LL_PLAT_A)
    MCNAPI void fillHorizontalGradient(
        ::ScreenContext&    screenContext,
        ::glm::vec2 const&  pos,
        ::glm::vec2 const&  size,
        ::mce::Color const& color1,
        ::mce::Color const& color2
    );
#endif

    MCNAPI void fillStencil(::ScreenContext& screenContext, float x0, float y0, float x1, float y1) const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MaterialPtr const& getMaterial(::ScreenRenderer::ScreenMaterial mat) const;
#endif

    MCNAPI bool tessellateQuadBuffer(
        ::ScreenRenderer::QuadBuffer const& quadBuffer,
        float                               quadW,
        float                               quadH,
        ::Tessellator&                      tessellator,
        ::mce::TexturePtr const&            texture
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenRenderer() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void destroyInstance();

    MCNAPI static bool hasMaterial(::ScreenRenderer::ScreenMaterial mat);
#endif

    MCNAPI static void loadMaterials();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::ScreenRenderer& singleton();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::std::add_lvalue_reference_t<::mce::MaterialPtr[]> mScreenMaterials();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<::mce::MaterialPtr[7]> mScreenMaterials();
#endif

    MCNAPI static ::std::unique_ptr<::ScreenRenderer>& singletonPtr();
    // NOLINTEND
};
