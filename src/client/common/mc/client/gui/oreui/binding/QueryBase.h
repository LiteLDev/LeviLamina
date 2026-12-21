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
class QueryBase {};

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::ContentBadgeSettingsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>> {
public:
    // QueryBase<Editor::UI::ContentBadgeSettingsQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::ContentBadgeSettingsQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>> {
public:
    // QueryBase<Editor::UI::ContentBadgeVisibleBadgesQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::ContentBadgeVisibleBadgesQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::EditorFeatureFlagQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>> {
public:
    // QueryBase<Editor::UI::EditorFeatureFlagQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::EditorFeatureFlagQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::MinimapMarkersQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>> {
public:
    // QueryBase<Editor::UI::MinimapMarkersQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::MinimapMarkersQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::ProjectInfoPlayerQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>> {
public:
    // QueryBase<Editor::UI::ProjectInfoPlayerQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::ProjectInfoPlayerQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::ProjectInfoSystemQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>> {
public:
    // QueryBase<Editor::UI::ProjectInfoSystemQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::ProjectInfoSystemQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

#if defined(LL_PLAT_C)
template <>
class QueryBase<::Editor::UI::ProjectSessionStateQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>> {
public:
    // QueryBase<Editor::UI::ProjectSessionStateQuery> inner types define
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::Editor::UI::ProjectSessionStateQuery;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState        mState;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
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

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery> const&);

    QueryBase(::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>&&);

    explicit QueryBase(::OreUI::EQueryState);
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
};
#endif

template <>
class QueryBase<::OreUI::AccessibilityScreenQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>> {
public:
    // QueryBase<OreUI::AccessibilityScreenQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AccessibilityScreenQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::AccountQuery> : public ::OreUI::Detail::IQuery,
                                         public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccountQuery>> {
public:
    // QueryBase<OreUI::AccountQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccountQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AccountQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::AccountQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AccountQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>> {
public:
    // QueryBase<OreUI::ActiveLevelHardcoreModeQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ActiveLevelHardcoreModeQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ActiveSubscriptionQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>> {
public:
    // QueryBase<OreUI::ActiveSubscriptionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ActiveSubscriptionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::AdminLogQuery> : public ::OreUI::Detail::IQuery,
                                          public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AdminLogQuery>> {
public:
    // QueryBase<OreUI::AdminLogQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AdminLogQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AdminLogQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::AdminLogQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AdminLogQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::AnimatedButtonQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>> {
public:
    // QueryBase<OreUI::AnimatedButtonQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AnimatedButtonQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::AnimatedButtonQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::AnimationQuery> : public ::OreUI::Detail::IQuery,
                                           public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimationQuery>> {
public:
    // QueryBase<OreUI::AnimationQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimationQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AnimationQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::AnimationQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AnimationQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::AnvilQuery> : public ::OreUI::Detail::IQuery,
                                       public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnvilQuery>> {
public:
    // QueryBase<OreUI::AnvilQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnvilQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::AnvilQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::AnvilQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::AnvilQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::BedtimeQuery> : public ::OreUI::Detail::IQuery,
                                         public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BedtimeQuery>> {
public:
    // QueryBase<OreUI::BedtimeQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BedtimeQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BedtimeQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::BedtimeQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BedtimeQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::BoolOptionQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BoolOptionQuery>> {
public:
    // QueryBase<OreUI::BoolOptionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BoolOptionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BoolOptionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::BoolOptionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BoolOptionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::BrewingStandQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BrewingStandQuery>> {
public:
    // QueryBase<OreUI::BrewingStandQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BrewingStandQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BrewingStandQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::BrewingStandQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BrewingStandQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::BuildInfoQuery> : public ::OreUI::Detail::IQuery,
                                           public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BuildInfoQuery>> {
public:
    // QueryBase<OreUI::BuildInfoQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BuildInfoQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BuildInfoQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::BuildInfoQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BuildInfoQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::BundleContentQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleContentQuery>> {
public:
    // QueryBase<OreUI::BundleContentQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleContentQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BundleContentQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::BundleContentQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BundleContentQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::BundleTooltipQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleTooltipQuery>> {
public:
    // QueryBase<OreUI::BundleTooltipQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleTooltipQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::BundleTooltipQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::BundleTooltipQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::BundleTooltipQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ClientUpdatesSupportQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>> {
public:
    // QueryBase<OreUI::ClientUpdatesSupportQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ClientUpdatesSupportQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CloudStorageInformationQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>> {
public:
    // QueryBase<OreUI::CloudStorageInformationQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CloudStorageInformationQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::CloudSyncFlowQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>> {
public:
    // QueryBase<OreUI::CloudSyncFlowQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CloudSyncFlowQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CommandStateQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CommandStateQuery>> {
public:
    // QueryBase<OreUI::CommandStateQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CommandStateQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CommandStateQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CommandStateQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CommandStateQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ContainerColorModeQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>> {
public:
    // QueryBase<OreUI::ContainerColorModeQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerColorModeQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerColorModeQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerInputLegendQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>> {
public:
    // QueryBase<OreUI::ContainerInputLegendQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerInputLegendQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerInteractionStateQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>> {
public:
    // QueryBase<OreUI::ContainerInteractionStateQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerInteractionStateQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerItemQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerItemQuery>> {
public:
    // QueryBase<OreUI::ContainerItemQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerItemQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerItemQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerItemQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerItemQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerNameQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerNameQuery>> {
public:
    // QueryBase<OreUI::ContainerNameQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerNameQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerNameQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerNameQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerNameQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerSizeQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerSizeQuery>> {
public:
    // QueryBase<OreUI::ContainerSizeQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerSizeQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerSizeQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerSizeQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerSizeQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::ContainerTooltipQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>> {
public:
    // QueryBase<OreUI::ContainerTooltipQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ContainerTooltipQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerTooltipQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::CurrentPartyDataQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>> {
public:
    // QueryBase<OreUI::CurrentPartyDataQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CurrentPartyDataQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CurrentPartyDestinationQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>> {
public:
    // QueryBase<OreUI::CurrentPartyDestinationQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CurrentPartyDestinationQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CurrentPartyMembersQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>> {
public:
    // QueryBase<OreUI::CurrentPartyMembersQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CurrentPartyMembersQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CurrentRealmQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentRealmQuery>> {
public:
    // QueryBase<OreUI::CurrentRealmQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentRealmQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CurrentRealmQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentRealmQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CurrentRealmQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::CustomSplitQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CustomSplitQuery>> {
public:
    // QueryBase<OreUI::CustomSplitQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CustomSplitQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::CustomSplitQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::CustomSplitQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::CustomSplitQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataDrivenUIDefinitionQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>> {
public:
    // QueryBase<OreUI::DataDrivenUIDefinitionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataDrivenUIDefinitionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DataDrivenUIScreenIdQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>> {
public:
    // QueryBase<OreUI::DataDrivenUIScreenIdQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataDrivenUIScreenIdQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>> {
public:
    // QueryBase<OreUI::DataDrivenUIStyleVersionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataDrivenUIStyleVersionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DataStoreQueryBool>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryBool>> {
public:
    // QueryBase<OreUI::DataStoreQueryBool> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryBool>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataStoreQueryBool;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryBool> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryBool>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataStoreQueryNumber>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>> {
public:
    // QueryBase<OreUI::DataStoreQueryNumber> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataStoreQueryNumber;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryNumber> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataStoreQueryObject>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObject>> {
public:
    // QueryBase<OreUI::DataStoreQueryObject> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObject>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataStoreQueryObject;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryObject> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryObject>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataStoreQueryObjectArray>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>> {
public:
    // QueryBase<OreUI::DataStoreQueryObjectArray> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataStoreQueryObjectArray;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::DataStoreQueryString>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryString>> {
public:
    // QueryBase<OreUI::DataStoreQueryString> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryString>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DataStoreQueryString;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryString> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DataStoreQueryString>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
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
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/ = default;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const);
#endif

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

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::Debug::SettingsUiDebugQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>> {
public:
    // QueryBase<OreUI::Debug::SettingsUiDebugQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::Debug::SettingsUiDebugQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DeviceDisplayInformationQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>> {
public:
    // QueryBase<OreUI::DeviceDisplayInformationQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DeviceDisplayInformationQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DeviceNetworkQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>> {
public:
    // QueryBase<OreUI::DeviceNetworkQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DeviceNetworkQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceNetworkQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DevicePlatformQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DevicePlatformQuery>> {
public:
    // QueryBase<OreUI::DevicePlatformQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DevicePlatformQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DevicePlatformQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DevicePlatformQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DevicePlatformQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::DeviceStorageInformationQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>> {
public:
    // QueryBase<OreUI::DeviceStorageInformationQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::DeviceStorageInformationQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::EntitlementServicesQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>> {
public:
    // QueryBase<OreUI::EntitlementServicesQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::EntitlementServicesQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::EntitlementServicesQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ExperiencePlayerCountsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>> {
public:
    // QueryBase<OreUI::ExperiencePlayerCountsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ExperiencePlayerCountsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ExtraLargeUIQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>> {
public:
    // QueryBase<OreUI::ExtraLargeUIQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ExtraLargeUIQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FabQuery> : public ::OreUI::Detail::IQuery,
                                     public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FabQuery>> {
public:
    // QueryBase<OreUI::FabQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FabQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FabQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FabQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FabQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::FeatureToggleQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FeatureToggleQuery>> {
public:
    // QueryBase<OreUI::FeatureToggleQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FeatureToggleQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FeatureToggleQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FeatureToggleQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FeatureToggleQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FlightingConfigQueryBool>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>> {
public:
    // QueryBase<OreUI::FlightingConfigQueryBool> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FlightingConfigQueryBool;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FlightingConfigQueryNumber>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>> {
public:
    // QueryBase<OreUI::FlightingConfigQueryNumber> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FlightingConfigQueryNumber;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FlightingConfigQueryString>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>> {
public:
    // QueryBase<OreUI::FlightingConfigQueryString> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FlightingConfigQueryString;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryString> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FlightingToggleQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingToggleQuery>> {
public:
    // QueryBase<OreUI::FlightingToggleQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingToggleQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FlightingToggleQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingToggleQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FlightingToggleQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FloatOptionQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FloatOptionQuery>> {
public:
    // QueryBase<OreUI::FloatOptionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FloatOptionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FloatOptionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FloatOptionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FloatOptionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FollowersListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FollowersListQuery>> {
public:
    // QueryBase<OreUI::FollowersListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FollowersListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FollowersListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FollowersListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FollowersListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::FriendsListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FriendsListQuery>> {
public:
    // QueryBase<OreUI::FriendsListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FriendsListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FriendsListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FriendsListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FriendsListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::FurnaceQuery> : public ::OreUI::Detail::IQuery,
                                         public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FurnaceQuery>> {
public:
    // QueryBase<OreUI::FurnaceQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FurnaceQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::FurnaceQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::FurnaceQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::FurnaceQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>> {
public:
    // QueryBase<OreUI::GiftRecipientEligibilityMembersQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::GiftRecipientEligibilityMembersQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::GiftRecipientErrorQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>> {
public:
    // QueryBase<OreUI::GiftRecipientErrorQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::GiftRecipientErrorQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ImageQuery> : public ::OreUI::Detail::IQuery,
                                       public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImageQuery>> {
public:
    // QueryBase<OreUI::ImageQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImageQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ImageQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ImageQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ImageQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ImmediateRespawnQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>> {
public:
    // QueryBase<OreUI::ImmediateRespawnQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ImmediateRespawnQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::InputQuery> : public ::OreUI::Detail::IQuery,
                                       public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::InputQuery>> {
public:
    // QueryBase<OreUI::InputQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::InputQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::InputQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::InputQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::InputQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::IntOptionQuery> : public ::OreUI::Detail::IQuery,
                                           public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IntOptionQuery>> {
public:
    // QueryBase<OreUI::IntOptionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IntOptionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::IntOptionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::IntOptionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::IntOptionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::IsLocalPlayerAliveQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>> {
public:
    // QueryBase<OreUI::IsLocalPlayerAliveQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::IsLocalPlayerAliveQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::IsPaperDollSkinReadyQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>> {
public:
    // QueryBase<OreUI::IsPaperDollSkinReadyQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::IsPaperDollSkinReadyQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::LayoutQuery> : public ::OreUI::Detail::IQuery,
                                        public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LayoutQuery>> {
public:
    // QueryBase<OreUI::LayoutQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LayoutQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LayoutQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LayoutQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LayoutQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::LicenseQuery> : public ::OreUI::Detail::IQuery,
                                         public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LicenseQuery>> {
public:
    // QueryBase<OreUI::LicenseQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LicenseQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LicenseQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LicenseQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LicenseQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>> {
public:
    // QueryBase<OreUI::LocalPlayerWeatherLightningQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LocalPlayerWeatherLightningQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::LocalWorldListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldListQuery>> {
public:
    // QueryBase<OreUI::LocalWorldListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LocalWorldListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LocalWorldListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LocalWorldListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::LocalWorldQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldQuery>> {
public:
    // QueryBase<OreUI::LocalWorldQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LocalWorldQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LocalWorldQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LocalWorldQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::LocaleQuery> : public ::OreUI::Detail::IQuery,
                                        public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocaleQuery>> {
public:
    // QueryBase<OreUI::LocaleQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocaleQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::LocaleQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::LocaleQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::LocaleQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MainMenuGateQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MainMenuGateQuery>> {
public:
    // QueryBase<OreUI::MainMenuGateQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MainMenuGateQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MainMenuGateQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::MainMenuGateQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MainMenuGateQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MarketplaceSearchOptionsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>> {
public:
    // QueryBase<OreUI::MarketplaceSearchOptionsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MarketplaceSearchOptionsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MarketplaceSearchResultsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>> {
public:
    // QueryBase<OreUI::MarketplaceSearchResultsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MarketplaceSearchResultsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MarketplaceSearchSelectionQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>> {
public:
    // QueryBase<OreUI::MarketplaceSearchSelectionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MarketplaceSearchSelectionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MarketplaceSearchTextQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>> {
public:
    // QueryBase<OreUI::MarketplaceSearchTextQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MarketplaceSearchTextQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::MatchmakingQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MatchmakingQuery>> {
public:
    // QueryBase<OreUI::MatchmakingQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MatchmakingQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::MatchmakingQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::MatchmakingQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::MatchmakingQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::OldWorldsQuery> : public ::OreUI::Detail::IQuery,
                                           public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::OldWorldsQuery>> {
public:
    // QueryBase<OreUI::OldWorldsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::OldWorldsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::OldWorldsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::OldWorldsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::OldWorldsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::PartyChatComposedMessageQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>> {
public:
    // QueryBase<OreUI::PartyChatComposedMessageQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatComposedMessageQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatEnabledQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>> {
public:
    // QueryBase<OreUI::PartyChatEnabledQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatEnabledQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>> {
public:
    // QueryBase<OreUI::PartyChatFirstMessageOrderQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatFirstMessageOrderQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatLastMessageOrderQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>> {
public:
    // QueryBase<OreUI::PartyChatLastMessageOrderQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatLastMessageOrderQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatMemberQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>> {
public:
    // QueryBase<OreUI::PartyChatMemberQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatMemberQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMemberQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::PartyChatMessageByOrderQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>> {
public:
    // QueryBase<OreUI::PartyChatMessageByOrderQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatMessageByOrderQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>> {
public:
    // QueryBase<OreUI::PartyChatMessagesFromRangeQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatMessagesFromRangeQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatTotalMessagesQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>> {
public:
    // QueryBase<OreUI::PartyChatTotalMessagesQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatTotalMessagesQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyChatUnreadMessagesQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>> {
public:
    // QueryBase<OreUI::PartyChatUnreadMessagesQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyChatUnreadMessagesQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PartyEligibilityQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>> {
public:
    // QueryBase<OreUI::PartyEligibilityQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PartyEligibilityQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PartyEligibilityQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::PlayerDeathInfoQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>> {
public:
    // QueryBase<OreUI::PlayerDeathInfoQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PlayerDeathInfoQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PlayerFriendListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>> {
public:
    // QueryBase<OreUI::PlayerFriendListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PlayerFriendListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerFriendListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PlayerProfileQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerProfileQuery>> {
public:
    // QueryBase<OreUI::PlayerProfileQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerProfileQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PlayerProfileQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerProfileQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerProfileQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::PlayerReportOptionsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>> {
public:
    // QueryBase<OreUI::PlayerReportOptionsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PlayerReportOptionsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::PreStartFlowQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PreStartFlowQuery>> {
public:
    // QueryBase<OreUI::PreStartFlowQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PreStartFlowQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::PreStartFlowQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::PreStartFlowQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::PreStartFlowQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsAvailableEntitlementQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>> {
public:
    // QueryBase<OreUI::RealmsAvailableEntitlementQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsAvailableEntitlementQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsBackupDownloadQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>> {
public:
    // QueryBase<OreUI::RealmsBackupDownloadQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsBackupDownloadQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsEntitlementQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>> {
public:
    // QueryBase<OreUI::RealmsEntitlementQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsEntitlementQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsInviteQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsInviteQuery>> {
public:
    // QueryBase<OreUI::RealmsInviteQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsInviteQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsInviteQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsInviteQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsInviteQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsPlayerListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>> {
public:
    // QueryBase<OreUI::RealmsPlayerListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsPlayerListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsPurchaseQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>> {
public:
    // QueryBase<OreUI::RealmsPurchaseQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsPurchaseQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>> {
public:
    // QueryBase<OreUI::RealmsRolesAndPermissionsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsRolesAndPermissionsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsSavesQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsSavesQuery>> {
public:
    // QueryBase<OreUI::RealmsSavesQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsSavesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsSavesQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsSavesQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsSavesQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RealmsServerSettingsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>> {
public:
    // QueryBase<OreUI::RealmsServerSettingsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RealmsServerSettingsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ReceivedFriendRequestsQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>> {
public:
    // QueryBase<OreUI::ReceivedFriendRequestsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ReceivedFriendRequestsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ReceivedGiftQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>> {
public:
    // QueryBase<OreUI::ReceivedGiftQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ReceivedGiftQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ReceivedGiftQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecentlyPlayedWithListQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>> {
public:
    // QueryBase<OreUI::RecentlyPlayedWithListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecentlyPlayedWithListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::RecipeBookFilteringQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>> {
public:
    // QueryBase<OreUI::RecipeBookFilteringQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecipeBookFilteringQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecipeBookQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookQuery>> {
public:
    // QueryBase<OreUI::RecipeBookQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecipeBookQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecipeBookSearchStringQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>> {
public:
    // QueryBase<OreUI::RecipeBookSearchStringQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecipeBookSearchStringQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecipeBookSelectedTabQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>> {
public:
    // QueryBase<OreUI::RecipeBookSelectedTabQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecipeBookSelectedTabQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecipeBookTabsQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>> {
public:
    // QueryBase<OreUI::RecipeBookTabsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecipeBookTabsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::RecommendedFriendsListQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>> {
public:
    // QueryBase<OreUI::RecommendedFriendsListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::RecommendedFriendsListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SafeZoneQuery> : public ::OreUI::Detail::IQuery,
                                          public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SafeZoneQuery>> {
public:
    // QueryBase<OreUI::SafeZoneQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SafeZoneQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SafeZoneQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SafeZoneQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SafeZoneQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::ScreenReaderQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ScreenReaderQuery>> {
public:
    // QueryBase<OreUI::ScreenReaderQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ScreenReaderQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::ScreenReaderQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::ScreenReaderQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::ScreenReaderQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SelectedBundleItemQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>> {
public:
    // QueryBase<OreUI::SelectedBundleItemQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SelectedBundleItemQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsActionQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsActionQuery>> {
public:
    // QueryBase<OreUI::SettingsActionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsActionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsActionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsActionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsActionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsBannerQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBannerQuery>> {
public:
    // QueryBase<OreUI::SettingsBannerQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBannerQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsBannerQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsBannerQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsBannerQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SettingsBooleanQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>> {
public:
    // QueryBase<OreUI::SettingsBooleanQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsBooleanQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsBooleanQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsGroupInfoQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>> {
public:
    // QueryBase<OreUI::SettingsGroupInfoQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsGroupInfoQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsGroupQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupQuery>> {
public:
    // QueryBase<OreUI::SettingsGroupQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsGroupQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsGroupQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsGroupQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SettingsNumberQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsNumberQuery>> {
public:
    // QueryBase<OreUI::SettingsNumberQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsNumberQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsNumberQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsNumberQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsNumberQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsOptionsQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>> {
public:
    // QueryBase<OreUI::SettingsOptionsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsOptionsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsOptionsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::SettingsQuery> : public ::OreUI::Detail::IQuery,
                                          public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsQuery>> {
public:
    // QueryBase<OreUI::SettingsQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SettingsStringQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsStringQuery>> {
public:
    // QueryBase<OreUI::SettingsStringQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsStringQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsStringQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsStringQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsStringQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SettingsTextQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsTextQuery>> {
public:
    // QueryBase<OreUI::SettingsTextQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsTextQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SettingsTextQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsTextQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SettingsTextQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SocialInvitesQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SocialInvitesQuery>> {
public:
    // QueryBase<OreUI::SocialInvitesQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SocialInvitesQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SocialInvitesQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SocialInvitesQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SocialInvitesQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SplashTextQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplashTextQuery>> {
public:
    // QueryBase<OreUI::SplashTextQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplashTextQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SplashTextQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SplashTextQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SplashTextQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::SplitScreenQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplitScreenQuery>> {
public:
    // QueryBase<OreUI::SplitScreenQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplitScreenQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::SplitScreenQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::SplitScreenQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::SplitScreenQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::StaticFeatureFlagQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>> {
public:
    // QueryBase<OreUI::StaticFeatureFlagQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::StaticFeatureFlagQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::StorageContentDependencyQuery>
: public ::OreUI::Detail::IQuery,
  public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>> {
public:
    // QueryBase<OreUI::StorageContentDependencyQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::StorageContentDependencyQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::StorageContentQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentQuery>> {
public:
    // QueryBase<OreUI::StorageContentQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::StorageContentQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::StorageContentQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::StorageContentQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::StringOptionQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StringOptionQuery>> {
public:
    // QueryBase<OreUI::StringOptionQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StringOptionQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::StringOptionQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit QueryBase(::OreUI::EQueryState const state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    QueryBase() = default;

    QueryBase(::OreUI::QueryBase<::OreUI::StringOptionQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::StringOptionQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState state);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::EQueryState const state);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::TradeOfferQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOfferQuery>> {
public:
    // QueryBase<OreUI::TradeOfferQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOfferQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::TradeOfferQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::TradeOfferQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::TradeOfferQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::TradeOverviewQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOverviewQuery>> {
public:
    // QueryBase<OreUI::TradeOverviewQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOverviewQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::TradeOverviewQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::TradeOverviewQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::TradeOverviewQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::TradeTierQuery> : public ::OreUI::Detail::IQuery,
                                           public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeTierQuery>> {
public:
    // QueryBase<OreUI::TradeTierQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeTierQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::TradeTierQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::TradeTierQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::TradeTierQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::WorldPlayersListQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>> {
public:
    // QueryBase<OreUI::WorldPlayersListQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::WorldPlayersListQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::WorldPlayersListQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::WorldStorageInfoQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>> {
public:
    // QueryBase<OreUI::WorldStorageInfoQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::WorldStorageInfoQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

template <>
class QueryBase<::OreUI::XALEnvironmentQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>> {
public:
    // QueryBase<OreUI::XALEnvironmentQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::XALEnvironmentQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::XALEnvironmentQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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
class QueryBase<::OreUI::XboxLiveUserQuery>
: public ::OreUI::Detail::IQuery, public ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>> {
public:
    // QueryBase<OreUI::XboxLiveUserQuery> inner types define
#if defined(LL_PLAT_C)
    using BaseObject = ::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>>;

    using BaseQuery = ::OreUI::Detail::IQuery;

    using Derived = ::OreUI::XboxLiveUserQuery;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::EQueryState                           mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~QueryBase() /*override*/;

    virtual bool isValid() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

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

    QueryBase(::OreUI::QueryBase<::OreUI::XboxLiveUserQuery> const&);

    QueryBase(::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>&&);

#if defined(LL_PLAT_C)
    explicit QueryBase(::OreUI::EQueryState);
#endif

#if defined(LL_PLAT_A)
    explicit QueryBase(::OreUI::EQueryState const);
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI char const* $name() const;

    MCNAPI void $triggerUpdated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $triggerCreated(::OreUI::Detail::IdType const& id, ::OreUI::Detail::Binder const& binder) const;

    MCNAPI void $destroy(::OreUI::Detail::Binder const& binder);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();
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

} // namespace OreUI
