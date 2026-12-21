#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/FontHandle.h"
#include "mc/client/gui/TextAlignment.h"
#include "mc/client/gui/controls/UIRenderContext.h"
#include "mc/client/renderer/screen/MinecraftUIMeasureStrategy.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/RectangleArea.h"

// auto generated forward declare list
// clang-format off
class ComponentRenderBatch;
class CustomRenderComponent;
class Font;
class HashedString;
class IClientInstance;
class IUIRepository;
class ResourceLocation;
class ScreenContext;
class UIMeasureStrategy;
class UIScene;
class UITextureInfoPtr;
namespace Core { class Path; }
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
namespace mce { struct ClientTexture; }
struct CaretMeasureData;
struct MinecraftUIPersistentMeshItem;
struct NinesliceInfo;
struct OffscreenCaptureDescription;
struct TextMeasureData;
// clang-format on

class MinecraftUIRenderContext : public ::UIRenderContext {
public:
    // MinecraftUIRenderContext inner types declare
    // clang-format off
    struct ImageItem;
    struct TextItem;
    // clang-format on

    // MinecraftUIRenderContext inner types define
    using PersistentMeshItem = ::MinecraftUIPersistentMeshItem;

    struct ImageItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::ClientTexture const& mTexture;
        ::glm::vec2                 mPosition;
        ::glm::vec2                 mSize;
        ::glm::vec2                 mUV;
        ::glm::vec2                 mUVSize;
        bool                        mColorCorrected;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ImageItem(
            ::mce::ClientTexture const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&
        );

        ImageItem(
            ::mce::ClientTexture const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&,
            ::glm::vec2 const&,
            bool const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ImageItem& operator=(ImageItem const&);
        ImageItem();
        // NOLINTEND
    };

    struct TextItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::Font&                                           mFont;
        ::RectangleArea                                   mArea;
        ::std::variant<::std::string, ::std::string_view> mText;
        ::mce::Color                                      mColor;
        int                                               mCaretLocation;
        float                                             mFontScale;
        float                                             mLinePadding;
        ::ui::TextAlignment                               mAlignment;
        bool                                              mShadow;
        bool                                              mShowColorSymbol;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TextItem(
            ::Font&,
            ::RectangleArea const&,
            ::std::variant<::std::string, ::std::string_view>,
            ::mce::Color const&,
            float,
            bool,
            float,
            float,
            bool,
            int,
            ::ui::TextAlignment
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TextItem& operator=(TextItem const&);
        TextItem();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                                mClient;
    ::ScreenContext&                                                  mScreenContext;
    ::MinecraftUIMeasureStrategy                                      mMeasureStrategy;
    float                                                             mTextAlpha;
    ::Bedrock::NotNullNonOwnerPtr<::IUIRepository>                    mUIRepository;
    ::std::shared_ptr<::mce::TextureGroup>                            mTextureGroup;
    ::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup>                mStoreCacheTextures;
    ::std::vector<::MinecraftUIRenderContext::TextItem>               mTextToDraw;
    ::std::vector<::MinecraftUIRenderContext::ImageItem>              mImagesToDraw;
    ::std::vector<::std::unique_ptr<::MinecraftUIPersistentMeshItem>> mPersistentMeshes;
    uchar                                                             mStencilRef;
    int                                                               mCurrentPersistentMeshItemIdx;
    ::FontHandle                                                      mDebugTextFontHandle;
    ::UIScene const&                                                  mCurrentScene;
    ::std::optional<::glm::vec4>                                      mSavedOriginalClippingRectangle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftUIRenderContext() /*override*/;

    virtual int getLineLength(::Font& font, ::std::string const& text, float fontSize, bool showColorSymbol) const
        /*override*/;

    virtual float getTextAlpha() const /*override*/;

    virtual void setTextAlpha(float alpha) /*override*/;

    virtual void drawDebugText(
        ::RectangleArea const&    rect,
        ::std::string&&           text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    ) /*override*/;

    virtual void drawText(
        ::Font&                   font,
        ::RectangleArea const&    rect,
        ::std::string&&           text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    ) /*override*/;

    virtual void drawText(
        ::Font&                   font,
        ::RectangleArea const&    rect,
        ::std::string_view        text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    ) /*override*/;

    virtual void flushText(float deltaTime, ::std::optional<float> obfuscateSwitchTime) /*override*/;

#if defined(LL_PLAT_C)
    virtual void drawImage(
        ::mce::ClientTexture const& texture,
        ::glm::vec2 const&          position,
        ::glm::vec2 const&          size,
        ::glm::vec2 const&          uv,
        ::glm::vec2 const&          uvSize,
        bool                        colorCorrected
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void drawImage(
        ::mce::ClientTexture const& texture,
        ::glm::vec2 const&          position,
        ::glm::vec2 const&          size,
        ::glm::vec2 const&          uv,
        ::glm::vec2 const&          uvSize,
        bool const                  colorCorrected
    ) /*override*/;
#endif

    virtual void drawNineslice(::mce::ClientTexture const& texture, ::NinesliceInfo const& info) /*override*/;

    virtual void
    flushImages(::mce::Color const& color, float alpha, ::HashedString const& materialNameHash) /*override*/;

    virtual ::mce::TexturePtr getTexture(::ResourceLocation const& resourceLocation, bool forceReload) const
        /*override*/;

    virtual ::mce::TexturePtr getZippedTexture(
        ::Core::Path const&       zippedFolderPath,
        ::ResourceLocation const& resourceLocation,
        bool                      forceReload
    ) const /*override*/;

    virtual bool unloadTexture(::ResourceLocation const& resourceLocation) /*override*/;

    virtual ::UITextureInfoPtr getUITextureInfo(::ResourceLocation const& resourceLocation, bool forceReload) const
        /*override*/;

    virtual void touchTexture(::ResourceLocation const& resourceLocation) /*override*/;

    virtual void beginSharedMeshBatch(::ComponentRenderBatch& renderBatch) /*override*/;

    virtual void endSharedMeshBatch(::ComponentRenderBatch& renderBatch) /*override*/;

    virtual void reserveSharedMeshBatch(uint64 vertexCount) /*override*/;

    virtual uint64 getSharedMeshBatchVertexCount() const /*override*/;

    virtual void
    drawRectangle(::RectangleArea const& rect, ::mce::Color const& color, float alpha, int thickness) /*override*/;

    virtual void fillRectangle(::RectangleArea const& rect, ::mce::Color const& color, float alpha) /*override*/;

    virtual void increaseStencilRef() /*override*/;

    virtual void decreaseStencilRef() /*override*/;

    virtual void resetStencilRef() /*override*/;

    virtual void fillRectangleStencil(::RectangleArea const& rect) /*override*/;

    virtual void enableScissorTest(::RectangleArea const& rect) /*override*/;

    virtual void disableScissorTest() /*override*/;

    virtual void setClippingRectangle(::RectangleArea const& rect) /*override*/;

    virtual void setFullClippingRectangle() /*override*/;

    virtual void saveCurrentClippingRectangle() /*override*/;

    virtual void restoreSavedClippingRectangle() /*override*/;

    virtual ::RectangleArea getFullClippingRectangle() const /*override*/;

    virtual void cleanup() /*override*/;

    virtual void removePersistentMeshes() /*override*/;

    virtual ::UIMeasureStrategy& getMeasureStrategy() /*override*/;

    virtual void snapImageSizeToGrid(::glm::vec2& size) const /*override*/;

    virtual void snapImagePositionToGrid(::glm::vec2& position) const /*override*/;

    virtual void notifyImageEstimate(uint64 imageCount) /*override*/;

    virtual bool updateCustom(::gsl::not_null<::CustomRenderComponent*> customRenderer) /*override*/;

    virtual void renderCustom(::gsl::not_null<::CustomRenderComponent*> customRenderer, int pass) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) MinecraftUIRenderContext(::IClientInstance& client, ::ScreenContext& screenContext, ::UIScene const& currentScene);

#if defined(LL_PLAT_A)
    MCNAPI ::ScreenContext& getScreenContext();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftUIRenderContext& operator=(MinecraftUIRenderContext const&);
    MinecraftUIRenderContext();
    MinecraftUIRenderContext(MinecraftUIRenderContext const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _beginSharedMeshBatch(::ComponentRenderBatch const& renderBatch, ::ScreenContext& screenContext);
#endif

    MCNAPI static ::std::unique_ptr<::MinecraftUIPersistentMeshItem>
    _createPersistentMesh(::ComponentRenderBatch const& renderBatch, ::mce::TextureGroup& textureGroup);

    MCNAPI static bool _endSharedMeshBatch(
        ::ComponentRenderBatch&              renderBatch,
        ::MinecraftUIPersistentMeshItem&     persistentMeshItem,
        ::ScreenContext&                     screenContext,
        ::OffscreenCaptureDescription const& capture
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::IClientInstance& client, ::ScreenContext& screenContext, ::UIScene const& currentScene);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getLineLength(::Font& font, ::std::string const& text, float fontSize, bool showColorSymbol) const;

    MCNAPI float $getTextAlpha() const;

    MCNAPI void $setTextAlpha(float alpha);

    MCNAPI void $drawDebugText(
        ::RectangleArea const&    rect,
        ::std::string&&           text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    );

    MCNAPI void $drawText(
        ::Font&                   font,
        ::RectangleArea const&    rect,
        ::std::string&&           text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    );

    MCNAPI void $drawText(
        ::Font&                   font,
        ::RectangleArea const&    rect,
        ::std::string_view        text,
        ::mce::Color const&       color,
        float                     alpha,
        ::ui::TextAlignment       alignment,
        ::TextMeasureData const&  textData,
        ::CaretMeasureData const& caretData
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $flushText(float deltaTime, ::std::optional<float> obfuscateSwitchTime);

#if defined(LL_PLAT_C)
    MCNAPI void $drawImage(
        ::mce::ClientTexture const& texture,
        ::glm::vec2 const&          position,
        ::glm::vec2 const&          size,
        ::glm::vec2 const&          uv,
        ::glm::vec2 const&          uvSize,
        bool                        colorCorrected
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $drawImage(
        ::mce::ClientTexture const& texture,
        ::glm::vec2 const&          position,
        ::glm::vec2 const&          size,
        ::glm::vec2 const&          uv,
        ::glm::vec2 const&          uvSize,
        bool const                  colorCorrected
    );
#endif

    MCNAPI void $drawNineslice(::mce::ClientTexture const& texture, ::NinesliceInfo const& info);

    MCNAPI void $flushImages(::mce::Color const& color, float alpha, ::HashedString const& materialNameHash);

    MCNAPI ::mce::TexturePtr $getTexture(::ResourceLocation const& resourceLocation, bool forceReload) const;

    MCNAPI ::mce::TexturePtr $getZippedTexture(
        ::Core::Path const&       zippedFolderPath,
        ::ResourceLocation const& resourceLocation,
        bool                      forceReload
    ) const;

    MCNAPI bool $unloadTexture(::ResourceLocation const& resourceLocation);

    MCNAPI ::UITextureInfoPtr $getUITextureInfo(::ResourceLocation const& resourceLocation, bool forceReload) const;

    MCNAPI void $touchTexture(::ResourceLocation const& resourceLocation);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $beginSharedMeshBatch(::ComponentRenderBatch& renderBatch);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $endSharedMeshBatch(::ComponentRenderBatch& renderBatch);

    MCNAPI void $reserveSharedMeshBatch(uint64 vertexCount);

    MCNAPI uint64 $getSharedMeshBatchVertexCount() const;

    MCNAPI void $drawRectangle(::RectangleArea const& rect, ::mce::Color const& color, float alpha, int thickness);

    MCNAPI void $fillRectangle(::RectangleArea const& rect, ::mce::Color const& color, float alpha);

    MCNAPI void $increaseStencilRef();

    MCNAPI void $decreaseStencilRef();

    MCNAPI void $resetStencilRef();

    MCNAPI void $fillRectangleStencil(::RectangleArea const& rect);

    MCNAPI void $enableScissorTest(::RectangleArea const& rect);

    MCNAPI void $disableScissorTest();

    MCNAPI void $setClippingRectangle(::RectangleArea const& rect);

    MCNAPI void $setFullClippingRectangle();

    MCNAPI void $saveCurrentClippingRectangle();

    MCNAPI void $restoreSavedClippingRectangle();

    MCNAPI ::RectangleArea $getFullClippingRectangle() const;

    MCNAPI void $cleanup();

    MCNAPI void $removePersistentMeshes();

    MCNAPI ::UIMeasureStrategy& $getMeasureStrategy();

    MCNAPI void $snapImageSizeToGrid(::glm::vec2& size) const;

    MCNAPI void $snapImagePositionToGrid(::glm::vec2& position) const;

    MCNAPI void $notifyImageEstimate(uint64 imageCount);

    MCNAPI bool $updateCustom(::gsl::not_null<::CustomRenderComponent*> customRenderer);

    MCNAPI void $renderCustom(::gsl::not_null<::CustomRenderComponent*> customRenderer, int pass);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
