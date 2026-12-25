#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class CloudSyncTrigger;
#if defined(LL_PLAT_A)
class ExperienceSystemsManager;
#endif
class FeatureToggles;
class FlightingService;
class IAdvancedGraphicsOptions;
#if defined(LL_PLAT_A)
class IContentAccessibilityProvider;
class IContentManager;
#endif
class IDataDrivenUIRepository;
#if defined(LL_PLAT_A)
class IEntitlementManager;
class IGameModuleApp;
class ILayoutImageSource;
class ILevelListCache;
#endif
class ILocalHydratingLayoutServiceCache;
class IMinecraftGame;
class ISceneStackNavigator;
#if defined(LL_PLAT_A)
class ISplitScreenChangedPublisher;
#endif
class ISubscriptionStateManager;
class MarketplaceSearchState;
#if defined(LL_PLAT_A)
class MarketplaceServicesManager;
#endif
class MatchmakingQueueState;
class MatchmakingRequestSender;
#if defined(LL_PLAT_A)
class NewPlayerSystem;
class PlayerMessagingService;
class ProfanityContext;
#endif
class TextToSpeechSystem;
#if defined(LL_PLAT_A)
class TrialManager;
#endif
namespace MainMenu { class Gate; }
namespace Marketplace { class GiftingSystem; }
namespace OreUI { class AllKnownTiles; }
#if defined(LL_PLAT_A)
namespace OreUI { class IResourceAllowList; }
#endif
namespace OreUI { class TelemetryManager; }
#if defined(LL_PLAT_A)
namespace Parties { class PartySystem; }
namespace Realms { class RealmsSystem; }
namespace Social { class AccountSystem; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class SocialSystem; }
namespace World { class WorldSystem; }
#endif
namespace flighting { class TreatmentToggles; }
#if defined(LL_PLAT_A)
struct IGameServerShutdown;
#endif
// clang-format on

namespace OreUI {

class GameDependencies {
public:
    // GameDependencies inner types define
    using CloudSyncTriggerProvider = ::std::function<::CloudSyncTrigger*()>;

    using DataDrivenUIRepositoryPtr = ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository>;

    using FeaturePtr = ::Bedrock::NotNullNonOwnerPtr<::FeatureToggles>;

    using GamePtr = ::Bedrock::NotNullNonOwnerPtr<::IMinecraftGame>;

    using GiftingSystemProvider = ::std::function<::Marketplace::GiftingSystem&()>;

    using GraphicsPtr = ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions>;

    using MainMenuGateProvider = ::std::function<::MainMenu::Gate*()>;

    using PlatformPtr = ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>;

    using TtsProvider = ::std::function<::TextToSpeechSystem*()>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IMinecraftGame>                    mGame;
    ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions>          mGraphicsOptions;
    ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>                       mPlatform;
    ::std::reference_wrapper<::flighting::TreatmentToggles>            mFlighting;
    ::Bedrock::NotNullNonOwnerPtr<::FeatureToggles>                    mFeatureToggles;
    ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository>           mDataDrivenUIRepository;
    ::ISceneStackNavigator&                                            mSceneStackNavigator;
    ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> mLocalHydratingLayoutServiceCache;
    ::OreUI::TelemetryManager&                                         mOreUITelemetryManager;
    ::std::function<::MainMenu::Gate*()>                               mMainMenuGateProvider;
    ::std::function<::Marketplace::GiftingSystem&()>                   mGiftingSystemProvider;
    ::std::function<::TextToSpeechSystem*()>                           mTtsProvider;
    ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState>            mMarketplaceSearchState;
    ::std::unique_ptr<::OreUI::AllKnownTiles>                          mGeometryAtlasKnownTiles;
    ::std::function<void()>                                            mStartupScreenReadyNotifier;
    ::std::function<::CloudSyncTrigger*()>                             mCloudSyncTriggerProvider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameDependencies(::OreUI::GameDependencies&&);

    MCNAPI GameDependencies(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftGame> const&                    game,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> const&          graphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> const&                       platform,
        ::flighting::TreatmentToggles&                                            flighting,
        ::Bedrock::NotNullNonOwnerPtr<::FeatureToggles> const&                    features,
        ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const&           dataDrivenUIRepository,
        ::ISceneStackNavigator&                                                   sceneStackNavigator,
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> const& localHydratingLayoutServiceCache,
        ::OreUI::TelemetryManager&                                                oreUITelemetryManager,
        ::std::function<::MainMenu::Gate*()>                                      mainMenuGateProvider,
        ::std::function<::Marketplace::GiftingSystem&()>                          giftingSystemProvider,
        ::std::function<::TextToSpeechSystem*()>                                  ttsProvider,
        ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState> const&            marketplaceSearchState,
        ::std::unique_ptr<::OreUI::AllKnownTiles>                                 geometryAtlasKnownTiles,
        ::std::function<void()>                                                   startupScreenReadyNotifier,
        ::std::function<::CloudSyncTrigger*()>                                    cloudSyncTriggerProvider
    );

    MCNAPI ~GameDependencies();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> getAccessibilityProvider() const;

    MCNAPI ::std::shared_ptr<::Social::AccountSystem> getAccountSystem() const;

    MCNAPI ::CloudSyncTrigger* getCloudSyncTrigger() const;

    MCNAPI ::IContentManager& getContentManager() const;

    MCNAPI ::IDataDrivenUIRepository& getDataDrivenUIRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> getEntitlementManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> getExperienceSystemsManager() const;

    MCNAPI ::FeatureToggles& getFeatureToggles() const;
#endif

    MCNAPI ::FlightingService& getFlightingService() const;

#if defined(LL_PLAT_A)
    MCNAPI ::IGameModuleApp& getGameModule() const;

    MCNAPI ::IGameServerShutdown& getGameServerShutdown() const;

    MCNAPI ::Marketplace::GiftingSystem& getGiftingSystem() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ILayoutImageSource> getLayoutImageSource() const;

    MCNAPI ::ILevelListCache& getLevelListCache() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache>
    getLocalHydratingLayoutServiceCache() const;

    MCNAPI ::std::function<::MainMenu::Gate*()> getMainMenuGateProvider() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState> getMarketplaceSearchState() const;

    MCNAPI ::MarketplaceServicesManager& getMarketplaceServicesManager() const;
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MatchmakingQueueState> getMatchmakingQueueState() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MatchmakingRequestSender> getMatchmakingRequestSender() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> getMultiplayerServiceManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> getNewPlayerSystem() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> getOreUIResourceAllowList() const;

    MCNAPI ::OreUI::TelemetryManager& getOreUITelemetryManager() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::Parties::PartySystem> getPartySystem() const;

    MCNAPI ::AppPlatform& getPlatform() const;

    MCNAPI ::PlayerMessagingService& getPlayerMessagingService() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> getProfanityContext() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSystem> getRealmsSystem() const;

    MCNAPI ::ISceneStackNavigator& getSceneStackNavigator() const;

    MCNAPI ::Social::SocialSystem& getSocialSystem() const;

    MCNAPI ::ISplitScreenChangedPublisher& getSplitScreenPublisher() const;
#endif

    MCNAPI ::std::shared_ptr<::ISubscriptionStateManager> getSubscriptionStateManager() const;

#if defined(LL_PLAT_A)
    MCNAPI ::TextToSpeechSystem* getTTSSystem() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TrialManager> getTrialManager() const;

    MCNAPI ::World::WorldSystem& getWorldSystem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameDependencies(::OreUI::GameDependencies const&) = default;

    ::OreUI::GameDependencies& operator=(::OreUI::GameDependencies const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameDependencies();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies&&);

    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IMinecraftGame> const&                    game,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> const&          graphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform> const&                       platform,
        ::flighting::TreatmentToggles&                                            flighting,
        ::Bedrock::NotNullNonOwnerPtr<::FeatureToggles> const&                    features,
        ::Bedrock::NotNullNonOwnerPtr<::IDataDrivenUIRepository> const&           dataDrivenUIRepository,
        ::ISceneStackNavigator&                                                   sceneStackNavigator,
        ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache> const& localHydratingLayoutServiceCache,
        ::OreUI::TelemetryManager&                                                oreUITelemetryManager,
        ::std::function<::MainMenu::Gate*()>                                      mainMenuGateProvider,
        ::std::function<::Marketplace::GiftingSystem&()>                          giftingSystemProvider,
        ::std::function<::TextToSpeechSystem*()>                                  ttsProvider,
        ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState> const&            marketplaceSearchState,
        ::std::unique_ptr<::OreUI::AllKnownTiles>                                 geometryAtlasKnownTiles,
        ::std::function<void()>                                                   startupScreenReadyNotifier,
        ::std::function<::CloudSyncTrigger*()>                                    cloudSyncTriggerProvider
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
