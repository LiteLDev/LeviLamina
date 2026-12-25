#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ProgressContentType.h"
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/utility/BasicTimer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/packet/ResourcePackResponse.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class ContentView;
class IContentManagerContext;
class MinecraftScreenModel;
class PerfProgressScreenTimer;
namespace Json { class Value; }
namespace Progress { class ProgressTips; }
// clang-format on

class ProgressScreenController : public ::MinecraftScreenController {
public:
    // ProgressScreenController inner types define
#if defined(LL_PLAT_C)
    using ProgressDurationPair = ::std::pair<::std::string, float>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool const                                                    mSendProgressTelem;
    ::std::chrono::steady_clock::time_point                       mProgressHandlerStartTime;
    ::std::vector<::std::pair<::std::string, float>>              mProgressHandlerTimes;
    bool                                                          mInitiated;
    bool                                                          mNext;
    bool                                                          mForceRenderBelow;
    float                                                         mBackgroundFillAlpha;
    int64                                                         mLocatingStartTime;
    ::std::string                                                 mCalledFrom;
    ::std::unique_ptr<::ProgressHandler>                          mProgressHandler;
    ::std::deque<::std::unique_ptr<::ProgressHandler>>            mProgressHandlerList;
    float                                                         mAccumulatedProgressPercentageForHandlers;
    int                                                           mTotalNumberOfProgressHandlers;
    ::std::unique_ptr<::IContentManagerContext>                   mContentManagerContext;
    ::ContentView*                                                mRealmsContentView;
    ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips>       mProgressTips;
    ::BasicTimer                                                  mLoadingTitleTimer;
    int                                                           mLoadingTitleSuffixIndex;
    bool                                                          mUseLoadingTipMessage;
    bool                                                          mRealmsPlusExpired;
    bool                                                          mHasLoadedProgressMessages;
    bool                                                          mCurrentMessageIsRealms;
    bool                                                          mIsRealmsScreen;
    ::std::string                                                 mCurrentProgressMessage;
    float                                                         mCustomObfuscateTime;
    int64                                                         mLastProgressMessageUpdate;
    int64 const                                                   mProgressMessageInterval;
    int64                                                         mLastAudioProgressNotificationUpdate;
    bool                                                          mResourcePackPacketReceived;
    ::std::vector<::std::string>                                  mRequiredPackList;
    ::std::vector<::std::string>                                  mOptionalPackList;
    ::std::vector<bool>                                           mOptionalPackSelected;
    ::ll::UntypedStorage<8, 32>                                   mCPUBoost;
    bool                                                          mHasTicked;
    bool                                                          mIsCancellable;
    bool                                                          mAllowSmallDownloads;
    bool                                                          mPrecachedGameplayScreens;
    bool                                                          mDisconnectScreenDisplayed;
    ::ProgressContentType                                         mProgressContentType;
    ::GameType                                                    mGameType;
    ::ResourcePackResponse                                        mLastUserChoiceDownloadResponse;
    bool                                                          mLastUserChoiceOptionalPacks;
    bool                                                          mLastUserChoiceForceServerPacks;
    bool                                                          mDownloadAlreadyConfirmedByUser;
    bool                                                          mCurrentlyShowAddonWarning;
    bool                                                          mServerJoined;
    ::gsl::not_null<::std::shared_ptr<::PerfProgressScreenTimer>> mScreenTimer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProgressScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual bool _getGamepadHelperVisible() const /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>      progressInterfaces,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool                                                    sendsProgressTelemetry,
        bool                                                    loadAssets,
        bool                                                    useLoadingTipMessage,
        bool                                                    realmsPlusExpired,
        bool                                                    allowSmallDownloads,
        bool                                                    realmsProgressScreen,
        ::ProgressContentType                                   contentType,
        ::GameType                                              gameType,
        bool                                                    isCancellable
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>      progressInterfaces,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool const                                              sendsProgressTelemetry,
        bool const                                              loadAssets,
        bool                                                    useLoadingTipMessage,
        bool                                                    realmsPlusExpired,
        bool                                                    allowSmallDownloads,
        bool                                                    realmsProgressScreen,
        ::ProgressContentType                                   contentType,
        ::GameType                                              gameType,
        bool                                                    isCancellable
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::unique_ptr<::ProgressHandler>                    progressInterface,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool                                                    sendsProgressTelemetry,
        bool                                                    loadAssets,
        bool                                                    forceRenderBelow,
        bool                                                    isCancellable,
        float                                                   backgroundFillAlpha
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::unique_ptr<::ProgressHandler>                    progressInterface,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool const                                              sendsProgressTelemetry,
        bool const                                              loadAssets,
        bool                                                    forceRenderBelow,
        bool                                                    isCancellable,
        float                                                   backgroundFillAlpha
    );
#endif

    MCNAPI bool _isInCancellableState() const;

    MCNAPI void _openConfirmationDialog();

#if defined(LL_PLAT_A)
    MCNAPI void _registerEventHandlers();

    MCNAPI void _registerProgressBindings();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _setupProgressScreen(bool loadAssets);
#endif

    MCNAPI void _updateProgressMessage(int64 const& timeNow, bool force);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProgressScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>      progressInterfaces,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool                                                    sendsProgressTelemetry,
        bool                                                    loadAssets,
        bool                                                    useLoadingTipMessage,
        bool                                                    realmsPlusExpired,
        bool                                                    allowSmallDownloads,
        bool                                                    realmsProgressScreen,
        ::ProgressContentType                                   contentType,
        ::GameType                                              gameType,
        bool                                                    isCancellable
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>      progressInterfaces,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool const                                              sendsProgressTelemetry,
        bool const                                              loadAssets,
        bool                                                    useLoadingTipMessage,
        bool                                                    realmsPlusExpired,
        bool                                                    allowSmallDownloads,
        bool                                                    realmsProgressScreen,
        ::ProgressContentType                                   contentType,
        ::GameType                                              gameType,
        bool                                                    isCancellable
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::unique_ptr<::ProgressHandler>                    progressInterface,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool                                                    sendsProgressTelemetry,
        bool                                                    loadAssets,
        bool                                                    forceRenderBelow,
        bool                                                    isCancellable,
        float                                                   backgroundFillAlpha
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        ::std::string const&                                    calledFrom,
        ::std::unique_ptr<::ProgressHandler>                    progressInterface,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips,
        bool const                                              sendsProgressTelemetry,
        bool const                                              loadAssets,
        bool                                                    forceRenderBelow,
        bool                                                    isCancellable,
        float                                                   backgroundFillAlpha
    );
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
    MCNAPI void $onCreation();

    MCNAPI void $onOpen();

    MCNAPI void $onLeave();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI bool $_getGamepadHelperVisible() const;

    MCNAPI ::std::string $_getButtonADescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
