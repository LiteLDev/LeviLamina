#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class INetworkGameConnector;
class ResourcePackManager;
namespace Social { class IUserManager; }
struct StoreDataDrivenScreenParams;
// clang-format on

class IMinecraftScreenModel {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IMinecraftScreenModel() = default;

    virtual ::SubClientId getSubClientId() const = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> getUserManager() = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const getUserManager() const = 0;

    virtual void
    navigateToStoreDataDrivenScreen(::StoreDataDrivenScreenParams const& params, bool forceDisableProgressScreen) = 0;

    virtual bool tryNavigateToProfileScreen() = 0;

    virtual bool tryNavigateToSafeZoneScreenOnFirstSignin() = 0;

    virtual void prepareToNavigateToGamePlayScreen() = 0;

    virtual void navigateToGamePlayScreen() = 0;

    virtual bool leaveScreen(::std::string expectedScreenName, bool onlyThis) = 0;

    virtual bool isInGame() const = 0;

    virtual void requestLeaveGame(bool switchScreen, bool sync) = 0;

    virtual bool isLeaveGameDone() const = 0;

    virtual bool isUserReady() const = 0;

    virtual void destroyGame() = 0;

    virtual ::ResourcePackManager& getResourcePackManager() const = 0;

#if defined(LL_PLAT_C)
    virtual void popScreensBackTo(::ui::SceneType sceneType) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void popScreensBackTo(::ui::SceneType const sceneType) = 0;
#endif

    virtual ::INetworkGameConnector& getNetworkGameConnector() = 0;
    // NOLINTEND
};
