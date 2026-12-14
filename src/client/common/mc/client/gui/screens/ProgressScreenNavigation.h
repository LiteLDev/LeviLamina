#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/events/OnlineSafetyDialogVisibility.h"
#include "mc/client/gui/ProgressContentType.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class ISceneStack;
class ProgressHandler;
class SceneFactory;
namespace OreUI { class Router; }
namespace World { struct RealmsJoinData; }
// clang-format on

namespace ui {

class ProgressScreenNavigation : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::SceneFactory&                                                 mSceneFactory;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> mGetSceneStack;
    ::OreUI::Router&                                                mRouter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProgressScreenNavigation() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProgressScreenNavigation(
        ::SceneFactory&                                                 sceneFactory,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> getSceneStackCallback,
        ::OreUI::Router&                                                router
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void leaveProgressScreen();

#if defined(LL_PLAT_C)
    MCNAPI void navigateToJoinLanServerProgressScreen(
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void navigateToJoinLanServerProgressScreen(
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        ::OnlineSafetyDialogVisibility const onlineSafetyDialogVisibility
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void navigateToJoinServerProgressScreen(
        ::std::deque<::std::unique_ptr<::ProgressHandler>> connectHandlers,
        bool                                               allowSmallDownloads,
        ::OnlineSafetyDialogVisibility                     onlineSafetyDialogVisibility
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void navigateToJoinServerProgressScreen(
        ::std::deque<::std::unique_ptr<::ProgressHandler>> connectHandlers,
        bool const                                         allowSmallDownloads,
        ::OnlineSafetyDialogVisibility const               onlineSafetyDialogVisibility
    );
#endif

    MCNAPI void navigateToRealmsWarningScreen(::World::RealmsJoinData& realmsJoinData);

#if defined(LL_PLAT_C)
    MCNAPI void navigateToRealmsWorldProgressScreen(
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool                                 isRealmsPlusExpired,
        ::std::function<void()>              onlineSafetyCancelledCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void navigateToRealmsWorldProgressScreen(
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool const                           isRealmsPlusExpired,
        ::std::function<void()>              onlineSafetyCancelledCallback
    );
#endif

    MCNAPI void navigateToTimelineRequirementScreen(::std::string const& realmId);

    MCNAPI void pushProgressScreen(
        ::std::string const&  screenTitle,
        ::std::string const&  eventName,
        ::ProgressContentType contentType,
        ::GameType            gameType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProgressScreenNavigation& operator=(ProgressScreenNavigation const&);
    ProgressScreenNavigation();
    ProgressScreenNavigation(ProgressScreenNavigation const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::SceneFactory&                                                 sceneFactory,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::ISceneStack>()> getSceneStackCallback,
        ::OreUI::Router&                                                router
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ui
