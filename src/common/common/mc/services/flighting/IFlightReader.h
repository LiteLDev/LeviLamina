#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/services/flighting/FlightingTreatmentId.h"
#include "mc/services/flighting/InboxIconFlightingState.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::PubSub { class Subscription; }
struct FlightingToggleMetadata;
#endif
// clang-format on

namespace flighting {

class IFlightReader : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IFlightReader() /*override*/ = default;

    virtual int getPersonaLowMemoryThresholdMb() const = 0;

    virtual int getPersonaCriticalMemoryThresholdMb() const = 0;

    virtual int getPersonaSkinCutoffSizeKb() const = 0;

    virtual int getPersonaSkinLodDistance() const = 0;

    virtual ::std::chrono::seconds getNetherNetTimeout() const = 0;

    virtual ::std::chrono::seconds getJoinablePartiesRefreshIntervalSeconds() const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::chrono::minutes getServerSlotReservationTimeMinutes() const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::chrono::duration<int64, ::std::ratio<60, 1>> getServerSlotReservationTimeMinutes() const = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual bool getPartiesEnabled() const = 0;

    virtual bool getPartiesChatEnabled() const = 0;

    virtual bool getPartiesChatInWorldEnabled() const = 0;

    virtual int getPartiesChatHistoryLimit() const = 0;

    virtual bool getPartiesTravelToRealmsEnabled() const = 0;

    virtual bool getPartiesTravelToExperiencesEnabled() const = 0;

    virtual bool getPartiesTravelToExternalEnabled() const = 0;

    virtual bool getPartiesTravelToThirdPartyServersEnabled() const = 0;

    virtual bool getPartiesSetEarlyExperienceDestinationEnabled() const = 0;

    virtual bool getPartiesJsonRpcInvitesEnabled() const = 0;

    virtual bool getNewPartySettingsEnabled() const = 0;

    virtual int getLowMemoryRenderDistanceReductionPct() const = 0;

    virtual bool getDataDrivenRendererV2ActorsWithAttachables() const = 0;

    virtual bool getSplitStreamAndroid() const = 0;

    virtual ::std::chrono::seconds getPlayerMessagingSafetyRefreshIntervalSeconds() const = 0;

    virtual ::std::chrono::seconds getProfileImageRefreshIntervalSeconds() const = 0;

    virtual bool getEnableMemoryTracker() const = 0;

    virtual bool getEnableAdditionalMemorySampling() const = 0;

    virtual int getNXLowMemoryThresholdMb() const = 0;

    virtual bool getEnableUseHardwareMemTier() const = 0;

    virtual bool getFriendsDrawerOnMainMenu() const = 0;

    virtual bool getFriendsDrawerOnGameMenu() const = 0;

    virtual bool getFriendsDrawerOnMultipleScreens() const = 0;

    virtual bool getFriendsDrawerPlayersInMyWorld() const = 0;

    virtual bool getEnableViewXblFriendRequests() const = 0;

    virtual bool getShowXblFriendsNotFollows() const = 0;

    virtual bool getShowMainMenuChangeUserButton() const = 0;

    virtual bool getPacketTelemetry() const = 0;

    virtual bool getTextureCacheEnabled() const = 0;

    virtual bool getTextureStreamingEnabled() const = 0;

    virtual bool getFlipbookBlitThrottle() const = 0;

    virtual bool getSocialDrawerHotkeyEnabled() const = 0;

    virtual bool getVertexStreamPackingEnabled() const = 0;

    virtual int getAssetLoadAsyncWorkers() const = 0;

    virtual bool getDisableTrickleIce(int networkType) const = 0;

    virtual bool getDisablePacketRateLimiter() const = 0;

    virtual ::std::string getProfilingOrchestratorConfig() const = 0;

    virtual ::std::chrono::seconds getSignalingPingInterval() const = 0;

    virtual bool getRakNetAllowed() const = 0;

    virtual bool getEnableNewDisconnectScreen3PServers() const = 0;

    virtual bool getVibrantVisualsDefaultPreference() const = 0;

    virtual ::InboxIconFlightingState getInboxIconState() const = 0;

    virtual void visit(::std::function<void(::FlightingToggleMetadata const&)> const& visitor) const = 0;

    virtual void registerPartiesEnabledObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerPartiesChatEnabledObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerNewPartySettingsEnabledObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerProfilingOrchestratorConfigChangedObserver(
        ::Bedrock::PubSub::Subscription&            subscription,
        ::std::function<void(::std::string_view)>&& observer
    ) const = 0;

    virtual void registerEnableMemoryTrackerObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerEnableAdditionalMemorySamplingObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerDefaultPreferVisualsObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerFriendsDrawerOnMultipleScreensObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerPartiesTravelToRealmsEnabledObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual bool isEnabled(::FlightingTreatmentId id) const = 0;

    virtual void registerOptionObserverCallback(
        ::Bedrock::PubSub::Subscription& subscription,
        ::FlightingTreatmentId           id,
        ::std::function<void(bool)>      observer
    ) const = 0;

    virtual void registerInboxIconStateObserver(
        ::Bedrock::PubSub::Subscription& subscription,
        ::std::function<void(int)>       observer
    ) const = 0;
#endif
    // NOLINTEND
};

} // namespace flighting
