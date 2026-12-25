#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/FontHandle.h"
#include "mc/client/gui/FontSize.h"
#include "mc/client/gui/TextAlignment.h"
#include "mc/client/gui/controls/RenderableComponent.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FontRepository;
class UIComponent;
class UIControl;
class UIMeasureStrategy;
class UIRenderContext;
// clang-format on

class TextComponent : public ::RenderableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::FontHandle                                          mFontHandle;
    ::FontHandle                                          mPrimaryFontHandle;
    ::FontHandle                                          mBackupFontHandle;
    float                                                 mTextOffset;
    ::mce::Color                                          mColor;
    float                                                 mLockedAlpha;
    ::mce::Color                                          mLockedColor;
    ::ui::FontSize                                        mFontSize;
    float                                                 mFontScaleFactor;
    float                                                 mLinePadding;
    ::ui::TextAlignment                                   mAlignment;
    ::std::string                                         mLabel;
    ::std::string                                         mLabelTTS;
    float                                                 mCurrentTime;
    int                                                   mLastNumChanges;
    uint64                                                mLastTextHash;
    uint64                                                mLastFilteredTextHash;
    ::std::string                                         mFilteredText;
    ::std::string                                         mMeasuredText;
    ::std::string                                         mRenderTextScratch;
    ::std::string                                         mCachedText;
    ::std::string                                         mLOCCachedText;
    ::std::string                                         mCachedLangCode;
    ::std::string                                         mCachedFontSources;
    ::std::string                                         mCachedTextTTS;
    ::std::vector<int>                                    mCaretOffsets;
    float                                                 mCaretHeightOffset;
    float                                                 mLineHeight;
    ::std::vector<::std::string>                          mNotifyControlsOnEllipses;
    ::Bedrock::NotNullNonOwnerPtr<::FontRepository const> mFontRepository;
    ::std::optional<::glm::vec2>                          mLastClickRelativePosition;
    bool                                                  mShadow                     : 1;
    bool                                                  mShouldRenderCaret          : 1;
    bool                                                  mLocalize                   : 1;
    bool                                                  mCaretBlinkVisible          : 1;
    bool                                                  mHideHyphen                 : 1;
    bool                                                  mEnableProfanityFilter      : 1;
    bool                                                  mProfanityFilterToggleState : 1;
    bool                                                  mBackupFontHandleOverridden : 1;
    bool                                                  mNotifyEllipsesOnSiblings   : 1;
    bool                                                  mCachedTextDirty            : 1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void render(::UIRenderContext& context);

    virtual void updateUI(::UIMeasureStrategy const& uiMeasureStrategy) /*override*/;

    virtual ::std::string const& getTextToSpeechComponentValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextComponent(::UIControl& owner, ::Bedrock::NotNullNonOwnerPtr<::FontRepository const> fontRepository);

    MCNAPI int _getCaretPosition() const;

    MCNAPI ::std::string const& _getMeasuredText(::UIRenderContext& context);

#if defined(LL_PLAT_A)
    MCNAPI void _notifyOnEllipses(bool usingEllipses);
#endif

    MCNAPI ::std::string calculateUpdatedText();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color const& getColor() const;

    MCNAPI void setAlignment(::ui::TextAlignment alignment);

    MCNAPI void setColor(::mce::Color const& color);

    MCNAPI void setFontScaleFactor(float fontScaleFactor);
#endif

    MCNAPI void setFontType(::std::string const& fontType);

#if defined(LL_PLAT_A)
    MCNAPI void setPrimaryFontHandle(::FontHandle fontHandle);
#endif

    MCNAPI void setTextTTS(::std::string const& label);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIControl& owner, ::Bedrock::NotNullNonOwnerPtr<::FontRepository const> fontRepository);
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

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $render(::UIRenderContext& context);

    MCNAPI void $updateUI(::UIMeasureStrategy const& uiMeasureStrategy);

    MCNAPI ::std::string const& $getTextToSpeechComponentValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
