#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/FontHandle.h"
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/TextCharEventResult.h"
#include "mc/client/gui/controls/TextType.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/deps/core/math/Color.h"

// auto generated forward declare list
// clang-format off
class RectangleArea;
class ScreenInputContext;
class UIAnimationController;
class UIControl;
#if defined(LL_PLAT_A)
class UIPropertyBag;
#endif
class VisualTree;
struct ScreenEvent;
// clang-format on

class TextEditComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint                         mMaxLength;
    bool                         mConstrainToRect;
    bool                         mEnabledNewline;
    ::TextType                   mTextType;
    ::FontHandle                 mFontHandle;
    ::mce::Color                 mPlaceHolderHoverColor;
    ::mce::Color                 mPlaceHolderDefaultColor;
    bool                         mHover;
    ::std::weak_ptr<::UIControl> mVirtualKeyboardBufferControl;
    ::std::weak_ptr<::UIControl> mLabelControl;
    ::std::weak_ptr<::UIControl> mPlaceHolderControl;
    ::std::string                mGridCollectionName;
    uint                         mTextEditComponentId;
    bool                         mCanBeDeselected;
    bool                         mSelected;
    bool                         mFocused;
    bool                         mAlwaysListening;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextEditComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reload(::UIComponent const& rhs) /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual void onVisibilityChanged(bool visible) /*override*/;

    virtual ::std::string const& getTextToSpeechComponentValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit TextEditComponent(::UIControl& owner);

#if defined(LL_PLAT_C)
    MCNAPI void _hidePlaceHolderControl();

    MCNAPI void _showPlaceHolderControl();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool _textFitsInControl(::std::string const& text) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canBeDeselected() const;
#endif

    MCNAPI void deselectControl();

#if defined(LL_PLAT_A)
    MCNAPI bool getAlwaysListening() const;

    MCNAPI int getCollectionIndex() const;

    MCNAPI bool getEnabledNewline() const;

    MCNAPI ::FontHandle getFontHandle() const;

    MCNAPI ::UIPropertyBag* getLabelPropertyBag() const;

    MCNAPI int getMaxLength() const;
#endif

    MCNAPI ::RectangleArea getMinTextArea() const;

    MCNAPI ::std::string getText() const;

    MCNAPI ::RectangleArea getTextArea() const;

#if defined(LL_PLAT_A)
    MCNAPI uint getTextEditComponentId() const;

    MCNAPI void handleFocusGained();

    MCNAPI void handleFocusLost();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void handleFocusSet(bool focused);

    MCNAPI ::TextCharEventResult handleTextCharEvent(::VisualTree& visualTree, ::std::string const& inputUtf8);

#if defined(LL_PLAT_A)
    MCNAPI bool isNumbersOnly() const;
#endif

    MCNAPI void registerPropertyChangedNotifications();

    MCNAPI void selectControl();

#if defined(LL_PLAT_A)
    MCNAPI void setCanBeDeselected(bool deselected);
#endif

    MCNAPI void setText(::std::string const& text);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool trySetText(::std::string text);

    MCNAPI void updateCaretBlink(float dt);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextEditComponent();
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

    MCNAPI void $reload(::UIComponent const& rhs);

    MCNAPI void $reset();

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI void $onVisibilityChanged(bool visible);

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
