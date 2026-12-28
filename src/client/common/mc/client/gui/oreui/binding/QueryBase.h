#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/EQueryState.h"
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IPropertyObject.h"
#include "mc/client/gui/oreui/binding/interface/IQuery.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#if defined(LL_PLAT_C)
namespace Editor::UI { class ContentBadgeSettingsQuery; }
namespace Editor::UI { class ContentBadgeVisibleBadgesQuery; }
namespace Editor::UI { class EditorFeatureFlagQuery; }
namespace Editor::UI { class MinimapMarkersQuery; }
namespace Editor::UI { class ProjectInfoPlayerQuery; }
namespace Editor::UI { class ProjectInfoSystemQuery; }
namespace Editor::UI { class ProjectSessionStateQuery; }
#endif
namespace OreUI { class AccessibilityScreenQuery; }
namespace OreUI { class AccountQuery; }
namespace OreUI { class ActiveLevelHardcoreModeQuery; }
namespace OreUI { class ActiveSubscriptionQuery; }
namespace OreUI { class AdminLogQuery; }
namespace OreUI { class AnimatedButtonQuery; }
namespace OreUI { class AnimationQuery; }
namespace OreUI { class AnvilQuery; }
namespace OreUI { class BedtimeQuery; }
namespace OreUI { class BoolOptionQuery; }
namespace OreUI { class BrewingStandQuery; }
namespace OreUI { class BuildInfoQuery; }
namespace OreUI { class BundleContentQuery; }
namespace OreUI { class BundleTooltipQuery; }
namespace OreUI { class ClientUpdatesSupportQuery; }
namespace OreUI { class CloudStorageInformationQuery; }
namespace OreUI { class CloudSyncFlowQuery; }
namespace OreUI { class CommandStateQuery; }
namespace OreUI { class ContainerColorModeQuery; }
namespace OreUI { class ContainerInputLegendQuery; }
namespace OreUI { class ContainerInteractionStateQuery; }
namespace OreUI { class ContainerItemQuery; }
namespace OreUI { class ContainerNameQuery; }
namespace OreUI { class ContainerSizeQuery; }
namespace OreUI { class ContainerTooltipQuery; }
namespace OreUI { class CurrentPartyDataQuery; }
namespace OreUI { class CurrentPartyDestinationQuery; }
namespace OreUI { class CurrentPartyMembersQuery; }
namespace OreUI { class CurrentRealmQuery; }
namespace OreUI { class CustomSplitQuery; }
namespace OreUI { class DataDrivenUIDefinitionQuery; }
namespace OreUI { class DataDrivenUIScreenIdQuery; }
namespace OreUI { class DataDrivenUIStyleVersionQuery; }
namespace OreUI { class DataStoreQueryBool; }
namespace OreUI { class DataStoreQueryNumber; }
namespace OreUI { class DataStoreQueryObject; }
namespace OreUI { class DataStoreQueryObjectArray; }
namespace OreUI { class DataStoreQueryString; }
namespace OreUI { class DeviceDisplayInformationQuery; }
namespace OreUI { class DeviceNetworkQuery; }
namespace OreUI { class DevicePlatformQuery; }
namespace OreUI { class DeviceStorageInformationQuery; }
namespace OreUI { class EntitlementServicesQuery; }
namespace OreUI { class ExperiencePlayerCountsQuery; }
namespace OreUI { class ExtraLargeUIQuery; }
namespace OreUI { class FabQuery; }
namespace OreUI { class FeatureToggleQuery; }
namespace OreUI { class FlightingConfigQueryBool; }
namespace OreUI { class FlightingConfigQueryNumber; }
namespace OreUI { class FlightingConfigQueryString; }
namespace OreUI { class FlightingToggleQuery; }
namespace OreUI { class FloatOptionQuery; }
namespace OreUI { class FollowersListQuery; }
namespace OreUI { class FriendsListQuery; }
namespace OreUI { class FurnaceQuery; }
namespace OreUI { class GiftRecipientEligibilityMembersQuery; }
namespace OreUI { class GiftRecipientErrorQuery; }
namespace OreUI { class ImageQuery; }
namespace OreUI { class ImmediateRespawnQuery; }
namespace OreUI { class InputQuery; }
namespace OreUI { class IntOptionQuery; }
namespace OreUI { class IsLocalPlayerAliveQuery; }
namespace OreUI { class IsPaperDollSkinReadyQuery; }
namespace OreUI { class LayoutQuery; }
namespace OreUI { class LicenseQuery; }
namespace OreUI { class LocalPlayerWeatherLightningQuery; }
namespace OreUI { class LocalWorldListQuery; }
namespace OreUI { class LocalWorldQuery; }
namespace OreUI { class LocaleQuery; }
namespace OreUI { class MainMenuGateQuery; }
namespace OreUI { class MarketplaceSearchOptionsQuery; }
namespace OreUI { class MarketplaceSearchResultsQuery; }
namespace OreUI { class MarketplaceSearchSelectionQuery; }
namespace OreUI { class MarketplaceSearchTextQuery; }
namespace OreUI { class MatchmakingQuery; }
namespace OreUI { class OldWorldsQuery; }
namespace OreUI { class PartyChatComposedMessageQuery; }
namespace OreUI { class PartyChatEnabledQuery; }
namespace OreUI { class PartyChatFirstMessageOrderQuery; }
namespace OreUI { class PartyChatLastMessageOrderQuery; }
namespace OreUI { class PartyChatMemberQuery; }
namespace OreUI { class PartyChatMessageByOrderQuery; }
namespace OreUI { class PartyChatMessagesFromRangeQuery; }
namespace OreUI { class PartyChatTotalMessagesQuery; }
namespace OreUI { class PartyChatUnreadMessagesQuery; }
namespace OreUI { class PartyEligibilityQuery; }
namespace OreUI { class PlayerDeathInfoQuery; }
namespace OreUI { class PlayerFriendListQuery; }
namespace OreUI { class PlayerProfileQuery; }
namespace OreUI { class PlayerReportOptionsQuery; }
namespace OreUI { class PreStartFlowQuery; }
namespace OreUI { class RealmsAvailableEntitlementQuery; }
namespace OreUI { class RealmsBackupDownloadQuery; }
namespace OreUI { class RealmsEntitlementQuery; }
namespace OreUI { class RealmsInviteQuery; }
namespace OreUI { class RealmsPlayerListQuery; }
namespace OreUI { class RealmsPurchaseQuery; }
namespace OreUI { class RealmsRolesAndPermissionsQuery; }
namespace OreUI { class RealmsSavesQuery; }
namespace OreUI { class RealmsServerSettingsQuery; }
namespace OreUI { class ReceivedFriendRequestsQuery; }
namespace OreUI { class ReceivedGiftQuery; }
namespace OreUI { class RecentlyPlayedWithListQuery; }
namespace OreUI { class RecipeBookFilteringQuery; }
namespace OreUI { class RecipeBookQuery; }
namespace OreUI { class RecipeBookSearchStringQuery; }
namespace OreUI { class RecipeBookSelectedTabQuery; }
namespace OreUI { class RecipeBookTabsQuery; }
namespace OreUI { class RecommendedFriendsListQuery; }
namespace OreUI { class SafeZoneQuery; }
namespace OreUI { class ScreenReaderQuery; }
namespace OreUI { class SelectedBundleItemQuery; }
namespace OreUI { class SettingsActionQuery; }
namespace OreUI { class SettingsBannerQuery; }
namespace OreUI { class SettingsBooleanQuery; }
namespace OreUI { class SettingsGroupInfoQuery; }
namespace OreUI { class SettingsGroupQuery; }
namespace OreUI { class SettingsNumberQuery; }
namespace OreUI { class SettingsOptionsQuery; }
namespace OreUI { class SettingsQuery; }
namespace OreUI { class SettingsStringQuery; }
namespace OreUI { class SettingsTextQuery; }
namespace OreUI { class SocialInvitesQuery; }
namespace OreUI { class SplashTextQuery; }
namespace OreUI { class SplitScreenQuery; }
namespace OreUI { class StaticFeatureFlagQuery; }
namespace OreUI { class StorageContentDependencyQuery; }
namespace OreUI { class StorageContentQuery; }
namespace OreUI { class StringOptionQuery; }
namespace OreUI { class TradeOfferQuery; }
namespace OreUI { class TradeOverviewQuery; }
namespace OreUI { class TradeTierQuery; }
namespace OreUI { class WorldPlayersListQuery; }
namespace OreUI { class WorldStorageInfoQuery; }
namespace OreUI { class XALEnvironmentQuery; }
namespace OreUI { class XboxLiveUserQuery; }
namespace OreUI::Debug { class EchoQuery; }
namespace OreUI::Debug { class SettingsUiDebugQuery; }
namespace OreUI::Detail { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class QueryBase : public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<T0>> {
public:
    // QueryBase inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<T0>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                                                                    mState;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual void update(double time) /*override*/;

    virtual char const* name() const /*override*/;

    virtual void triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const
        /*override*/;

    virtual void triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const
        /*override*/;

    virtual void destroy(::OreUI::Detail::Binder const& binder) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<T0> const&);

    QueryBase(::OreUI::QueryBase<T0>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isValid() const;

    MCNAPI void $update(double time);

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit QueryBase(::OreUI::EQueryState state);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::Debug::EchoQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>> {
public:
    // QueryBase<OreUI::Debug::EchoQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::Debug::EchoQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                                                                    mState;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/ = default;

    virtual bool isValid() const /*override*/;

    virtual void update(double) /*override*/;

    virtual char const* name() const /*override*/;

    virtual void triggerUpdated(::OreUI::Detail::IdType const&, ::OreUI::Detail::Binder const&) const /*override*/;

    virtual void triggerCreated(::OreUI::Detail::IdType const&, ::OreUI::Detail::Binder const&) const /*override*/;

    virtual void destroy(::OreUI::Detail::Binder const&) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const&) /*override*/;

    virtual void onChange() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::Debug::EchoQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::Debug::EchoQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
    // NOLINTEND
};

} // namespace OreUI
