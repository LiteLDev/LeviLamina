#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class FrameUpdateContext;
#endif
class ScreenContext;
class Tessellator;
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
namespace mce { struct ViewportInfo; }
namespace mce::framebuilder { struct BlitFlipbookSingleTextureDescription; }
struct FlipbookTextureDescription;
struct TextureUVCoordinateSet;
// clang-format on

class FlipbookTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkbd9bbb;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 96)> mUnk73aeb1;
    ::ll::UntypedStorage<4, 4>                     mUnk3cabf0;
    ::ll::UntypedStorage<8, 32>                    mUnka120f5;
    ::ll::UntypedStorage<8, 16>                    mUnk75987f;
    ::ll::UntypedStorage<8, 608>                   mUnk9bb9e1;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnka69f13;
    ::ll::UntypedStorage<4, 4>                     mUnkc0aa15;
    ::ll::UntypedStorage<4, 4>                     mUnk1a54c7;
    ::ll::UntypedStorage<4, 4>                     mUnka0eb98;
    ::ll::UntypedStorage<4, 4>                     mUnkdf67be;
    ::ll::UntypedStorage<4, 4>                     mUnk65fb7e;
    ::ll::UntypedStorage<4, 4>                     mUnk3ba636;
    ::ll::UntypedStorage<4, 4>                     mUnk5ea5ed;
    ::ll::UntypedStorage<1, 1>                     mUnke903e9;
    ::ll::UntypedStorage<1, 1>                     mUnk618aa7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~FlipbookTexture();
#endif

    MCNAPI ::mce::framebuilder::BlitFlipbookSingleTextureDescription
    createDescription(::ScreenContext& screenContext, ::mce::ViewportInfo const& viewportInfo) const;

#if defined(LL_PLAT_A)
    MCNAPI void frameUpdate(::FrameUpdateContext& context);

    MCNAPI ::TextureUVCoordinateSet& getTextureUVCoordinateSet();

    MCNAPI bool const isValid() const;
#endif

    MCNAPI void load(::Tessellator& tessellator);

    MCNAPI void render(::ScreenContext& screenContext, ::mce::TexturePtr const&, ::mce::ViewportInfo const&) const;

#if defined(LL_PLAT_A)
    MCNAPI void tick();

    MCNAPI void unload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FlipbookTexture(::mce::TexturePtr, ::FlipbookTextureDescription const&, ::TextureUVCoordinateSet const&, int);
#endif

#if defined(LL_PLAT_A)
    FlipbookTexture(::mce::TexturePtr, ::FlipbookTextureDescription const&, ::TextureUVCoordinateSet const&, int const);
#endif

#if defined(LL_PLAT_C)
    FlipbookTexture(
        ::std::shared_ptr<::mce::TextureGroup>,
        ::FlipbookTextureDescription const&,
        ::TextureUVCoordinateSet const&,
        int,
        ::cg::TextureSetLayerType
    );
#endif

#if defined(LL_PLAT_A)
    FlipbookTexture(
        ::std::shared_ptr<::mce::TextureGroup>,
        ::FlipbookTextureDescription const&,
        ::TextureUVCoordinateSet const&,
        int const,
        ::cg::TextureSetLayerType
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FlipbookTexture& operator=(FlipbookTexture const&);
    FlipbookTexture();
    FlipbookTexture(FlipbookTexture const&);
#endif

#if defined(LL_PLAT_A)
    FlipbookTexture& operator=(FlipbookTexture const&);
    FlipbookTexture();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
