#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/social/IToastManager.h"
#include "mc/client/social/ToastChannel.h"
#include "mc/client/social/ToastMessage.h"
#include "mc/client/social/ToastMessageType.h"
#include "mc/client/social/ToastState.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/ResourcePackListener.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IToastEventListener;
class IToastListener;
class Option;
class PushNotificationMessage;
class RecipeToastDataViewer;
class ResourcePackManager;
#if defined(LL_PLAT_A)
struct ToastIconData;
#endif
// clang-format on

#if defined(LL_PLAT_C)
class ToastManager : public ::IToastManager,
                     public ::Bedrock::Threading::EnableQueueForMainThread,
                     public ::ResourcePackListener,
                     public ::std::enable_shared_from_this<::ToastManager>
#else
class ToastManager : public ::IToastManager,
                     public ::Bedrock::Threading::EnableQueueForMainThread,
                     public ::std::enable_shared_from_this<::ToastManager>,
                     public ::ResourcePackListener
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                            mClient;
    ::ToastState                                                  mState;
    ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager>          mResourcePackManager;
    ::std::optional<::ToastMessage>                               mCurrentMessage;
    ::std::vector<::ToastMessage>                                 mQueuedToastMessages;
    ::std::optional<::ToastMessage>                               mPersistentToastMessage;
    ::std::vector<::std::pair<::ToastChannel, ::IToastListener*>> mListeners;
    ::std::vector<::gsl::not_null<::IToastEventListener*>>        mEventListeners;
    ::std::unique_ptr<::RecipeToastDataViewer>                    mIconsViewer;
    bool                                                          mToastClicked;
    bool                                                          mToastsEnabled;
    bool                                                          mRefreshPendingInvites;
    bool                                                          mDestroyToast;
    bool                                                          mMatchmakingJoiningToastExpired;
    ::std::chrono::steady_clock::time_point                       mToastStartTime;
    ::std::chrono::steady_clock::time_point                       mToastEndTime;
    float                                                         mDeltaTime;
    ::std::chrono::steady_clock::time_point                       mLastUpdateTimePoint;
    ::Option*                                                     mEnableDebugToastsOption;
    ::std::string                                                 mLongestRecipeText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ToastManager() /*override*/;

    virtual void pushToast(::ToastMessage&& message) /*override*/;

    virtual void pushPersistentToast(::ToastMessage&& message) /*override*/;

    virtual void removePersistentToast() /*override*/;

    virtual bool isEditorModeEnabled() const /*override*/;

    virtual void onActiveResourcePacksChanged(::ResourcePackManager&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ToastManager(
        ::IClientInstance&                                   client,
        ::Option*                                            enableDebugToastsOption,
        ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager> resourcePackManager
    );

    MCNAPI void _destroyToast();

    MCNAPI ::std::string _getNewRecipesText() const;

    MCNAPI void _handleInvite(bool parseJSON);

    MCNAPI bool _isToastAllowed(::ToastMessageType messageType) const;

    MCNAPI void _removePendingPersistentToast();

    MCNAPI void _reportClick();

#if defined(LL_PLAT_A)
    MCNAPI void _sendRemoveToast();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _sendShowToast(bool animateIn);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _sendShowToast(bool const animateIn);
#endif

    MCNAPI void _sendTTS(bool useIndication, ::std::string const& message) const;

    MCNAPI void _setInitialToastValues();

    MCNAPI void _showNewToast();

    MCNAPI void _updateLongestRecipeText();

    MCNAPI void _updatePersistentToast();

#if defined(LL_PLAT_A)
    MCNAPI float getCurrentToastDisplaySeconds() const;

    MCNAPI float getCurrentToastRemainingDuration() const;

    MCNAPI float getCurrentToastTotalDuration() const;

    MCNAPI ::ToastIconData getIconData();

    MCNAPI ::std::string const& getLongestRecipeText() const;
#endif

    MCNAPI ::std::string getMoreRecipesTitle() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getRecipeTitle() const;
#endif

    MCNAPI ::std::string getRecipeTranslationText();

#if defined(LL_PLAT_A)
    MCNAPI bool getRefreshPendingInvites() const;

    MCNAPI ::ToastMessageType getToastMessageType() const;
#endif

    MCNAPI ::ui::ViewRequest handleToastButton();

#if defined(LL_PLAT_A)
    MCNAPI bool hasActiveToast() const;

    MCNAPI bool isToastAllowed(::ToastMessageType messageType) const;
#endif

    MCNAPI void pushNotificationReceived(::PushNotificationMessage const& msg);

#if defined(LL_PLAT_A)
    MCNAPI void registerEventListener(::gsl::not_null<::IToastEventListener*> eventListener);

    MCNAPI void registerListener(::IToastListener* listener, ::ToastChannel channel);

    MCNAPI void setRefreshPendingInvites(bool flag);

    MCNAPI void setToastsEnabled(bool toastsEnabled);

    MCNAPI void toastAnimatedInEvent();

    MCNAPI void toastAnimatedOutEvent();

    MCNAPI void unregisterEventListener(::gsl::not_null<::IToastEventListener*> eventListener);
#endif

    MCNAPI void unregisterListener(::IToastListener* listener);

    MCNAPI void update();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToastManager& operator=(ToastManager const&);
    ToastManager();
    ToastManager(ToastManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IClientInstance&                                   client,
        ::Option*                                            enableDebugToastsOption,
        ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager> resourcePackManager
    );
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
    MCNAPI void $pushToast(::ToastMessage&& message);

    MCNAPI void $pushPersistentToast(::ToastMessage&& message);

    MCNAPI void $removePersistentToast();

    MCNAPI bool $isEditorModeEnabled() const;

    MCNAPI void $onActiveResourcePacksChanged(::ResourcePackManager&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();

    MCNAPI static void** $vftableForResourcePackListener();
#endif
    // NOLINTEND
};
