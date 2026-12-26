#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/gui/ContentLogMessage.h"
#include "mc/util/HudElement.h"

// auto generated inclusion list
#include "mc/client/game/CoordinateCaptureType.h"
#include "mc/client/game/IConfigListener.h"
#include "mc/client/gui/GuiMessage.h"
#include "mc/client/gui/ScreenSizeData.h"
#include "mc/client/gui/SoundDirection.h"
#include "mc/client/gui/TitleMessage.h"
#include "mc/client/gui/screens/MenuPointer.h"
#include "mc/client/gui/screens/controllers/ModalScreenData.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/input/RectangleArea.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#if defined(LL_PLAT_A)
#include "mc/util/HudElement.h"
#endif
#include "mc/util/HudVisibility.h"
#include "mc/util/ProfanityFilterContext.h"
#include "mc/world/ContainerID.h"
#include "mc/world/actor/player/PlayerInventorySlotData.h"

// auto generated forward declare list
// clang-format off
class Config;
class DevConsoleLogger;
class IClientInstance;
#if defined(LL_PLAT_A)
class IOptionRegistry;
class ItemStackBase;
#endif
class TextObjectRoot;
class Vec2;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace cg::math { template <typename T0> struct Rect; }
struct ContentLogMessage;
// clang-format on

class GuiData : public ::IConfigListener, public ::AppPlatformListener, public ::Bedrock::EnableNonOwnerReferences {
#ifndef LL_PLAT_A
public:
    LLAPI void setHudVisibilityState(::std::vector<::HudElement> const& elements, ::HudVisibility visibility);

    LLNDAPI bool isHudElementVisible(::HudElement element) const;
#endif

public:
    // GuiData inner types declare
    // clang-format off
    struct MessageConfig;
    // clang-format on

    // GuiData inner types define
    struct MessageConfig {
    public:
        // member variables
        // NOLINTBEGIN
        ::GuiMessage::MessageType      messageType;
        ::std::string                  username;
        ::std::string                  message;
        ::std::optional<::std::string> filteredMessage;
        ::std::string                  ttsMessage;
        float                          lifeTime;
        bool                           forceVisible;
        bool                           ttsRequired;
        ::std::string                  xuid;
        ::std::string const            platformId;
        bool                           enableEmoticonify;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI MessageConfig(
            ::GuiMessage::MessageType             _messageType,
            ::std::string const&                  _username,
            ::std::string const&                  _message,
            ::std::optional<::std::string> const& _filteredMessage,
            ::std::string const&                  _ttsMessage,
            float                                 _lifeTime,
            bool                                  _forceVisible,
            bool                                  _ttsRequired,
            ::std::string const&                  _xuid,
            ::std::string const&                  _platformId
        );

        MCNAPI MessageConfig(::GuiData::MessageConfig const&);

        MCNAPI ~MessageConfig();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MessageConfig& operator=(MessageConfig const&);
        MessageConfig();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::GuiMessage::MessageType             _messageType,
            ::std::string const&                  _username,
            ::std::string const&                  _message,
            ::std::optional<::std::string> const& _filteredMessage,
            ::std::string const&                  _ttsMessage,
            float                                 _lifeTime,
            bool                                  _forceVisible,
            bool                                  _ttsRequired,
            ::std::string const&                  _xuid,
            ::std::string const&                  _platformId
        );

        MCNAPI void* $constructor(::GuiData::MessageConfig const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScreenSizeData                                       mScreenSizeData;
    bool                                                   mScreenSizeDataValid;
    float                                                  mGuiScale;
    float                                                  mInvGuiScale;
    bool                                                   mOverlappingControlsExist;
    bool                                                   mIsCurrentlyActive;
    ::std::set<int>                                        mPostedErrors;
    ::MenuPointer                                          mMenuPointer;
    short                                                  mPointerX;
    short                                                  mPointerY;
    bool                                                   mHasShowPreexistingMessages;
    bool                                                   mToolbarWasRendered;
    int                                                    mPrevSelectedSlot;
    ::ContainerID                                          mPrevSelectedInventoryContainer;
    int                                                    mFlashSlotId;
    double                                                 mFlashSlotStartTime;
    ::IClientInstance&                                     mClient;
    ::RectangleArea                                        mToolbarArea;
    ::RectangleArea                                        mToolbarAreaContainer;
    ::std::string                                          mLastPopupText;
    ::std::string                                          mLastPopupSubtitleText;
    ::std::string                                          mLastJukeboxPopupText;
    ::std::string                                          mLastJukeboxPopupSubtitleText;
    int                                                    mTickCount;
    float                                                  mItemNameOverlayTime;
    float                                                  mJukeboxNameOverlayTime;
    bool                                                   mPopupNoticeDirty;
    bool                                                   mJukeboxPopupNoticeDirty;
    ::std::vector<::GuiMessage>                            mGuiMessages;
    ::std::vector<::GuiMessage>                            mSubtitleMessages;
    ::std::vector<::std::string>                           mDevConsoleMessages;
    int                                                    mMaxDevConsoleMessages;
    ::std::vector<::ContentLogMessage>                     mContentLogMessages;
    uint64                                                 mContentLogErrorCount;
    ::std::vector<::std::string>                           mPerfTurtleMessages;
    ::std::optional<::ModalScreenData>                     mModalScreenData;
    ::TitleMessage                                         mTitleMessage;
    ::std::array<::HudVisibility, 13>                      mHudVisibilityState;
    uint                                                   mServerSettingsId;
    ::std::string                                          mServerSettings;
    bool                                                   mMuteChat;
    float                                                  mCurrentDropTicks;
    ::PlayerInventorySlotData                              mCurrentDropSlot;
    ::PlayerInventorySlotData                              mLastSelectedSlot;
    bool                                                   mShowProgress;
    ::std::string                                          mTipMessage;
    float                                                  mTipMessageLength;
    ::mce::Mesh                                            mRcFeedbackOuter;
    ::mce::Mesh                                            mRcFeedbackInner;
    ::mce::Mesh                                            mVignette;
    ::mce::MaterialPtr                                     mInvFillMat;
    ::mce::MaterialPtr                                     mCursorMat;
    ::Bedrock::NotNullNonOwnerPtr<::DevConsoleLogger>      mDevConsoleLogger;
    ::std::chrono::steady_clock::time_point                mLastTickTime;
    ::std::map<::std::string, ::std::vector<::GuiMessage>> mDelayedMessages;
    ::std::vector<::std::string>                           mQueuedDevConsoleMessages;
    ::std::mutex                                           mQueuedDevMessagesMutex;
    bool                                                   mUseEditorGuiScale;
    ::RectangleArea                                        mHUDHotbarRectangle;
    ::CoordinateCaptureType                                mCoordinateCaptureType;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnGuiScaleUpdatedPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mServerFormDataAvailable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onConfigChanged(::Config const& c) /*override*/;

    virtual ~GuiData() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GuiData(::IClientInstance& client);

    MCNAPI void _addMessage(::GuiMessage message, ::ProfanityFilterContext profanityFilterContext);

    MCNAPI void _addMessage(::GuiData::MessageConfig messageConfig, ::ProfanityFilterContext profanityFilterContext);

#if defined(LL_PLAT_C)
    MCNAPI void _setSubtitleInternal(::std::string const& subtitle, ::std::optional<::std::string> filteredSubtitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _setSubtitleInternal(::std::string const& subtitle, ::std::optional<::std::string> const filteredSubtitle);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _setTitleInternal(::std::string const& title, ::std::optional<::std::string> filteredTitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setTitleInternal(::std::string const& title, ::std::optional<::std::string> const filteredTitle);

    MCNAPI void _tickDelayedMessages();

    MCNAPI void _tickItemDrop();

    MCNAPI void addContentLogMessage(::ContentLogMessage const& message);

    MCNAPI void addDevConsoleMessage(::std::string const& message);
#endif

    MCNAPI void addSubtitle(::std::string const& message, ::SoundDirection direction, bool isLocalPlayer);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    float calculateGuiScale(
        ::Vec2 const&                  totalScreenSize,
        ::Vec2 const&                  safeZone,
        ::cg::math::Rect<float> const& clientViewportModifiers
    );

    MCNAPI int calculateMaxGuiScaleIndex(::Vec2 const& screenSize) const;

    MCNAPI int calculateOptimalGuiScaleIndex(::Vec2 const& safezoneClientScreenSize) const;

#if defined(LL_PLAT_A)
    MCNAPI float ceilAlignToScreenPixel(float v) const;

    MCNAPI ::Vec2 ceilToGuiScale(::Vec2 const& screenSize) const;

    MCNAPI void clearContentLogMessages();

    MCNAPI void clearDevConsoleScreenMessages();
#endif

    MCNAPI void clearPlayerMessages();

    MCNAPI void clearSessionState();

#if defined(LL_PLAT_A)
    MCNAPI void clearTitle();

    MCNAPI void clearTitleMessages();

    MCNAPI void consumeScreenModal(::ModalScreenData& modalData);
#endif

    MCNAPI void displayAnnouncementMessage(
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        ::std::string const&                  xuid,
        ::std::string const&                  platformId
    );

    MCNAPI void displayChatMessage(
        ::std::string const&                  author,
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        ::std::string const&                  xuid,
        ::std::string const&                  platformId
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void displayClientMessage(
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        bool                                  ttsRequired
    );

    MCNAPI void displayDevConsoleMessage(::std::string const& messages);

    MCNAPI void displayLocalizableMessage(
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        ::std::vector<::std::string> const&   params
    );

    MCNAPI void
    displayLocalizedMessage(::std::string const& message, ::std::optional<::std::string> const& filteredMessage);

    MCNAPI void displaySystemMessage(
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        ::std::string const&                  ttsMessage,
        ::ProfanityFilterContext              profanityFilterContext
    );

    MCNAPI void displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    xuid,
        ::std::string const&    platformId
    );

    MCNAPI void displayTextObjectWhisperMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    xuid,
        ::std::string const&    platformId
    );

    MCNAPI void displayTextObjectWhisperMessage(
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

    MCNAPI void displayWhisperMessage(
        ::std::string const&                  author,
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage,
        ::std::string const&                  xuid,
        ::std::string const&                  platformId
    );

#if defined(LL_PLAT_A)
    MCNAPI void flashSlot(int slotId);

    MCNAPI float floorAlignToScreenPixel(float v) const;
#endif

    MCNAPI void flushQueuedDevConsoleMessages();

    MCNAPI int getClampedGuiScaleOffset() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec2 getClientWindowOffset() const;

    MCNAPI ::std::vector<::ContentLogMessage> const& getContentLogMessages() const;

    MCNAPI ::CoordinateCaptureType getCoordinateCaptureType() const;

    MCNAPI ::PlayerInventorySlotData getCurrentDropSlot() const;

    MCNAPI float getCurrentDropTicks() const;

    MCNAPI ::mce::MaterialPtr const& getCursorMat() const;

    MCNAPI ::std::vector<::std::string> const& getDevConsoleScreenMessages();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) float getGuiScale() const;

#if defined(LL_PLAT_A)
    MCNAPI ::RectangleArea const& getHUDHotbarRectangle() const;

    MCNAPI ::std::array<::HudVisibility, 13> const& getHudVisibilityState() const;

    MCNAPI ::mce::MaterialPtr const& getInvFillMat() const;

    MCNAPI float getInvGuiScale() const;

    MCNAPI ::std::string const& getLastChatMessage();

    MCNAPI ::std::string const& getLastContentLogMessage() const;

    MCNAPI ::std::string const& getLastDevConsoleMessage();
#endif

    MCNAPI ::std::string const getLastFilteredChatMessage();

    MCNAPI ::RectangleArea getLayoutCustomizationMainPanelRectangle() const;

#if defined(LL_PLAT_A)
    MCNAPI ::RectangleArea getLayoutCustomizationSubPanelRectangle() const;

    MCNAPI ::std::vector<::GuiMessage>& getMessageList();
#endif

    MCNAPI bool getNewJukeboxPopupNotice(::std::string& message, ::std::string& subtitle);

    MCNAPI bool getNewPopupNotice(::std::string& message, ::std::string& subtitle);

#if defined(LL_PLAT_A)
    MCNAPI uint64 getNumContentLogErrors() const;

    MCNAPI int getNumSlots() const;

    MCNAPI ::IOptionRegistry const& getOptions() const;

    MCNAPI short getPointerX() const;

    MCNAPI short getPointerY() const;

    MCNAPI ::std::vector<::GuiMessage> getPreexistingMessages();

    MCNAPI ::mce::Mesh& getRcFeedbackInner();

    MCNAPI ::mce::Mesh& getRcFeedbackOuter();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::RectangleArea getSafeScreenZoneArea() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ScreenSizeData const& getScreenSizeData() const;

    MCNAPI ::std::string const& getServerSettings();

    MCNAPI uint getServerSettingsId();

    MCNAPI bool getShowProgress() const;

    MCNAPI ::std::vector<::GuiMessage>& getSubtitleList();

    MCNAPI bool getTipMessage(::std::string& message);

    MCNAPI ::TitleMessage const& getTitleMessage() const;

    MCNAPI ::mce::Mesh& getVignette();
#endif

    MCNAPI ::RectangleArea getWYSIWYGBottomHudReservedArea() const;

#if defined(LL_PLAT_A)
    MCNAPI ::RectangleArea getWYSIWYGBottomReservedArea() const;

    MCNAPI ::RectangleArea getWYSIWYGLeftReservedArea() const;

    MCNAPI ::RectangleArea getWYSIWYGRightReservedArea() const;

    MCNAPI ::RectangleArea getWYSIWYGSafeScreenZoneArea() const;
#endif

    MCNAPI ::RectangleArea getWYSIWYGTopReservedArea() const;

#if defined(LL_PLAT_A)
    MCNAPI float getXToScreenRatio(float x) const;

    MCNAPI float getYToScreenRatio(float y) const;
#endif

    MCNAPI bool handleClick();

#if defined(LL_PLAT_A)
    MCNAPI bool hasScreenModal() const;

    MCNAPI bool isHudElementVisible(::HudElement hudElement) const;

    MCNAPI bool isMuteChat() const;

    MCNAPI bool isOddGuiScale() const;
#endif

    MCNAPI void postError(int errCode);

    MCNAPI ::RectangleArea const& recomputeHUDHotbarRectangle(float scale);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerToGuiScaleChangedEvent(::std::function<void()> callback);

    MCNAPI ::Bedrock::PubSub::Subscription registerToServerFormDataAvailableEvent(::std::function<void()> callback);

    MCNAPI void resetTitle();

    MCNAPI bool screenSizeDataValid() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void setActionBarMessage(::std::string const& message, ::std::optional<::std::string> const& filteredMessage);

#if defined(LL_PLAT_A)
    MCNAPI void setCoordinateCaptureType(::CoordinateCaptureType coordinateCaptureType);

    MCNAPI void setHudVisibilityState(::std::vector<::HudElement> const& hudElements, ::HudVisibility hudVisibility);

    MCNAPI void setLastSelectedSlot(int slot, ::ContainerID containerId);

    MCNAPI void setMenuPointerPressed(bool pressed);

    MCNAPI void setMuteChat(bool isMuted);

    MCNAPI void setOverlappingControlsExist(bool overlappingControlsExist);
#endif

    MCNAPI void setScreenSizeData(::ScreenSizeData const& screenSizeData);

#if defined(LL_PLAT_A)
    MCNAPI void setServerSettings(uint const id, ::std::string const& settings);

    MCNAPI void setShowProgress(bool value);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setSubtitle(::std::string const& subtitle, ::std::optional<::std::string> filteredSubtitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSubtitle(::std::string const& subtitle, ::std::optional<::std::string> const filteredSubtitle);
#endif

    MCNAPI void setTextToSpeechEnabled(bool enabled);

#if defined(LL_PLAT_C)
    MCNAPI void setTitle(::std::string const& title, ::std::optional<::std::string> filteredTitle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setTitle(::std::string const& title, ::std::optional<::std::string> const filteredTitle);

    MCNAPI void setTitleAnimationTimes(int fadeInTime, int stayTime, int fadeOutTime);
#endif

    MCNAPI ::RectangleArea setTouchToolbarArea(::RectangleArea const& toolbarArea);

    MCNAPI void showJukeboxPopupNotice(::std::string const& message, ::std::string const& subtitle);

#if defined(LL_PLAT_A)
    MCNAPI void showPopupNotice(::ItemStackBase const& item);
#endif

    MCNAPI void showPopupNotice(::std::string const& message, ::std::string const& subtitle);

#if defined(LL_PLAT_A)
    MCNAPI void showScreenModal(::ModalScreenData&& modalData);
#endif

    MCNAPI void showTipMessage(::std::string const& message);

    MCNAPI void tick();

#if defined(LL_PLAT_A)
    MCNAPI void toggleMuteChat();

    MCNAPI void updateGuiScaleAndScreenSize(
        ::Vec2 const&                  totalScreenSize,
        ::Vec2 const&                  safeZone,
        ::Vec2 const&                  clientScreenSize,
        ::cg::math::Rect<float> const& clientViewportModifiers
    );

    MCNAPI void updatePointerLocation(short x, short y);

    MCNAPI void useEditorGuiScale(bool shouldUse);

    MCNAPI bool wasToolbarClicked() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuiData& operator=(GuiData const&);
    GuiData();
    GuiData(GuiData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int calculateMinimumAllowedScale(int const maxScale);

    MCNAPI static float resolveGuiScale(int index);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::array<float, 8> const& GUI_SCALE_VALUES();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IClientInstance& client);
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
    MCNAPI void $onConfigChanged(::Config const& c);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
