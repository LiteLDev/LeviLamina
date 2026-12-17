#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/KeyboardManager.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class GuiData;
class IClientInstance;
class RectangleArea;
class Vec2;
// clang-format on

class MinecraftKeyboardManager : public ::KeyboardManager {
public:
    // member variables
    // NOLINTBEGIN
    bool                       mDelayedInputResume;
    bool                       mIsKeyboardActive    : 1;
    bool                       mIsKeyboardEnabled   : 1;
    bool                       mKeyboardClosedEvent : 1;
    float                      mKeyboardForcedHeight;
    ::std::function<void()>    mResumeInputCallback;
    ::std::function<void(int)> mDisableInputToOtherClientsCallback;
    ::IClientInstance&         mClientInstance;
    bool                       mWasEnabledWithMultiline;
    bool                       mIsNumbersOnly;
    int                        mMaxLength;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftKeyboardManager() /*override*/;

    virtual bool tryEnableKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        ::Vec2 const&        position,
        float                controlHeight
    ) /*override*/;

    virtual bool isFullScreenKeyboard() const /*override*/;

    virtual void disableKeyboard() /*override*/;

    virtual bool canActivateKeyboard() /*override*/;

    virtual bool isKeyboardEnabled() const /*override*/;

    virtual bool isKeyboardActive() const /*override*/;

    virtual bool wasEnabledWithMultiline() const /*override*/;

    virtual bool isNumbersOnly() const /*override*/;

    virtual int getMaxLength() const /*override*/;

    virtual void setResumeInputCallback(::std::function<void()> callback);

    virtual void setDisableInputToOtherClientsCallback(::std::function<void(int)> callback);

    virtual bool tryClaimKeyboardOwnership() /*override*/;

    virtual void releaseKeyboardOwnership() /*override*/;

    virtual void setForcedHeight(float height) /*override*/;

    virtual float getKeyboardHeight() const /*override*/;

    virtual bool getKeyboardClosedEvent() /*override*/;

    virtual void clearKeyboardClosedEvent() /*override*/;

    virtual void updateTextEditBoxPosition(
        ::RectangleArea const& controlPosition,
        ::Vec2 const&          caretPosition,
        ::Vec2 const&          caretSize
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MinecraftKeyboardManager(::IClientInstance& clientInstance);
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GuiData const> _getGuiData() const;

    MCNAPI float _getGuiScale() const;

    MCNAPI float _getInvGuiScale() const;

#if defined(LL_PLAT_A)
    MCNAPI void delayedInputResume();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit MinecraftKeyboardManager(::IClientInstance& clientInstance);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftKeyboardManager& operator=(MinecraftKeyboardManager const&);
    MinecraftKeyboardManager();
    MinecraftKeyboardManager(MinecraftKeyboardManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool keyboardIsOwned();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static int& mGlobalKeyboardOwnerId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& clientInstance);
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
    MCNAPI bool $tryEnableKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        ::Vec2 const&        position,
        float                controlHeight
    );

    MCNAPI bool $isFullScreenKeyboard() const;

    MCNAPI void $disableKeyboard();

    MCNAPI bool $canActivateKeyboard();

    MCNAPI bool $isKeyboardEnabled() const;

    MCNAPI bool $isKeyboardActive() const;

    MCNAPI bool $wasEnabledWithMultiline() const;

    MCNAPI bool $isNumbersOnly() const;

    MCNAPI int $getMaxLength() const;

    MCNAPI void $setResumeInputCallback(::std::function<void()> callback);

    MCNAPI void $setDisableInputToOtherClientsCallback(::std::function<void(int)> callback);

    MCNAPI bool $tryClaimKeyboardOwnership();

    MCNAPI void $releaseKeyboardOwnership();

    MCNAPI void $setForcedHeight(float height);

    MCNAPI float $getKeyboardHeight() const;

    MCNAPI bool $getKeyboardClosedEvent();

    MCNAPI void $clearKeyboardClosedEvent();

    MCNAPI void $updateTextEditBoxPosition(
        ::RectangleArea const& controlPosition,
        ::Vec2 const&          caretPosition,
        ::Vec2 const&          caretSize
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
