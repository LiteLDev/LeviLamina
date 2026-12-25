#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/Font.h"
#include "mc/client/gui/FontHandle.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/Type.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ScreenContext;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class Color; }
namespace mce { class MaterialPtr; }
namespace mce { class TextureGroup; }
namespace mce::Font { struct RenderingParameters; }
// clang-format on

class FontAlias : public ::Font {
public:
    // FontAlias inner types declare
    // clang-format off
    struct ReferenceData;
    // clang-format on

    // FontAlias inner types define
    struct ReferenceData {
    public:
        // member variables
        // NOLINTBEGIN
        ::FontHandle                         mFontHandle;
        ::std::string                        mLanguageCode;
        ::std::vector<::std::pair<int, int>> mIncludedUnicodeRanges;
        float                                mFontScale;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ReferenceData(::FontAlias::ReferenceData const&);
#endif

        MCNAPI ~ReferenceData();

#if defined(LL_PLAT_C)
        MCNAPI ::FontAlias::ReferenceData& operator=(::FontAlias::ReferenceData&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ReferenceData(::FontHandle, ::std::string&, ::std::vector<::std::pair<int, int>>&, float);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ReferenceData& operator=(ReferenceData const&);
        ReferenceData();
#endif

#if defined(LL_PLAT_A)
        ReferenceData();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::FontAlias::ReferenceData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FontAlias::ReferenceData> mFontReferences;
    ::std::string                             mCurrentLanguageCode;
    bool                                      mAllReferencesMaterialsCanBeOverridden;
    bool                                      mAllReferencesScreenPixelAligned;
    bool                                      mAllReferencesSupportShadowInSingleDraw;
    float                                     mMaxWrapHeight;
    float                                     mMaxScalar;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FontAlias() /*override*/;

    virtual float _getCharWidth(int uniChar, bool forceUnicode) /*override*/;

    virtual bool supportsChar(int const& character) /*override*/;

    virtual float getWrapHeight() const /*override*/;

    virtual float getScaleFactor() const /*override*/;

    virtual float getScaleFactor(int uniChar) const /*override*/;

    virtual bool isScreenPixelAligned() const /*override*/;

    virtual bool materialCanBeOverridden() const /*override*/;

    virtual void setTextConstantsInScreenContext(
        ::ScreenContext&    screenContext,
        int                 glyphSheet,
        float               guiScale,
        ::mce::Color const& textColor,
        bool                hasShadow
    ) const /*override*/;

    virtual void uploadTextureToGPU() /*override*/;

    virtual ::ResourceLocation _getFontSheetLocation(int sheet, bool forceUnicode) const /*override*/;

    virtual ::mce::MaterialPtr const& getMaterial(int sheet, bool isOddGuiScale) const /*override*/;

    virtual ::mce::Font::Type getType(int glyphSheet) const /*override*/;

    virtual ::std::optional<::mce::Font::RenderingParameters> tryGetRenderingParameters(
        ::ScreenContext const& screenContext,
        int                    glyphSheet,
        float                  guiScale,
        ::mce::Color const&    textColor,
        bool                   hasShadow,
        uint                   textureWidth,
        uint                   textureHeight,
        bool                   isUnicode
    ) const /*override*/;

    virtual void loadFontData(bool uploadTextureImmediately) /*override*/;

    virtual bool _supportsShadowInSingleDraw() /*override*/;

    virtual void onLanguageChanged(::std::string_view languageCode) /*override*/;

    virtual void _scanUnicodeCharacterSize(int character, int sheet, bool forceUnicode) /*override*/;

    virtual float buildChar(
        ::std::vector<::Font::GlyphQuad>& quads,
        int                               i,
        ::mce::Color const&               color,
        bool                              italic,
        float                             x,
        float                             y,
        bool                              unicode
    ) /*override*/;

    virtual ::std::string _remapString(::std::string_view str) const /*override*/;

    virtual void switchFontsource(::Core::Path const& asciiName, ::Core::Path const& unicodeName) /*override*/;

    virtual ::std::pair<::Core::PathBuffer<::std::string> const&, ::Core::PathBuffer<::std::string> const&>
    getFontSources() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getFontReferenceForSheet(int const& sheet) const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getFontReferenceForUnicode(int const& character) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FontAlias(::std::shared_ptr<::mce::TextureGroup>, ::std::vector<::FontAlias::ReferenceData>&&, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FontAlias();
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
    MCNAPI float $_getCharWidth(int uniChar, bool forceUnicode);

    MCNAPI bool $supportsChar(int const& character);

    MCNAPI float $getWrapHeight() const;

    MCNAPI float $getScaleFactor() const;

    MCNAPI float $getScaleFactor(int uniChar) const;

    MCNAPI bool $isScreenPixelAligned() const;

    MCNAPI bool $materialCanBeOverridden() const;

    MCNAPI void $setTextConstantsInScreenContext(
        ::ScreenContext&    screenContext,
        int                 glyphSheet,
        float               guiScale,
        ::mce::Color const& textColor,
        bool                hasShadow
    ) const;

    MCNAPI void $uploadTextureToGPU();

    MCNAPI ::ResourceLocation $_getFontSheetLocation(int sheet, bool forceUnicode) const;

    MCNAPI ::mce::MaterialPtr const& $getMaterial(int sheet, bool isOddGuiScale) const;

    MCNAPI ::mce::Font::Type $getType(int glyphSheet) const;

    MCNAPI ::std::optional<::mce::Font::RenderingParameters> $tryGetRenderingParameters(
        ::ScreenContext const& screenContext,
        int                    glyphSheet,
        float                  guiScale,
        ::mce::Color const&    textColor,
        bool                   hasShadow,
        uint                   textureWidth,
        uint                   textureHeight,
        bool                   isUnicode
    ) const;

    MCNAPI void $loadFontData(bool uploadTextureImmediately);

    MCNAPI bool $_supportsShadowInSingleDraw();

    MCNAPI void $onLanguageChanged(::std::string_view languageCode);

    MCNAPI void $_scanUnicodeCharacterSize(int character, int sheet, bool forceUnicode);

    MCNAPI float $buildChar(
        ::std::vector<::Font::GlyphQuad>& quads,
        int                               i,
        ::mce::Color const&               color,
        bool                              italic,
        float                             x,
        float                             y,
        bool                              unicode
    );

    MCNAPI ::std::string $_remapString(::std::string_view str) const;

    MCNAPI void $switchFontsource(::Core::Path const& asciiName, ::Core::Path const& unicodeName);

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
