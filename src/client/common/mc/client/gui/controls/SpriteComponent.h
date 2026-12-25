#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ClipDirection.h"
#include "mc/client/gui/SliceSize.h"
#include "mc/client/gui/TileDirection.h"
#include "mc/client/gui/UITextureInfoPtr.h"
#include "mc/client/gui/controls/RenderableComponent.h"
#include "mc/client/gui/controls/UIMaterialType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/resource/BackwardsCompatTextureInfo.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core_graphics/ImageDescription.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class UIComponent;
class UIControl;
class UIRenderContext;
#if defined(LL_PLAT_A)
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
#endif
namespace Core { class PathView; }
#if defined(LL_PLAT_A)
struct ImageInfo;
#endif
// clang-format on

class SpriteComponent : public ::RenderableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ResourceLocation                mResourceLocation;
    ::UITextureInfoPtr                mUITextureInfo;
    ::UITextureInfoPtr                mBackCompatUITexture;
    ::mce::TexturePtr                 mTexture;
    ::cg::ImageDescription            mCachedImageDescription;
    ::BackwardsCompatTextureInfo      mCachedBackwardsCompatTextureInfo;
    ::UIMaterialType                  mUIMaterialType;
    ::glm::vec2                       mUV;
    ::glm::vec2                       mUVSize;
    ::mce::Color                      mColor;
    ::ui::SliceSize                   mNineSliceSize;
    ::ui::ClipDirection               mClipDirection;
    ::glm::vec2                       mTiledScale;
    ::glm::vec2                       mInvTextureSize;
    ::ui::TileDirection               mTiled;
    float                             mClipRatio;
    bool                              mClipPixelPerfect             : 1;
    bool                              mHasNineSlice                 : 1;
    bool                              mPixelPerfect                 : 1;
    bool                              mKeepRatio                    : 1;
    bool                              mFilled                       : 1;
    bool                              mEnableGrayscale              : 1;
    bool                              mEnableBilinear               : 1;
    bool                              mTriggerDebugLog              : 1;
    bool                              mForceReloadTexture           : 1;
    bool                              mTextureHasChanged            : 1;
    bool                              mAllowDebugTextureReplacement : 1;
    bool                              mColorCorrected               : 1;
    ::Core::PathBuffer<::std::string> mZipFolder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SpriteComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SpriteComponent(::UIControl& owner);

#if defined(LL_PLAT_A)
    MCNAPI void _drawClipped(
        ::UIRenderContext& context,
        ::glm::vec2 const& pos,
        ::glm::vec2 const& size,
        ::glm::vec2 const& startUV,
        ::glm::vec2 const& uvSize
    );

    MCNAPI void _drawClipped(
        ::glm::vec2 const&                       pos,
        ::glm::vec2 const&                       size,
        ::glm::vec2 const&                       startUV,
        ::glm::vec2 const&                       uvSize,
        ::Bedrock::small_vector<::ImageInfo, 1>& imagesToDraw
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _drawClipped(
        ::glm::vec2 const&                                                                                    pos,
        ::glm::vec2 const&                                                                                    size,
        ::glm::vec2 const&                                                                                    startUV,
        ::glm::vec2 const&                                                                                    uvSize,
        ::std::function<void(::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&)> callback
    ) const;
#endif

    MCNAPI void _drawFilled(
        ::UIRenderContext& context,
        ::glm::vec2 const& startPos,
        ::glm::vec2 const& size,
        ::glm::vec2 const& startUV,
        ::glm::vec2 const& uvSize
    ) const;

    MCNAPI void _drawKeepRatio(
        ::UIRenderContext& context,
        ::glm::vec2 const& startPos,
        ::glm::vec2 const& size,
        ::glm::vec2 const& startUV,
        ::glm::vec2 const& uvSize
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void _drawTiled(
        ::UIRenderContext& context,
        ::glm::vec2 const& startPos,
        ::glm::vec2 const& size,
        ::glm::vec2 const& startUV,
        ::glm::vec2 const& uvSize
    );

    MCNAPI void _drawTiled(
        ::glm::vec2 const&                       startPos,
        ::glm::vec2 const&                       size,
        ::glm::vec2 const&                       startUV,
        ::glm::vec2 const&                       uvSize,
        ::Bedrock::small_vector<::ImageInfo, 1>& imagesToDraw
    );
#endif

    MCNAPI void _drawTiled(
        ::glm::vec2 const&                                                                                    startPos,
        ::glm::vec2 const&                                                                                    size,
        ::glm::vec2 const&                                                                                    startUV,
        ::glm::vec2 const&                                                                                    uvSize,
        ::std::function<void(::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&)> callback
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void _drawTiledClipped(
        ::UIRenderContext& context,
        ::glm::vec2 const& pos,
        ::glm::vec2 const& size,
        ::glm::vec2 const& startUV,
        ::glm::vec2 const& uvSize
    );

    MCNAPI void _drawTiledClipped(
        ::glm::vec2 const&                       pos,
        ::glm::vec2 const&                       size,
        ::glm::vec2 const&                       startUV,
        ::glm::vec2 const&                       uvSize,
        ::Bedrock::small_vector<::ImageInfo, 1>& imagesToDraw
    );
#endif

    MCNAPI void _drawTiledClipped(
        ::glm::vec2 const&                                                                                    startPos,
        ::glm::vec2 const&                                                                                    size,
        ::glm::vec2 const&                                                                                    startUV,
        ::glm::vec2 const&                                                                                    uvSize,
        ::std::function<void(::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&, ::glm::vec2 const&)> callback
    );

    MCNAPI void
    _getClippedInfo(::glm::vec2& clipPos, ::glm::vec2& clipSize, ::glm::vec2& clipUV, ::glm::vec2& clipUVSize) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getBilinearEnabled() const;

    MCNAPI float getClipRatio() const;

    MCNAPI ::mce::Color const& getColor() const;

    MCNAPI ::ui::SliceSize const& getNineSliceSize() const;

    MCNAPI ::ResourceLocation const& getResourceLocation() const;

    MCNAPI ::mce::TexturePtr& getTexture();

    MCNAPI ::UIMaterialType getUIMaterialType() const;

    MCNAPI ::glm::vec2 const& getUVSize() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getZipFolder() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void render(::UIRenderContext& context);

#if defined(LL_PLAT_A)
    MCNAPI void setBilinearEnabled(bool enabled);

    MCNAPI void setClipRatio(float clipRatio);

    MCNAPI void setColor(::mce::Color const& tint);

    MCNAPI void setGrayscaleEnabled(bool enabled);

    MCNAPI void setNineSliceSize(::ui::SliceSize const& sliceSize);
#endif

    MCNAPI void setResourceLocation(::ResourceLocation const& resourceLocation);

#if defined(LL_PLAT_A)
    MCNAPI void setUV(::glm::vec2 const& uv);

    MCNAPI void setUVSize(::glm::vec2 const& uvSize);
#endif

    MCNAPI void setZipFolder(::Core::PathView zipFolder);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpriteComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIControl& owner);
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
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
