#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/IntellisenseHandler.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/gui/screens/controllers/HostOptionStates.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class StringHash;
namespace AppExtensions { class IDevConsoleScreenExtension; }
namespace Json { class Value; }
struct HostOptionSubCommand;
// clang-format on

class ChatScreenController : public ::ClientInstanceScreenController {
public:
    // ChatScreenController inner types define
    enum class SelectionDirection : int {
        Next     = 0,
        Previous = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                  mCurrentMessage;
    ::std::string                                                  mCurrentHistoryPrefix;
    bool                                                           mRefreshChatMessages;
    bool                                                           mLockMessagesUpdates;
    bool                                                           mScrollChatToBottom;
    bool                                                           mHasUnreadMessages;
    uint64                                                         mCurrentSentMessageIndex;
    bool                                                           mNeedsLayoutUpdate;
    bool                                                           mLastKeyboardActive;
    bool                                                           mUpdateCoordinateUI;
    bool                                                           mIsDevConsole;
    bool                                                           mSendMessage;
    bool                                                           mUpdateIntellisense;
    ::IntellisenseHandler                                          mIntellisense;
    ::HostOptionStates                                             mCurrentHostOption;
    ::std::vector<::std::string>                                   mHostCommands;
    uint                                                           mExpectedCommandDepth;
    ::std::string                                                  mTeleportWhoName;
    ::std::string                                                  mTeleportWhereName;
    ::std::string                                                  mDeferedCollectionFocusName;
    int                                                            mDeferedCollectionFocusIndex;
    bool                                                           mWaitOneTick;
    bool                                                           mChatTextBoxNeedsUpdate;
    ::Vec3                                                         mPositionCoordinates;
    ::std::optional<::BlockPos>                                    mFacingCoordinates;
    ::std::vector<::std::pair<::HostOptionStates, ::std::string>>  mMainHostButtons;
    ::Bedrock::PubSub::Subscription                                mProfanityToggleSubscription;
    bool                                                           mShouldUseFilteredMessage;
    ::std::unique_ptr<::AppExtensions::IDevConsoleScreenExtension> mDevConsoleScreenExtension;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChatScreenController() /*override*/;

    virtual void onInit() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChatScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel>                 model,
        bool                                                           openWithCommand,
        bool                                                           isDevConsole,
        ::std::unique_ptr<::AppExtensions::IDevConsoleScreenExtension> devConsoleScreenExtension
    );

    MCNAPI void _getBottomButtonFocusOverrideDown(::std::string& focusOverride);

    MCNAPI void _getBottomButtonFocusOverrideUp(::std::string& focusOverride, uint64 lastIndex);

    MCNAPI ::std::string _getExitMessage() const;

    MCNAPI ::std::string _getSendMessage() const;

    MCNAPI void _handleChatMessage(::std::string const& message, ::std::string const& ttsMessage);

    MCNAPI void _handleSelectSentMessage(::ChatScreenController::SelectionDirection direction);

#if defined(LL_PLAT_C)
    MCNAPI void _registerBindings();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindingsHostOptions();
#endif

    MCNAPI void _registerBindingsSubCommand(
        ::std::vector<::HostOptionSubCommand>& subCommandButtons,
        ::StringHash const&                    gridName,
        ::StringHash const&                    collectionName
    );

#if defined(LL_PLAT_C)
    MCNAPI void _registerSubControllers();
#endif

    MCNAPI void _sendChatMessage();

    MCNAPI void _teleportWhereHelper();

    MCNAPI void _teleportWhoHelper();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChatScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel>                 model,
        bool                                                           openWithCommand,
        bool                                                           isDevConsole,
        ::std::unique_ptr<::AppExtensions::IDevConsoleScreenExtension> devConsoleScreenExtension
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
    MCNAPI void $onInit();

    MCNAPI void $onOpen();

    MCNAPI void $onEntered();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::ui::DirtyFlag $tick();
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
