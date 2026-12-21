#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/Font.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/Type.h"

// auto generated forward declare list
// clang-format off
class ResourceLoadManager;
class ResourceLocation;
class ScreenContext;
namespace Core { class Path; }
namespace cg { class ImageBuffer; }
namespace mce { class Color; }
namespace mce { class TextureGroup; }
// clang-format on

class TrueTypeFont : public ::Font {
public:
    // TrueTypeFont inner types declare
    // clang-format off
    struct LoadedFontInformation;
    struct PageOfGlyphs;
    // clang-format on

    // TrueTypeFont inner types define
    struct LoadedFontInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 160> info;
        float                        scale;
        int                          ascent;
        int                          descent;
        int                          lineGap;
        ::std::string                resourceData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~LoadedFontInformation();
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

    struct PageOfGlyphs {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 7168> characterInfo;
        int                           atlasPageSize;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::TrueTypeFont::PageOfGlyphs>                              mGlyphSheets;
    ::std::unordered_set<int>                                                            mSheetsThatFailedToRender;
    ::TrueTypeFont::LoadedFontInformation                                                mLoadedFontInformation;
    ::Core::PathBuffer<::std::string>                                                    mFontFile;
    uint                                                                                 mVersion;
    uchar                                                                                mDefaultRenderSize;
    ushort                                                                               mDefaultAtlasPageSize;
    float                                                                                mRenderSizeToGameSizeScalar;
    ::std::vector<::std::pair<::ResourceLocation, ::std::shared_ptr<::cg::ImageBuffer>>> mTexturesToUpload;
    bool                                                                                 mIsReloading;
#if defined(LL_PLAT_C)
    ::std::shared_mutex mGlyphSheetMutex;
#endif
#if defined(LL_PLAT_A)
    alignas(4)::std::shared_timed_mutex mGlyphSheetMutex;
#endif
    bool mIsGlyphSheetBuilt;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TrueTypeFont() /*override*/;

    virtual void loadFontData(bool uploadTextureImmediately) /*override*/;

    virtual bool _supportsShadowInSingleDraw() /*override*/;

    virtual ::mce::MaterialPtr& getMaterial(int sheet, bool isOddGuiScale) const /*override*/;

    virtual void uploadTextureToGPU() /*override*/;

    virtual void unloadTextures() /*override*/;

    virtual int _getReplacementCharacter() /*override*/;

    virtual ::ResourceLocation _getFontSheetLocation(int sheet, bool) const /*override*/;

    virtual float _getCharWidth(int uniChar, bool) /*override*/;

    virtual bool supportsChar(int const& character) /*override*/;

    virtual float getWrapHeight() const /*override*/;

    virtual float getScaleFactor() const /*override*/;

    virtual bool isScreenPixelAligned() const /*override*/;

    virtual bool materialCanBeOverridden() const /*override*/;

    virtual void setTextConstantsInScreenContext(::ScreenContext&, int, float, ::mce::Color const&, bool) const
        /*override*/;

    virtual void reloadFontTextures(
        ::Bedrock::NonOwnerPointer<::ResourceLoadManager> const& resourceLoadManager,
        bool                                                     blockingLoad
    ) /*override*/;

    virtual bool isReloadingTextures() /*override*/;

    virtual void _scanUnicodeCharacterSize(int character, int sheet, bool forceUnicode) /*override*/;

    virtual ::mce::Font::Type getType(int glyphSheet) const /*override*/;

    virtual void fetchPage(int page) /*override*/;

    virtual float buildChar(
        ::std::vector<::Font::GlyphQuad>& quads,
        int                               i,
        ::mce::Color const&               color,
        bool                              italic,
        float                             x,
        float                             y,
        bool                              unicode
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::Core::PathBuffer<::std::string>
    getUnicodeFontNameWithPage(::Core::Path const& fontName, uchar page) const;
#endif

#if defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getUnicodeFontNameWithPage(::Core::Path const& fontName, uchar const page) const;
#endif

    virtual void switchFontsource(::Core::Path const&, ::Core::Path const&) /*override*/;

    virtual ::std::pair<::Core::PathBuffer<::std::string> const&, ::Core::PathBuffer<::std::string> const&>
    getFontSources() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _loadSheetForGlyph(int codepoint, bool uploadTexture, bool forceReload);

    MCNAPI void
    _uploadTextureToGPU(::ResourceLocation const& resourceLocation, ::std::shared_ptr<::cg::ImageBuffer> imageBuffer);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TrueTypeFont(::std::string const&, uint, uchar, ushort, ::std::shared_ptr<::mce::TextureGroup>, bool);
#endif

#if defined(LL_PLAT_A)
    TrueTypeFont(::std::string const&, uint, uchar const, ushort const, ::std::shared_ptr<::mce::TextureGroup>, bool);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrueTypeFont();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static uint const& CACHE_VERSION();

#if defined(LL_PLAT_A)
    MCNAPI static ushort const& DEFAULT_ATLAS_PAGE_SIZE();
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
    MCNAPI void $loadFontData(bool uploadTextureImmediately);

    MCNAPI bool $_supportsShadowInSingleDraw();

    MCNAPI ::mce::MaterialPtr& $getMaterial(int sheet, bool isOddGuiScale) const;

    MCNAPI void $uploadTextureToGPU();

    MCNAPI void $unloadTextures();

    MCNAPI int $_getReplacementCharacter();

    MCNAPI ::ResourceLocation $_getFontSheetLocation(int sheet, bool) const;

    MCNAPI float $_getCharWidth(int uniChar, bool);

    MCNAPI bool $supportsChar(int const& character);

    MCNAPI float $getWrapHeight() const;

    MCNAPI float $getScaleFactor() const;

    MCNAPI bool $isScreenPixelAligned() const;

    MCNAPI bool $materialCanBeOverridden() const;

    MCNAPI void $setTextConstantsInScreenContext(::ScreenContext&, int, float, ::mce::Color const&, bool) const;

    MCNAPI void $reloadFontTextures(
        ::Bedrock::NonOwnerPointer<::ResourceLoadManager> const& resourceLoadManager,
        bool                                                     blockingLoad
    );

    MCNAPI bool $isReloadingTextures();

    MCNAPI void $_scanUnicodeCharacterSize(int character, int sheet, bool forceUnicode);

    MCNAPI ::mce::Font::Type $getType(int glyphSheet) const;

    MCNAPI void $fetchPage(int page);

    MCNAPI float $buildChar(
        ::std::vector<::Font::GlyphQuad>& quads,
        int                               i,
        ::mce::Color const&               color,
        bool                              italic,
        float                             x,
        float                             y,
        bool                              unicode
    );

#if defined(LL_PLAT_C)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getUnicodeFontNameWithPage(::Core::Path const& fontName, uchar page) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getUnicodeFontNameWithPage(::Core::Path const& fontName, uchar const page) const;
#endif

    MCNAPI void $switchFontsource(::Core::Path const&, ::Core::Path const&);

    MCNAPI ::std::pair<::Core::PathBuffer<::std::string> const&, ::Core::PathBuffer<::std::string> const&>
    $getFontSources() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
