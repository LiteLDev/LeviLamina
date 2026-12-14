#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/messaging/player_messaging/ButtonActionType.h"
#include "mc/client/social/ToastMessageType.h"
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class IToastListener;
struct ToastIconData;
// clang-format on

class ToastMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::IToastListener*                   mListener;
    bool                                mIsMergingEnabled;
    bool                                mHasCustomPocketToast;
    bool                                mUseCustomPocketToast;
    bool                                mIsSilent;
    bool                                mIsPersistent;
    ::ToastMessageType                  mType;
    ::std::string                       mTitle;
    ::std::string                       mSubtitle;
    ::std::string                       mMessageId;
    ::Json::Value                       mPropertyBag;
    ::std::string                       mLink;
    ::PlayerMessaging::ButtonActionType mButtonActionType;
    bool                                mHasBeenPressed;
    float                               mTransitInTime;
    float                               mTransitOutTime;
    float                               mAdditionalDisplaySeconds;
    float                               mAlpha;
    float                               mBackgroundAlpha;
    ::glm::vec2                         mStartPosition;
    ::glm::vec2                         mIdlePosition;
    ::glm::vec2                         mEndPosition;
    ::glm::vec2                         mCustomPocketStartPosition;
    ::glm::vec2                         mCustomPocketIdlePosition;
    ::glm::vec2                         mCustomPocketEndPosition;
    ::std::vector<::ToastIconData>      mIconRenderIds;
    ::std::optional<::std::string>      mVisibleButton;
    ::std::string                       mControlId;
    ::std::string                       mPocketControlId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ToastMessage(::ToastMessage const&);

    MCNAPI explicit ToastMessage(::std::string const& message);

#if defined(LL_PLAT_A)
    MCNAPI ToastMessage(::ToastMessageType type, ::std::string const& title, ::std::string const& subtitle);

    MCNAPI ToastMessage(
        ::ToastMessageType   type,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::Json::Value const& propertyBag
    );
#endif

    MCNAPI ToastMessage(
        ::ToastMessageType   type,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::Json::Value const& propertyBag,
        float                displaySeconds
    );

    MCNAPI ToastMessage(
        ::ToastMessageType                  type,
        ::std::string const&                title,
        ::std::string const&                subtitle,
        ::std::string const&                messageId,
        bool                                isSilent,
        ::std::string const&                link,
        ::PlayerMessaging::ButtonActionType buttonActionType
    );

    MCNAPI ~ToastMessage();

    MCNAPI ::ToastMessage& operator=(::ToastMessage const&);

#if defined(LL_PLAT_A)
    MCNAPI ToastMessage(::ToastMessage&&);

    MCNAPI ::ToastMessage& operator=(::ToastMessage&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ToastMessage(::ToastMessageType type, ::std::string const& title, ::std::string const& subtitle);

    ToastMessage(
        ::ToastMessageType   type,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::Json::Value const& propertyBag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToastMessage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ToastMessage const&);

    MCNAPI void* $constructor(::std::string const& message);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ToastMessageType type, ::std::string const& title, ::std::string const& subtitle);

    MCNAPI void* $constructor(
        ::ToastMessageType   type,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::Json::Value const& propertyBag
    );
#endif

    MCNAPI void* $constructor(
        ::ToastMessageType   type,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::Json::Value const& propertyBag,
        float                displaySeconds
    );

    MCNAPI void* $constructor(
        ::ToastMessageType                  type,
        ::std::string const&                title,
        ::std::string const&                subtitle,
        ::std::string const&                messageId,
        bool                                isSilent,
        ::std::string const&                link,
        ::PlayerMessaging::ButtonActionType buttonActionType
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ToastMessage&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
