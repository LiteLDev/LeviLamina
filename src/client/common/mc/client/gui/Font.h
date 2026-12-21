#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/renderer/Type.h"

// auto generated forward declare list
// clang-format off
class ResourceLoadManager;
class ResourceLocation;
class ScreenContext;
class Tessellator;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class TextureGroup; }
namespace mce::Font { struct RenderingParameters; }
struct OffscreenCaptureDescription;
// clang-format on

class Font : public ::std::enable_shared_from_this<::Font> {
public:
    // Font inner types declare
    // clang-format off
    struct GlyphQuad;
    struct TextObject;
    class TextObjectCache;
    // clang-format on

    // Font inner types define
    using CurrentLineCallback = ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> const;

    using StringCacheLookupKey = ::std::tuple<::std::string_view, ::mce::Color, float, float, bool, bool>;

    using StringCacheStoredKey = ::std::tuple<::std::string, ::mce::Color, float, float, bool, bool>;

    struct GlyphQuad {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec2       meshUpperLeft;
        ::Vec2       meshSize;
        ::Vec2       textureUpperLeft;
        ::Vec2       textureBottomRight;
        int          shear;
        ::mce::Color color;
        // NOLINTEND
    };

    struct TextObject {
    public:
        // TextObject inner types declare
        // clang-format off
        struct Page;
        // clang-format on

        // TextObject inner types define
        struct Page {
        public:
            // member variables
            // NOLINTBEGIN
            ::mce::Mesh       mMesh;
            ::mce::TexturePtr mTexture;
            int               mSheet;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            Page() = default;

            Page(::Font::TextObject::Page&&) = default;

            ::Font::TextObject::Page& operator=(::Font::TextObject::Page&&) = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            Page& operator=(Page const&);
            Page(Page const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::Font::TextObject::Page> mPages;
        ::mce::Color                            mColor;
        bool                                    mContainsUnicode;
        bool                                    mShadow;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TextObject();

        MCNAPI void render(
            ::ScreenContext&                     screenContext,
            ::Font const&                        font,
            ::mce::MaterialPtr const*            optionalMat,
            ::OffscreenCaptureDescription const& offscreenCaptureDescription
        ) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TextObject() = default;

        TextObject(::Font::TextObject const&) = default;

        TextObject(::Font::TextObject&&) = default;

        ::Font::TextObject& operator=(::Font::TextObject const&) = default;

        ::Font::TextObject& operator=(::Font::TextObject&&) = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class TextObjectCache {
    public:
        // TextObjectCache inner types define
#if defined(LL_PLAT_C)
        using TextObjects = ::std::vector<::std::shared_ptr<::Font::TextObject>>;
#endif

        using TextObjectsPtr = ::std::shared_ptr<::std::vector<::std::shared_ptr<::Font::TextObject>>>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::map<
            ::std::tuple<::std::string, ::mce::Color, float, float, bool, bool>,
            ::std::shared_ptr<::std::vector<::std::shared_ptr<::Font::TextObject>>>,
            ::std::less<void>>
            mEntries;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~TextObjectCache();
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

public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color                                 mColors[32];
    float                                        mScalarOverride;
    ::std::vector<::std::tuple<int, int, float>> mScaleOverrideCharacter;
    ::std::shared_ptr<::mce::TextureGroup>       mTextureGroup;
    ::Font::TextObjectCache                      mStringCache;
    int                                          mObfuscatedIndex;
    float                                        mObfuscatedTextTime;
    ::Vec2                                       mCaretRenderPosition;
    ::Vec2                                       mCaretRenderSize;
    bool                                         mAlwaysUnicode;
    bool                                         mAutoResetFormat;
    bool                                         mUseCache;
    ::mce::Color                                 mCurrentColor;
    int                                          mFontTexture;
    ::mce::Color                                 mCaretColor;
    bool                                         mItalic;
    bool                                         mBold;
    bool                                         mStrikethrough;
    bool                                         mUnderlined;
    bool                                         mObfuscated;
    ::mce::MaterialPtr                           mFontMat;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Font();

    virtual void switchFontsource(::Core::Path const& asciiName, ::Core::Path const& unicodeName) = 0;

    virtual ::std::pair<::Core::PathBuffer<::std::string> const&, ::Core::PathBuffer<::std::string> const&>
    getFontSources() const = 0;

    virtual void fetchPage(int page);

    virtual void drawCached(
        ::ScreenContext&                     screenContext,
        ::std::string_view                   str,
        float                                x,
        float                                y,
        ::mce::Color const&                  color,
        bool                                 ignoreColorFormatting,
        bool                                 darken,
        bool                                 drawColorSymbol,
        ::mce::MaterialPtr const*            optionalMat,
        int                                  caretPosition,
        bool                                 shadow,
        float                                linePadding,
        ::mce::Color const&                  resetColorOverride,
        ::mce::Color const&                  shaderDarkColor,
        float                                outlineWidth,
        float                                yCaretOffset,
        ::OffscreenCaptureDescription const& offscreenCaptureDescription,
        bool                                 autoGenNormalsAndTangents
    );

    virtual bool supportsChar(int const& character) = 0;

    virtual int getLineLength(::std::string_view str, float fontSize, bool showColorSymbol);

    virtual float getWrapHeight() const = 0;

    virtual float getScaleFactor() const = 0;

    virtual float getScaleFactor(int uniChar) const;

    virtual ::Vec2 getTranslationFactor() const;

    virtual bool isScreenPixelAligned() const = 0;

    virtual bool materialCanBeOverridden() const = 0;

    virtual void uploadTextureToGPU() = 0;

    virtual void setTextConstantsInScreenContext(
        ::ScreenContext&    screenContext,
        int                 glyphSheet,
        float               guiScale,
        ::mce::Color const& textColor,
        bool                hasShadow
    ) const;

    virtual ::mce::Font::Type getType(int glyphSheet) const;

    virtual ::std::optional<::mce::Font::RenderingParameters> tryGetRenderingParameters(
        ::ScreenContext const& screenContext,
        int                    glyphSheet,
        float                  guiScale,
        ::mce::Color const&    textColor,
        bool                   hasShadow,
        uint                   textureWidth,
        uint                   textureHeight,
        bool                   isUnicode
    ) const;

    virtual void onAppSuspended();

    virtual void onDeviceLost();

    virtual void
    reloadFontTextures(::Bedrock::NonOwnerPointer<::ResourceLoadManager> const& resourceLoadManager, bool blockingLoad);

    virtual bool isReloadingTextures();

    virtual void unloadTextures();

    virtual void onLanguageChanged(::std::string_view languageCode);

    virtual float buildChar(
        ::std::vector<::Font::GlyphQuad>& quads,
        int                               i,
        ::mce::Color const&               color,
        bool                              italic,
        float                             x,
        float                             y,
        bool                              unicode
    ) = 0;

    virtual ::mce::MaterialPtr const& getMaterial(int sheet, bool isOddGuiScale) const = 0;

    virtual float getGlyphHeight(int glyphSheet, bool isUnicode) const;

    virtual void loadFontData(bool uploadTextureImmediately) = 0;

    virtual int _getReplacementCharacter();

    virtual bool _supportsShadowInSingleDraw() = 0;

    virtual float _getCharWidth(int uniChar, bool forceUnicode) = 0;

    virtual void _scanUnicodeCharacterSize(int character, int sheet, bool forceUnicode) = 0;

    virtual ::ResourceLocation _getFontSheetLocation(int sheet, bool forceUnicode) const = 0;

    virtual ::std::string _remapString(::std::string_view str) const;

    virtual uchar _getAsciiSheetCount() const;

    virtual int _getAsciiGlyphsPerPage() const;

    virtual bool _usesLegacyAsciiMapping() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Font(::Font const& rhs);
#endif

    MCNAPI explicit Font(::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_C)
    MCNAPI bool _chopString(
        ::std::string&                                                                 currentLine,
        ::std::string&                                                                 activeFormatting,
        float&                                                                         totalHeight,
        uint&                                                                          remainingLineCount,
        float                                                                          maxWidth,
        bool                                                                           showColorSymbol,
        bool                                                                           centered,
        float                                                                          fontSize,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> currentLineCallback,
        int&                                                                           outRemainingCharacterCount
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _chopString(
        ::std::string&                                                                       currentLine,
        ::std::string&                                                                       activeFormatting,
        float&                                                                               totalHeight,
        uint&                                                                                remainingLineCount,
        float                                                                                maxWidth,
        bool                                                                                 showColorSymbol,
        bool                                                                                 centered,
        float                                                                                fontSize,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> const currentLineCallback,
        int&                                                                                 outRemainingCharacterCount
    );
#endif

    MCNAPI int _drawWordWrap(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        float               w,
        ::mce::Color const& color,
        uint                maxLine,
        float               fontSize,
        bool                shadow,
        bool                centered,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<int> _getMappedAsciiChar(int uniChar) const;
#endif

    MCNAPI int _getSheet(int uniChar, int& replacementC, bool forceUnicode);

    MCNAPI int
    _getStringChopAmount(::std::string_view currentLine, bool showColorSymbol, float maxWidth, bool reserveHyphenWidth);

#if defined(LL_PLAT_A)
    MCNAPI bool _isSpace(int const codepoint) const;
#endif

    MCNAPI ::std::shared_ptr<::Font::TextObject> _makeTextObject(
        ::Tessellator&      tessellator,
        ::std::string_view  str,
        ::mce::Color const& ccolor,
        bool                showColorSymbol,
        bool                ignoreColorFormatting,
        int                 caretPosition,
        bool                shadow,
        float               linePadding,
        bool                isOddGuiScale,
        ::mce::Color const& resetColorOverride,
        bool                uiMaterial,
        float               outlineWidth,
        float               yCaretOffset,
        bool                autoGenNormalsAndTangents
    );

#if defined(LL_PLAT_C)
    MCNAPI int _processHeightWrap(
        ::std::string_view                                                             str,
        float                                                                          startX,
        float                                                                          startY,
        float                                                                          maxWidth,
        uint                                                                           maxLine,
        bool                                                                           showColorSymbol,
        bool                                                                           centered,
        float                                                                          fontSize,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> currentLineCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int _processHeightWrap(
        ::std::string_view                                                                   str,
        float                                                                                startX,
        float                                                                                startY,
        float                                                                                maxWidth,
        uint                                                                                 maxLine,
        bool                                                                                 showColorSymbol,
        bool                                                                                 centered,
        float                                                                                fontSize,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> const currentLineCallback
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void calculateTextWidths(::std::string_view text, ::std::vector<int>& widths);

#if defined(LL_PLAT_A)
    MCNAPI void clearCache();
#endif

    MCNAPI bool containsWideChar(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI void draw(
        ::ScreenContext&                     screenContext,
        ::std::string_view                   str,
        float                                x,
        float                                y,
        ::mce::Color const&                  color,
        bool                                 showColorSymbol,
        ::mce::MaterialPtr*                  optionalMat,
        int                                  caretPosition,
        float                                linePadding,
        ::OffscreenCaptureDescription const& offscreenCaptureDescription
    );

    MCNAPI void drawOutline(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        ::mce::Color const& textColor,
        ::mce::Color const& outlineColor,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat,
        float               linePadding
    );
#endif

    MCNAPI void drawShadow(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        ::mce::Color const& color,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat,
        float               linePadding
    );

#if defined(LL_PLAT_C)
    MCNAPI void drawTransformed(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        ::mce::Color const& color,
        float               angle,
        float               s,
        bool                centered,
        float               maxWidth,
        bool                shadow
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void drawTransformed(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        ::mce::Color const& color,
        float               angle,
        float               s,
        bool                centered,
        float               maxWidth,
        bool const          shadow
    );
#endif

    MCNAPI void drawWithColorResetOverride(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        ::mce::Color const& color,
        ::mce::Color const& resetColor,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat,
        int                 caretPosition,
        float               linePadding,
        float               yCaretOffset
    );

#if defined(LL_PLAT_A)
    MCNAPI int drawWordWrap(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        float               w,
        ::mce::Color const& color,
        float               fontSize,
        bool                shadow,
        bool                centered,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat
    );

    MCNAPI int drawWordWrapMaxLine(
        ::ScreenContext&    screenContext,
        ::std::string_view  str,
        float               x,
        float               y,
        float               w,
        ::mce::Color const& color,
        int                 maxLine,
        float               fontSize,
        bool                shadow,
        bool                centered,
        bool                showColorSymbol,
        ::mce::MaterialPtr* optionalMat
    );

    MCNAPI bool getAlwaysUnicode() const;

    MCNAPI float getBaseFontHeight() const;

    MCNAPI ::Vec2 const& getCaretRenderPosition() const;

    MCNAPI ::Vec2 const& getCaretRenderSize() const;
#endif

    MCNAPI ::std::unordered_set<::ResourceLocation> const& getGlyphLocations() const;

    MCNAPI ::std::vector<::ResourceLocation> getReloadFontTextures() const;

#if defined(LL_PLAT_A)
    MCNAPI int getTextHeight(::std::string_view str, float fontSize);

    MCNAPI int getTextHeight(::std::string_view str, int w, float fontSize, bool showColorSymbol);

    MCNAPI bool hasFormattingCodes(::std::string_view str) const;

    MCNAPI bool hasGlyphLocation(::ResourceLocation const& location) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI int processLinesInBox(
        ::std::string_view                                                             str,
        float                                                                          maxWidth,
        uint                                                                           maxLines,
        bool                                                                           showColorSymbol,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> currentLineCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int processLinesInBox(
        ::std::string_view                                                                   str,
        float                                                                                maxWidth,
        uint                                                                                 maxLines,
        bool                                                                                 showColorSymbol,
        ::std::function<bool(::std::string_view const&, ::std::string&, float, uint&)> const currentLineCallback
    );
#endif

    MCNAPI void resetFontData(bool uploadTextureImmediately);

#if defined(LL_PLAT_A)
    MCNAPI void resetFormat(::mce::Color const& color);

    MCNAPI void setAlwaysUnicode(bool isAlwaysUnicode);
#endif

    MCNAPI bool supportsString(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI void tickObfuscatedTextIndex(float deltaTime, float obfuscateSwitchTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Font(::Font const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Font& operator=(Font const&);
    Font();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isNonSpacingMark(uint c);
#endif

    MCNAPI static bool shouldInsertHyphenAtLineBreak(
        ::std::string_view textBeforeBreak,
        ::std::string_view textAfterBreak,
        bool               languageSupportsHyphenSplitting
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& NOT_FOUND_PAGE();

    MCNAPI static int const& UNICODE_REPLACEMENT_CHARACTER_CODE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Font const& rhs);
#endif

    MCNAPI void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fetchPage(int page);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $drawCached(
        ::ScreenContext&                     screenContext,
        ::std::string_view                   str,
        float                                x,
        float                                y,
        ::mce::Color const&                  color,
        bool                                 ignoreColorFormatting,
        bool                                 darken,
        bool                                 drawColorSymbol,
        ::mce::MaterialPtr const*            optionalMat,
        int                                  caretPosition,
        bool                                 shadow,
        float                                linePadding,
        ::mce::Color const&                  resetColorOverride,
        ::mce::Color const&                  shaderDarkColor,
        float                                outlineWidth,
        float                                yCaretOffset,
        ::OffscreenCaptureDescription const& offscreenCaptureDescription,
        bool                                 autoGenNormalsAndTangents
    );

    MCNAPI int $getLineLength(::std::string_view str, float fontSize, bool showColorSymbol);

    MCNAPI float $getScaleFactor(int uniChar) const;

    MCNAPI ::Vec2 $getTranslationFactor() const;

    MCNAPI void $setTextConstantsInScreenContext(
        ::ScreenContext&    screenContext,
        int                 glyphSheet,
        float               guiScale,
        ::mce::Color const& textColor,
        bool                hasShadow
    ) const;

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

    MCNAPI void $onAppSuspended();

    MCNAPI void $onDeviceLost();

    MCNAPI void $reloadFontTextures(
        ::Bedrock::NonOwnerPointer<::ResourceLoadManager> const& resourceLoadManager,
        bool                                                     blockingLoad
    );

    MCNAPI bool $isReloadingTextures();

    MCNAPI void $unloadTextures();

    MCNAPI void $onLanguageChanged(::std::string_view languageCode);

    MCNAPI float $getGlyphHeight(int glyphSheet, bool isUnicode) const;

    MCNAPI int $_getReplacementCharacter();

    MCNAPI ::std::string $_remapString(::std::string_view str) const;

    MCNAPI uchar $_getAsciiSheetCount() const;

    MCNAPI int $_getAsciiGlyphsPerPage() const;

    MCNAPI bool $_usesLegacyAsciiMapping() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
