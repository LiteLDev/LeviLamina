#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/oreui/routing/RouteAction.h"
#include "mc/client/gui/screens/interfaces/ISceneStack.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class CachedScenes;
class OptionRegistry;
class SceneStackProxy;
class TaskGroup;
class UIEventCoordinator;
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct ScreenThreshold;
struct TextCharEventData;
// clang-format on

class SceneStack : public ::ISceneStack {
public:
    // SceneStack inner types declare
    // clang-format off
    class SceneStackEvent;
    class FlushScreenEvent;
    class PopRangeOfTypeScreenEvent;
    class PopScreenEvent;
    class PushScreenEvent;
    class ReloadScreenEvent;
    class RouteActionEvent;
    // clang-format on

    // SceneStack inner types define
    class SceneStackEvent {
    public:
        // SceneStackEvent inner types define
        enum class EventType : int {
            Push              = 0,
            Pop               = 1,
            Pop_Range_Of_Type = 2,
            Flush             = 3,
            Reload            = 4,
            RouteAction       = 5,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::SceneStack::SceneStackEvent::EventType mType;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        virtual ~SceneStackEvent() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~SceneStackEvent();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit SceneStackEvent(::SceneStack::SceneStackEvent::EventType);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SceneStackEvent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class FlushScreenEvent : public ::SceneStack::SceneStackEvent {
    public:
        // member variables
        // NOLINTBEGIN
        bool                    mIgnoreNotFlushableFlag;
        bool                    mIgnoreTransitions;
        ::std::function<void()> mPostFlushCallback;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~FlushScreenEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FlushScreenEvent(bool, bool, ::std::function<void()>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FlushScreenEvent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class PopRangeOfTypeScreenEvent : public ::SceneStack::SceneStackEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ui::SceneType mSceneType;
        ::ui::SceneType mSceneTypeExclusions;
        int             mPopCount;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~PopRangeOfTypeScreenEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PopRangeOfTypeScreenEvent(int, ::ui::SceneType, ::ui::SceneType);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PopRangeOfTypeScreenEvent();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class PopScreenEvent : public ::SceneStack::SceneStackEvent {
    public:
        // member variables
        // NOLINTBEGIN
        int                                   mPopCount;
        ::std::optional<::OreUI::RouteAction> mRouteAction;
        ::std::vector<::std::string>          mExpectedScreenNames;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~PopScreenEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PopScreenEvent(int, ::std::optional<::OreUI::RouteAction>, ::std::vector<::std::string> const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PopScreenEvent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class PushScreenEvent : public ::SceneStack::SceneStackEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::AbstractScene>    mScene;
        ::std::optional<::OreUI::RouteAction> mRouteAction;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~PushScreenEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PushScreenEvent(::std::shared_ptr<::AbstractScene>, ::std::optional<::OreUI::RouteAction>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PushScreenEvent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class ReloadScreenEvent : public ::SceneStack::SceneStackEvent {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ReloadScreenEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ReloadScreenEvent() = default;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class RouteActionEvent : public ::SceneStack::SceneStackEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::RouteAction mRouteAction;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~RouteActionEvent() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit RouteActionEvent(::OreUI::RouteAction);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RouteActionEvent();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ISceneStack::SceneElement>                                 mScreenStack;
    ::CachedScenes&                                                            mCachedScreens;
    ::std::vector<::std::unique_ptr<::SceneStack::SceneStackEvent>>            mStackEvents;
    ::std::vector<::std::unique_ptr<::SceneStack::SceneStackEvent>>            mQueuedStackEvents;
    ::std::vector<::ScreenThreshold>                                           mScreenThresholds;
    ::std::unique_ptr<::TaskGroup>                                             mDestroyScreenTaskGroup;
    int                                                                        mActiveStackSize;
    int                                                                        mScheduledScreenPushCount;
    int                                                                        mScheduledScreenPopCount;
    bool                                                                       mScreenNeedsEntrance;
    ::std::string                                                              mLastPoppedScreenName;
    bool                                                                       mChangedThisFrame;
    bool                                                                       mScreenIsTicking;
    bool                                                                       mReloadScenesOnNextPop;
    bool                                                                       mDeferUpdatesUntilNextTick;
    bool                                                                       mBufferTextCharEvents;
    ::std::vector<::TextCharEventData>                                         mBufferedTextCharEventData;
    ::std::weak_ptr<::OptionRegistry>                                          mOptions;
    ::Bedrock::PubSub::Subscription                                            mAsyncLoadOptionSubscription;
    ::Bedrock::PubSub::Subscription                                            mScreenAnimationsSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)>                            mSceneStackDestroyedPublisher;
    ::std::vector<::std::pair<void*, ::std::function<void(::AbstractScene&)>>> mSceneChangeCallbacks;
    ::std::vector<::std::pair<void*, ::std::function<void(::AbstractScene&)>>> mPrePushSceneCallbacks;
    ::std::vector<::std::pair<
        void*,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, ::std::optional<::OreUI::RouteAction>)>>>
                                                                               mPushSceneCallbacks;
    ::std::vector<::std::pair<void*, ::std::function<void(::AbstractScene*)>>> mPrePopSceneCallbacks;
    ::std::vector<::std::pair<
        void*,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, bool, ::std::optional<::OreUI::RouteAction>)>>>
        mPopSceneCallbacks;
    ::std::vector<::std::pair<void*, ::std::function<void(::std::vector<::std::shared_ptr<::AbstractScene>> const&)>>>
                                                                                          mPopRangeSceneCallbacks;
    ::std::vector<::std::pair<void*, ::std::function<void(::OreUI::RouteAction const&)>>> mRouteActionCallbacks;
    ::std::unique_ptr<::SceneStackProxy>                                                  mProxy;
    ::Bedrock::NotNullNonOwnerPtr<::UIEventCoordinator>                                   mUIEventCoordinator;
    ::std::function<bool()>                                                               mGetSuspended;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SceneStack() /*override*/;

    virtual void reload() /*override*/;

    virtual void setOptions(::std::weak_ptr<::OptionRegistry> options) /*override*/;

    virtual void
    registerSceneChangeCallback(void* token, ::std::function<void(::AbstractScene&)> sceneChangeCallback) /*override*/;

    virtual void unregisterSceneChangeCallback(void* token) /*override*/;

    virtual void registerPrePushSceneCallback(
        void*                                   token,
        ::std::function<void(::AbstractScene&)> prePushSceneCallback
    ) /*override*/;

    virtual void unregisterPrePushSceneCallback(void* token) /*override*/;

    virtual void registerPushSceneCallback(
        void* token,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, ::std::optional<::OreUI::RouteAction>)>
            pushSceneCallback
    ) /*override*/;

    virtual void unregisterPushSceneCallback(void* token) /*override*/;

    virtual void
    registerPrePopSceneCallback(void* token, ::std::function<void(::AbstractScene*)> prePopSceneCallback) /*override*/;

    virtual void unregisterPrePopSceneCallback(void* token) /*override*/;

    virtual void registerPopSceneCallback(
        void* token,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, bool, ::std::optional<::OreUI::RouteAction>)>
            popSceneCallback
    ) /*override*/;

    virtual void unregisterPopSceneCallback(void* token) /*override*/;

    virtual void registerPopRangeSceneCallback(
        void*                                                                           token,
        ::std::function<void(::std::vector<::std::shared_ptr<::AbstractScene>> const&)> popRangeSceneCallback
    ) /*override*/;

    virtual void unregisterPopRangeSceneCallback(void* token) /*override*/;

    virtual void registerRouteActionCallback(
        void*                                              token,
        ::std::function<void(::OreUI::RouteAction const&)> routeActionCallback
    ) /*override*/;

    virtual void unregisterRouteActionCallback(void* token) /*override*/;

    virtual void forEachVisibleScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        bool                                          tickedLastFrame,
        bool                                          splitscreenRenderBypassThisFrame
    ) /*override*/;

    virtual void forEachScreen(::brstd::function_ref<bool(::AbstractScene&)> callback, bool topDown) /*override*/;

    virtual void forEachScreenConst(::brstd::function_ref<bool(::AbstractScene const&)> callback, bool topDown) const
        /*override*/;

    virtual void forEachAlwaysAcceptInputScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        ::AbstractScene const*                        ignoreScreen
    ) /*override*/;

    virtual void
    forEachAlwaysAcceptInputScreenWithTop(::brstd::function_ref<void(::AbstractScene&)> callback) /*override*/;

    virtual void pushScreenWithRouteAction(
        ::std::shared_ptr<::AbstractScene> newScreen,
        ::OreUI::RouteAction const&        routeAction
    ) /*override*/;

    virtual void popScreenWithRouteAction(::OreUI::RouteAction const& routeAction) /*override*/;

    virtual void scheduleRouteAction(::OreUI::RouteAction const& routeAction) /*override*/;

    virtual void pushScreen(::std::shared_ptr<::AbstractScene> newScreen, bool flush) /*override*/;

    virtual void schedulePopScreen(int totalPopNumber) /*override*/;

    virtual void
    schedulePopScreenWithExpectedNames(::std::vector<::std::string> const& expectedScreenNames) /*override*/;

    virtual void flushStack(::ISceneStack::FlushMode mode, ::std::function<void()> postFlushCallback) /*override*/;

    virtual void deferUpdatesUntilNextTick() /*override*/;

    virtual ::std::optional<uint64> getFirstSceneIndexOfSceneType(::ui::SceneType sceneType) const /*override*/;

#if defined(LL_PLAT_C)
    virtual bool popScreensBackTo(::ui::SceneType sceneType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool popScreensBackTo(::ui::SceneType const sceneType) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual bool popScreensBackToFirstInstanceOf(::ui::SceneType sceneType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool popScreensBackToFirstInstanceOf(::ui::SceneType const sceneType) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual bool popTopScreensOfType(::ui::SceneType sceneType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool popTopScreensOfType(::ui::SceneType const sceneType) /*override*/;
#endif

    virtual bool update() /*override*/;

    virtual void resetScreenChangeDirtyFlag() /*override*/;

    virtual bool hasChangedThisFrame() const /*override*/;

    virtual bool isEmpty() const /*override*/;

    virtual uint64 getSize() const /*override*/;

    virtual void setScreenTickingFlag(bool screenIsTicking) /*override*/;

    virtual bool getScreenTickingFlag() const /*override*/;

    virtual ::ui::SceneType getNonTerminatingSceneType() const /*override*/;

    virtual ::std::vector<::std::string> getScreenNames() const /*override*/;

    virtual ::std::vector<::std::string> getScreenTelemetryNames() const /*override*/;

    virtual ::std::string getScreenName() const /*override*/;

    virtual ::std::string getScreenTelemetry() const /*override*/;

    virtual ::std::string const& getLastPoppedScreenName() const /*override*/;

    virtual void handleLicenseChanged() /*override*/;

    virtual void onGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::AbstractScene* getTopScene() /*override*/;

    virtual ::AbstractScene const* getTopScene() const /*override*/;

    virtual ::std::shared_ptr<::AbstractScene> getTopSceneShared() const /*override*/;

    virtual ::AbstractScene* getActiveScene() /*override*/;

    virtual ::AbstractScene const* getActiveScene() const /*override*/;

    virtual ::std::shared_ptr<::AbstractScene> getSharedNonTerminatingActiveScene() /*override*/;

    virtual ::std::shared_ptr<::AbstractScene const> const getSharedNonTerminatingActiveScene() const /*override*/;

    virtual ::gsl::span<::ISceneStack::SceneElement const> getScreenStackView() const /*override*/;

    virtual ::std::vector<::ISceneStack::PendingSceneStackChange> getPendingSceneStackChanges() const /*override*/;

    virtual int getScheduledPopCount() const /*override*/;

    virtual bool isScreenReplaceable() const /*override*/;

    virtual void handleTextChar(::std::string_view inputUtf8) /*override*/;

    virtual void setBufferTextCharEvents(bool pushTextCharEvents) /*override*/;

    virtual bool isBufferingTextCharEvents() const /*override*/;

    virtual bool isOnSceneStack(::ui::SceneType sceneType) const /*override*/;

    virtual bool isOnSceneStack(::std::string_view screenName) const /*override*/;

    virtual ::SceneStackProxy* getProxy() /*override*/;

    virtual bool hasScheduledScreens() const /*override*/;

    virtual bool hasScheduledEvents() const /*override*/;

    virtual void setScreenThreshold(::ScreenThreshold const& screenThreshold) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerSceneStackDestroyedListener(::std::function<void()> callback) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SceneStack(
        ::CachedScenes&                                                       cachedScenes,
        ::Bedrock::NotNullNonOwnerPtr<::UIEventCoordinator> const&            uiEventCoordinator,
        ::std::function<bool()> const&                                        getSuspended,
        ::std::function<::std::unique_ptr<::TaskGroup>(::std::string)> const& taskGroupProvider
    );

    MCNAPI bool _animationsEnabled() const;

    MCNAPI bool _popScreens(
        int&                                  popCount,
        bool                                  ignoreTransitions,
        ::std::optional<::OreUI::RouteAction> routeAction,
        ::std::vector<::std::string> const&   expectedScreenNames
    );

    MCNAPI void _schedulePopScreen(
        int                                   totalPopNumber,
        ::std::optional<::OreUI::RouteAction> routeAction,
        ::std::vector<::std::string> const&   expectedScreenNames
    );

    MCNAPI void _schedulePushScreen(
        ::std::shared_ptr<::AbstractScene>    newScreen,
        bool                                  flush,
        ::std::optional<::OreUI::RouteAction> routeAction
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SceneStack& operator=(SceneStack const&);
    SceneStack();
    SceneStack(SceneStack const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _forEachVisibleScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        ::std::function<::AbstractScene*(int)>        getScreen,
        bool,
        bool   splitscreenRenderBypassThisFrame,
        uint64 topStackIndex,
        uint64 startIndex,
        uint64 endIndex,
        bool   renderDrawLastScreens
    );

    MCNAPI static void forEachVisibleScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        ::std::function<::AbstractScene*(int)>        getScreen,
        bool                                          tickedLastFrame,
        bool                                          splitscreenRenderBypassThisFrame,
        int                                           size
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::CachedScenes&                                                       cachedScenes,
        ::Bedrock::NotNullNonOwnerPtr<::UIEventCoordinator> const&            uiEventCoordinator,
        ::std::function<bool()> const&                                        getSuspended,
        ::std::function<::std::unique_ptr<::TaskGroup>(::std::string)> const& taskGroupProvider
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reload();

    MCNAPI void $setOptions(::std::weak_ptr<::OptionRegistry> options);

    MCNAPI void $registerSceneChangeCallback(void* token, ::std::function<void(::AbstractScene&)> sceneChangeCallback);

    MCNAPI void $unregisterSceneChangeCallback(void* token);

    MCNAPI void
    $registerPrePushSceneCallback(void* token, ::std::function<void(::AbstractScene&)> prePushSceneCallback);

    MCNAPI void $unregisterPrePushSceneCallback(void* token);

    MCNAPI void $registerPushSceneCallback(
        void* token,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, ::std::optional<::OreUI::RouteAction>)>
            pushSceneCallback
    );

    MCNAPI void $unregisterPushSceneCallback(void* token);

    MCNAPI void $registerPrePopSceneCallback(void* token, ::std::function<void(::AbstractScene*)> prePopSceneCallback);

    MCNAPI void $unregisterPrePopSceneCallback(void* token);

    MCNAPI void $registerPopSceneCallback(
        void* token,
        ::std::function<void(::std::shared_ptr<::AbstractScene>, bool, ::std::optional<::OreUI::RouteAction>)>
            popSceneCallback
    );

    MCNAPI void $unregisterPopSceneCallback(void* token);

    MCNAPI void $registerPopRangeSceneCallback(
        void*                                                                           token,
        ::std::function<void(::std::vector<::std::shared_ptr<::AbstractScene>> const&)> popRangeSceneCallback
    );

    MCNAPI void $unregisterPopRangeSceneCallback(void* token);

    MCNAPI void
    $registerRouteActionCallback(void* token, ::std::function<void(::OreUI::RouteAction const&)> routeActionCallback);

    MCNAPI void $unregisterRouteActionCallback(void* token);

    MCNAPI void $forEachVisibleScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        bool                                          tickedLastFrame,
        bool                                          splitscreenRenderBypassThisFrame
    );

    MCNAPI void $forEachScreen(::brstd::function_ref<bool(::AbstractScene&)> callback, bool topDown);

    MCNAPI void $forEachScreenConst(::brstd::function_ref<bool(::AbstractScene const&)> callback, bool topDown) const;

    MCNAPI void $forEachAlwaysAcceptInputScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        ::AbstractScene const*                        ignoreScreen
    );

    MCNAPI void $forEachAlwaysAcceptInputScreenWithTop(::brstd::function_ref<void(::AbstractScene&)> callback);

    MCNAPI void
    $pushScreenWithRouteAction(::std::shared_ptr<::AbstractScene> newScreen, ::OreUI::RouteAction const& routeAction);

    MCNAPI void $popScreenWithRouteAction(::OreUI::RouteAction const& routeAction);

    MCNAPI void $scheduleRouteAction(::OreUI::RouteAction const& routeAction);

    MCNAPI void $pushScreen(::std::shared_ptr<::AbstractScene> newScreen, bool flush);

    MCNAPI void $schedulePopScreen(int totalPopNumber);

    MCNAPI void $schedulePopScreenWithExpectedNames(::std::vector<::std::string> const& expectedScreenNames);

    MCNAPI void $flushStack(::ISceneStack::FlushMode mode, ::std::function<void()> postFlushCallback);

    MCNAPI void $deferUpdatesUntilNextTick();

    MCNAPI ::std::optional<uint64> $getFirstSceneIndexOfSceneType(::ui::SceneType sceneType) const;

#if defined(LL_PLAT_C)
    MCNAPI bool $popScreensBackTo(::ui::SceneType sceneType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $popScreensBackTo(::ui::SceneType const sceneType);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $popScreensBackToFirstInstanceOf(::ui::SceneType sceneType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $popScreensBackToFirstInstanceOf(::ui::SceneType const sceneType);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $popTopScreensOfType(::ui::SceneType sceneType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $popTopScreensOfType(::ui::SceneType const sceneType);
#endif

    MCNAPI bool $update();

    MCNAPI void $resetScreenChangeDirtyFlag();

    MCNAPI bool $hasChangedThisFrame() const;

    MCNAPI bool $isEmpty() const;

    MCNAPI uint64 $getSize() const;

    MCNAPI void $setScreenTickingFlag(bool screenIsTicking);

    MCNAPI bool $getScreenTickingFlag() const;

    MCNAPI ::ui::SceneType $getNonTerminatingSceneType() const;

    MCNAPI ::std::vector<::std::string> $getScreenNames() const;

    MCNAPI ::std::vector<::std::string> $getScreenTelemetryNames() const;

    MCNAPI ::std::string $getScreenName() const;

    MCNAPI ::std::string $getScreenTelemetry() const;

    MCNAPI ::std::string const& $getLastPoppedScreenName() const;

    MCNAPI void $handleLicenseChanged();

    MCNAPI void $onGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::AbstractScene* $getTopScene();

    MCNAPI ::AbstractScene const* $getTopScene() const;

    MCNAPI ::std::shared_ptr<::AbstractScene> $getTopSceneShared() const;

    MCNAPI ::AbstractScene* $getActiveScene();

    MCNAPI ::AbstractScene const* $getActiveScene() const;

    MCNAPI ::std::shared_ptr<::AbstractScene> $getSharedNonTerminatingActiveScene();

    MCNAPI ::std::shared_ptr<::AbstractScene const> const $getSharedNonTerminatingActiveScene() const;

    MCNAPI ::gsl::span<::ISceneStack::SceneElement const> $getScreenStackView() const;

    MCNAPI ::std::vector<::ISceneStack::PendingSceneStackChange> $getPendingSceneStackChanges() const;

    MCNAPI int $getScheduledPopCount() const;

    MCNAPI bool $isScreenReplaceable() const;

    MCNAPI void $handleTextChar(::std::string_view inputUtf8);

    MCNAPI void $setBufferTextCharEvents(bool pushTextCharEvents);

    MCNAPI bool $isBufferingTextCharEvents() const;

    MCNAPI bool $isOnSceneStack(::ui::SceneType sceneType) const;

    MCNAPI bool $isOnSceneStack(::std::string_view screenName) const;

    MCNAPI ::SceneStackProxy* $getProxy();

    MCNAPI bool $hasScheduledScreens() const;

    MCNAPI bool $hasScheduledEvents() const;

    MCNAPI void $setScreenThreshold(::ScreenThreshold const& screenThreshold);

    MCNAPI ::Bedrock::PubSub::Subscription $registerSceneStackDestroyedListener(::std::function<void()> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
