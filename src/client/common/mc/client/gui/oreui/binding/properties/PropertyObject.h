#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IPropertyObject.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace Editor::UI { class ContentBadgeSettingsQuery; }
namespace Editor::UI { class ContentBadgeVisibleBadgesQuery; }
namespace Editor::UI { class EditorFeatureFlagQuery; }
namespace Editor::UI { class MinimapMarkerProperty; }
namespace Editor::UI { class MinimapMarkersQuery; }
namespace Editor::UI { class ProjectInfoPlayerQuery; }
namespace Editor::UI { class ProjectInfoSystemQuery; }
namespace Editor::UI { class ProjectSessionStateQuery; }
namespace Editor::UI { class RGBAProperty; }
namespace Editor::UI { class Vector3Property; }
#endif
namespace OreUI { class AccessibilityScreenQuery; }
namespace OreUI { class AccountQuery; }
namespace OreUI { class ActiveBadgeObject; }
namespace OreUI { class ActiveLevelHardcoreModeQuery; }
namespace OreUI { class ActiveSubscriptionQuery; }
namespace OreUI { class AddFriendObject; }
namespace OreUI { class AdminLogData; }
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
namespace OreUI { class ChatMessageObject; }
namespace OreUI { class ClientDrivenMarketplaceBannerFabObject; }
namespace OreUI { class ClientDrivenRealmsUpsellBannerFabObject; }
namespace OreUI { class ClientDrivenRecentlyPlayedFabObject; }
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
namespace OreUI { class DataDrivenUIGenericNode; }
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
namespace OreUI { class ExperienceFabObject; }
namespace OreUI { class ExperienceListFabObject; }
namespace OreUI { class ExperienceListingObject; }
namespace OreUI { class ExperiencePdpActivityObject; }
namespace OreUI { class ExperiencePdpFabObject; }
namespace OreUI { class ExperiencePdpNewsObject; }
namespace OreUI { class ExperiencePdpObject; }
namespace OreUI { class ExperiencePlayerCountObject; }
namespace OreUI { class ExperiencePlayerCountsQuery; }
namespace OreUI { class ExperiencePreviewObject; }
namespace OreUI { class ExperienceTileObject; }
namespace OreUI { class ExtraLargeUIQuery; }
namespace OreUI { class FabObject; }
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
namespace OreUI { class GiftRecipientEligibilityFriendObject; }
namespace OreUI { class GiftRecipientEligibilityMembersQuery; }
namespace OreUI { class GiftRecipientErrorQuery; }
namespace OreUI { class ImageBannerTileObject; }
namespace OreUI { class ImageObject; }
namespace OreUI { class ImageQuery; }
namespace OreUI { class ImmediateRespawnQuery; }
namespace OreUI { class InputQuery; }
namespace OreUI { class IntOptionQuery; }
namespace OreUI { class InviteStatusData; }
namespace OreUI { class IsLocalPlayerAliveQuery; }
namespace OreUI { class IsPaperDollSkinReadyQuery; }
namespace OreUI { class LanWorldListFabObject; }
namespace OreUI { class LayoutQuery; }
namespace OreUI { class LicenseQuery; }
namespace OreUI { class LinksToObject; }
namespace OreUI { class LocalPlayerWeatherLightningQuery; }
namespace OreUI { class LocalWorldListQuery; }
namespace OreUI { class LocalWorldQuery; }
namespace OreUI { class LocaleQuery; }
namespace OreUI { class LocalizedStringObject; }
namespace OreUI { class MainMenuGateQuery; }
namespace OreUI { class MarketplaceSearchOptionsQuery; }
namespace OreUI { class MarketplaceSearchResultsQuery; }
namespace OreUI { class MarketplaceSearchSelectionQuery; }
namespace OreUI { class MarketplaceSearchTextQuery; }
namespace OreUI { class MarketplaceTileObject; }
namespace OreUI { class MatchmakingQuery; }
namespace OreUI { class OldWorldsQuery; }
namespace OreUI { class PageableDataBaseObject; }
namespace OreUI { class PageableExperiencesObject; }
namespace OreUI { class PageableStandardMarketplaceItemPreviewObject; }
namespace OreUI { class PageableTilesObject; }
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
namespace OreUI { class PartyReceivedInviteObject; }
namespace OreUI { class PlayerDeathInfoQuery; }
namespace OreUI { class PlayerFriendListQuery; }
namespace OreUI { class PlayerInfoData; }
namespace OreUI { class PlayerProfileQuery; }
namespace OreUI { class PlayerReportOption; }
namespace OreUI { class PlayerReportOptionsQuery; }
namespace OreUI { class PlayerReportReasonOptionsByArea; }
namespace OreUI { class PlayerRoleWithActionsListData; }
namespace OreUI { class PreStartFlowQuery; }
namespace OreUI { class PriceObject; }
namespace OreUI { class RatingObject; }
namespace OreUI { class RealmsAvailableEntitlementQuery; }
namespace OreUI { class RealmsBackupDownloadQuery; }
namespace OreUI { class RealmsEntitlementQuery; }
namespace OreUI { class RealmsInviteQuery; }
namespace OreUI { class RealmsManageMembersState; }
namespace OreUI { class RealmsPlayerListQuery; }
namespace OreUI { class RealmsPurchaseQuery; }
namespace OreUI { class RealmsRolesAndPermissionsQuery; }
namespace OreUI { class RealmsSavesQuery; }
namespace OreUI { class RealmsServerSettingsQuery; }
namespace OreUI { class RealmsServerSettingsSliderData; }
namespace OreUI { class ReceivedFriendRequestsQuery; }
namespace OreUI { class ReceivedGiftQuery; }
namespace OreUI { class RecentlyPlayedWithListQuery; }
namespace OreUI { class RecipeBookFilteringQuery; }
namespace OreUI { class RecipeBookQuery; }
namespace OreUI { class RecipeBookSearchStringQuery; }
namespace OreUI { class RecipeBookSelectedTabQuery; }
namespace OreUI { class RecipeBookTabsQuery; }
namespace OreUI { class RecommendedFriendsListQuery; }
namespace OreUI { class RefreshPolicyObject; }
namespace OreUI { class SafeZoneQuery; }
namespace OreUI { class SaleInfoObject; }
namespace OreUI { class ScreenReaderQuery; }
namespace OreUI { class SearchFilterCollectionObject; }
namespace OreUI { class SearchFilterToggleObject; }
namespace OreUI { class SearchSortOptionObject; }
namespace OreUI { class SelectedBundleItemQuery; }
namespace OreUI { class SettingsActionQuery; }
namespace OreUI { class SettingsAsyncProgressInformation; }
namespace OreUI { class SettingsBannerQuery; }
namespace OreUI { class SettingsBooleanConfirmationRequest; }
namespace OreUI { class SettingsBooleanQuery; }
namespace OreUI { class SettingsConfirmationRequest; }
namespace OreUI { class SettingsGroupId; }
namespace OreUI { class SettingsGroupInfoQuery; }
namespace OreUI { class SettingsGroupQuery; }
namespace OreUI { class SettingsId; }
namespace OreUI { class SettingsNumberQuery; }
namespace OreUI { class SettingsOption; }
namespace OreUI { class SettingsOptionConfirmationRequest; }
namespace OreUI { class SettingsOptionsQuery; }
namespace OreUI { class SettingsQuery; }
namespace OreUI { class SettingsStringQuery; }
namespace OreUI { class SettingsTextQuery; }
namespace OreUI { class SimpleAnnouncementFabObject; }
namespace OreUI { class SimpleCalloutBannerFabObject; }
namespace OreUI { class SocialInvitesQuery; }
namespace OreUI { class SocialPlayerObject; }
namespace OreUI { class SplashTextQuery; }
namespace OreUI { class SplitScreenQuery; }
namespace OreUI { class StandardMarketplaceItemListFabObject; }
namespace OreUI { class StandardMarketplaceItemPreviewObject; }
namespace OreUI { class StandardMarketplaceSearchBarFabObject; }
namespace OreUI { class StaticFeatureFlagQuery; }
namespace OreUI { class StorageContentDependencyQuery; }
namespace OreUI { class StorageContentItem; }
namespace OreUI { class StorageContentQuery; }
namespace OreUI { class StringOptionQuery; }
namespace OreUI { class SubscriptionInfo; }
namespace OreUI { class TileListFabObject; }
namespace OreUI { class TileObject; }
namespace OreUI { class TradeOfferQuery; }
namespace OreUI { class TradeOverviewQuery; }
namespace OreUI { class TradeTierQuery; }
namespace OreUI { class WorldBackupData; }
namespace OreUI { class WorldPlayersListQuery; }
namespace OreUI { class WorldStorageInfoQuery; }
namespace OreUI { class XALEnvironmentQuery; }
namespace OreUI { class XboxLiveUserQuery; }
namespace OreUI { struct AnimatedButtonResourceObject; }
namespace OreUI { struct ContainerInputLegendEntryPropertyObject; }
namespace OreUI { struct ContainerItemPropertyObject; }
namespace OreUI { struct GameVersionObject; }
namespace OreUI { struct QRCode; }
namespace OreUI { struct WorldPlayerInfoObject; }
namespace OreUI { template <typename T0> class QueryBase; }
namespace OreUI::Debug { class EchoQuery; }
namespace OreUI::Debug { class SettingsUiDebugQuery; }
namespace OreUI::Detail { class IProperty; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class PropertyObject {};

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::Editor::UI::MinimapMarkerProperty> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<Editor::UI::MinimapMarkerProperty> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::MinimapMarkerProperty> const&);

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::MinimapMarkerProperty>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::Editor::UI::RGBAProperty> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<Editor::UI::RGBAProperty> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::RGBAProperty> const&);

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::RGBAProperty>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::Editor::UI::Vector3Property> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<Editor::UI::Vector3Property> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::Vector3Property> const&);

    PropertyObject(::OreUI::PropertyObject<::Editor::UI::Vector3Property>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

template <>
class PropertyObject<::OreUI::ActiveBadgeObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ActiveBadgeObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ActiveBadgeObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ActiveBadgeObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::AddFriendObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::AddFriendObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::AddFriendObject>&& other);

    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::AddFriendObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::AddFriendObject>&& other);

    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::AddFriendObject>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::AdminLogData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::AdminLogData> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::AdminLogData>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::AdminLogData> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::AdminLogData>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::AdminLogData>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ChatMessageObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ChatMessageObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ChatMessageObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ChatMessageObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ClientDrivenMarketplaceBannerFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ClientDrivenMarketplaceBannerFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenMarketplaceBannerFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenMarketplaceBannerFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ClientDrivenRealmsUpsellBannerFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ClientDrivenRealmsUpsellBannerFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenRealmsUpsellBannerFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenRealmsUpsellBannerFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ClientDrivenRecentlyPlayedFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ClientDrivenRecentlyPlayedFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenRecentlyPlayedFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ClientDrivenRecentlyPlayedFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::DataDrivenUIGenericNode> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::DataDrivenUIGenericNode> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::DataDrivenUIGenericNode> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::DataDrivenUIGenericNode>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperienceFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperienceFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperienceListFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperienceListFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceListFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceListFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperienceListingObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperienceListingObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceListingObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceListingObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceListingObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ExperienceListingObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePdpActivityObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePdpActivityObject> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpActivityObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpActivityObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpActivityObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ExperiencePdpActivityObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePdpFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePdpFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePdpNewsObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePdpNewsObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpNewsObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpNewsObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePdpObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePdpObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePdpObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePlayerCountObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePlayerCountObject> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePlayerCountObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePlayerCountObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePlayerCountObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ExperiencePlayerCountObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperiencePreviewObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperiencePreviewObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePreviewObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePreviewObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperiencePreviewObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ExperiencePreviewObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ExperienceTileObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ExperienceTileObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceTileObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ExperienceTileObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::FabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::FabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::FabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::FabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::GiftRecipientEligibilityFriendObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ImageBannerTileObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ImageBannerTileObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ImageBannerTileObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::ImageBannerTileObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ImageObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ImageObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ImageObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ImageObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ImageObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ImageObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::InviteStatusData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::InviteStatusData> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::InviteStatusData>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::InviteStatusData> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::InviteStatusData>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::InviteStatusData>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::LanWorldListFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::LanWorldListFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::LanWorldListFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::LanWorldListFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::LinksToObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::LinksToObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::LinksToObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::LinksToObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::LocalizedStringObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::LocalizedStringObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::LocalizedStringObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::LocalizedStringObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::LocalizedStringObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::LocalizedStringObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::MarketplaceTileObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::MarketplaceTileObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::MarketplaceTileObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::MarketplaceTileObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PageableDataBaseObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PageableDataBaseObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/ = default;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const&) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableDataBaseObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableDataBaseObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PageableExperiencesObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PageableExperiencesObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableExperiencesObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableExperiencesObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PageableStandardMarketplaceItemPreviewObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PageableStandardMarketplaceItemPreviewObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableStandardMarketplaceItemPreviewObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableStandardMarketplaceItemPreviewObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PageableTilesObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PageableTilesObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableTilesObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableTilesObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PartyReceivedInviteObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PartyReceivedInviteObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PartyReceivedInviteObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PartyReceivedInviteObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PlayerInfoData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PlayerInfoData> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerInfoData>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerInfoData> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerInfoData>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::PlayerInfoData>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PlayerReportOption> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PlayerReportOption> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportOption>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportOption> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportOption>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::PlayerReportOption>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PlayerReportReasonOptionsByArea> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PlayerReportReasonOptionsByArea> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportReasonOptionsByArea>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportReasonOptionsByArea> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerReportReasonOptionsByArea>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::PlayerReportReasonOptionsByArea>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PlayerRoleWithActionsListData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PlayerRoleWithActionsListData> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PriceObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PriceObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PriceObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PriceObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::ContentBadgeSettingsQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeSettingsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::ContentBadgeVisibleBadgesQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ContentBadgeVisibleBadgesQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::EditorFeatureFlagQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::EditorFeatureFlagQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::MinimapMarkersQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::MinimapMarkersQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::ProjectInfoPlayerQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoPlayerQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::ProjectInfoSystemQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectInfoSystemQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<Editor::UI::ProjectSessionStateQuery>> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                mProperties;
    ::ll::UntypedStorage<8, 48> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::Editor::UI::ProjectSessionStateQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty*);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject*);

    MCNAPI void $bind(::cohtml::Binder*, void*);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND
};
#endif

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AccessibilityScreenQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AccountQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AccountQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccountQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AccountQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ActiveLevelHardcoreModeQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ActiveSubscriptionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AdminLogQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AdminLogQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AdminLogQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AdminLogQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AnimatedButtonQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimatedButtonQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AnimationQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AnimationQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimationQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnimationQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::AnvilQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::AnvilQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnvilQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::AnvilQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BedtimeQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BedtimeQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BedtimeQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BedtimeQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BoolOptionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BoolOptionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BoolOptionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BoolOptionQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BrewingStandQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BrewingStandQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BrewingStandQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BrewingStandQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BuildInfoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BuildInfoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BuildInfoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BuildInfoQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BundleContentQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BundleContentQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleContentQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleContentQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::BundleTooltipQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::BundleTooltipQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleTooltipQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::BundleTooltipQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ClientUpdatesSupportQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ClientUpdatesSupportQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CloudStorageInformationQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CloudSyncFlowQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CloudSyncFlowQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CommandStateQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CommandStateQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CommandStateQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CommandStateQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerColorModeQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerColorModeQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerInputLegendQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInputLegendQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerInteractionStateQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerInteractionStateQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerItemQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerItemQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerItemQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerItemQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerNameQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerNameQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerNameQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerNameQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerSizeQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerSizeQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerSizeQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerSizeQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ContainerTooltipQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ContainerTooltipQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CurrentPartyDataQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDataQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CurrentPartyDestinationQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyDestinationQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CurrentPartyMembersQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CurrentRealmQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CurrentRealmQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentRealmQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CurrentRealmQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::CustomSplitQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::CustomSplitQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CustomSplitQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::CustomSplitQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataDrivenUIDefinitionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIDefinitionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataDrivenUIScreenIdQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIScreenIdQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataDrivenUIStyleVersionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataDrivenUIStyleVersionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryBool>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataStoreQueryBool>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryBool>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryBool>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataStoreQueryNumber>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryNumber>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObject>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataStoreQueryObject>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObject>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObject>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataStoreQueryObjectArray>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryString>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DataStoreQueryString>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryString>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DataStoreQueryString>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::Debug::EchoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/ = default;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const&) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::Debug::SettingsUiDebugQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DeviceDisplayInformationQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DeviceNetworkQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceNetworkQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DevicePlatformQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DevicePlatformQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DevicePlatformQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DevicePlatformQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::DeviceStorageInformationQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::EntitlementServicesQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::EntitlementServicesQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ExperiencePlayerCountsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExperiencePlayerCountsQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ExtraLargeUIQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ExtraLargeUIQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FabQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FabQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FabQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FabQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FeatureToggleQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FeatureToggleQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FeatureToggleQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FeatureToggleQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FlightingConfigQueryBool>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryBool>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FlightingConfigQueryNumber>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryNumber>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FlightingConfigQueryString>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingConfigQueryString>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FlightingToggleQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FlightingToggleQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingToggleQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FlightingToggleQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FloatOptionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FloatOptionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FloatOptionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FloatOptionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FollowersListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FollowersListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FollowersListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FollowersListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FriendsListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FriendsListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FriendsListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FriendsListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::FurnaceQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::FurnaceQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FurnaceQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::FurnaceQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::GiftRecipientEligibilityMembersQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::GiftRecipientErrorQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ImageQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ImageQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImageQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImageQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ImmediateRespawnQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ImmediateRespawnQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::InputQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::InputQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::InputQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::InputQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::IntOptionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::IntOptionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IntOptionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IntOptionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::IsLocalPlayerAliveQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsLocalPlayerAliveQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::IsPaperDollSkinReadyQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::IsPaperDollSkinReadyQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LayoutQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LayoutQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LayoutQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LayoutQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LicenseQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LicenseQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LicenseQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LicenseQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LocalPlayerWeatherLightningQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LocalWorldListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LocalWorldQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocalWorldQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::LocaleQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::LocaleQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocaleQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::LocaleQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MainMenuGateQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MainMenuGateQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MainMenuGateQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MainMenuGateQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MarketplaceSearchOptionsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchOptionsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MarketplaceSearchResultsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchResultsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MarketplaceSearchSelectionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MarketplaceSearchTextQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MarketplaceSearchTextQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::MatchmakingQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::MatchmakingQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MatchmakingQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::MatchmakingQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::OldWorldsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::OldWorldsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::OldWorldsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::OldWorldsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatComposedMessageQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatComposedMessageQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatEnabledQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatEnabledQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatFirstMessageOrderQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatFirstMessageOrderQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatLastMessageOrderQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatLastMessageOrderQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatMemberQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMemberQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatMessageByOrderQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessageByOrderQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatMessagesFromRangeQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatMessagesFromRangeQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatTotalMessagesQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatTotalMessagesQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyChatUnreadMessagesQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyChatUnreadMessagesQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PartyEligibilityQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PartyEligibilityQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PlayerDeathInfoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerDeathInfoQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PlayerFriendListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerFriendListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PlayerProfileQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PlayerProfileQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerProfileQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerProfileQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PlayerReportOptionsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::PreStartFlowQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::PreStartFlowQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PreStartFlowQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::PreStartFlowQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsAvailableEntitlementQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsBackupDownloadQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsEntitlementQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsInviteQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsInviteQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsInviteQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsInviteQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsPlayerListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsPurchaseQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsRolesAndPermissionsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsSavesQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsSavesQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsSavesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsSavesQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RealmsServerSettingsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RealmsServerSettingsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ReceivedFriendRequestsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ReceivedGiftQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ReceivedGiftQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecentlyPlayedWithListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecipeBookFilteringQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookFilteringQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecipeBookQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecipeBookSearchStringQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSearchStringQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecipeBookSelectedTabQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookSelectedTabQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecipeBookTabsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecipeBookTabsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::RecommendedFriendsListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SafeZoneQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SafeZoneQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SafeZoneQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SafeZoneQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::ScreenReaderQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::ScreenReaderQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ScreenReaderQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::ScreenReaderQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SelectedBundleItemQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SelectedBundleItemQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsActionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsActionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsActionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsActionQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBannerQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsBannerQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBannerQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBannerQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsBooleanQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsBooleanQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsGroupInfoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupInfoQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsGroupQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsGroupQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsNumberQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsNumberQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsNumberQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsNumberQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsOptionsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsOptionsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsStringQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsStringQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsStringQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsStringQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SettingsTextQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SettingsTextQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsTextQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SettingsTextQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SocialInvitesQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SocialInvitesQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SocialInvitesQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SocialInvitesQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SplashTextQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SplashTextQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplashTextQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplashTextQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::SplitScreenQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::SplitScreenQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplitScreenQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::SplitScreenQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::StaticFeatureFlagQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>>
: public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::StorageContentDependencyQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentDependencyQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::StorageContentQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StorageContentQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::StringOptionQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::StringOptionQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StringOptionQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::StringOptionQuery>>&&);

#if defined(LL_PLAT_C)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::TradeOfferQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::TradeOfferQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOfferQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOfferQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::TradeOverviewQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::TradeOverviewQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOverviewQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeOverviewQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::TradeTierQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::TradeTierQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeTierQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::TradeTierQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::WorldPlayersListQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldPlayersListQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::WorldStorageInfoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::XALEnvironmentQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XALEnvironmentQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::XboxLiveUserQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::XboxLiveUserQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::RatingObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::RatingObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::RatingObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::RatingObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::RealmsManageMembersState> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::RealmsManageMembersState> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::RealmsManageMembersState> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::RealmsManageMembersState>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::RealmsServerSettingsSliderData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::RealmsServerSettingsSliderData> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::RealmsServerSettingsSliderData> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::RealmsServerSettingsSliderData>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::RefreshPolicyObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::RefreshPolicyObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::RefreshPolicyObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::RefreshPolicyObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SaleInfoObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SaleInfoObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SaleInfoObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SaleInfoObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SearchFilterCollectionObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SearchFilterCollectionObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterCollectionObject>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterCollectionObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterCollectionObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SearchFilterCollectionObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SearchFilterToggleObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SearchFilterToggleObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterToggleObject>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterToggleObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchFilterToggleObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SearchFilterToggleObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SearchSortOptionObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SearchSortOptionObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SearchSortOptionObject>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchSortOptionObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SearchSortOptionObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SearchSortOptionObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsAsyncProgressInformation> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsAsyncProgressInformation> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsAsyncProgressInformation> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsAsyncProgressInformation>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsBooleanConfirmationRequest> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsBooleanConfirmationRequest> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SettingsBooleanConfirmationRequest>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsConfirmationRequest> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsConfirmationRequest> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsConfirmationRequest> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsConfirmationRequest>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsGroupId> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsGroupId> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsGroupId>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsGroupId> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsGroupId>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SettingsGroupId>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsId> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsId> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsId>&& other);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsId> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsId>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SettingsId>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsOption> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsOption> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOption>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOption> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOption>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SettingsOption>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SettingsOptionConfirmationRequest> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SettingsOptionConfirmationRequest> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOptionConfirmationRequest>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOptionConfirmationRequest> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SettingsOptionConfirmationRequest>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SettingsOptionConfirmationRequest>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SimpleAnnouncementFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SimpleAnnouncementFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SimpleAnnouncementFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SimpleAnnouncementFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SimpleCalloutBannerFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SimpleCalloutBannerFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SimpleCalloutBannerFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SimpleCalloutBannerFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SocialPlayerObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SocialPlayerObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::StandardMarketplaceItemListFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::StandardMarketplaceItemListFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemListFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemListFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::StandardMarketplaceItemPreviewObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::StandardMarketplaceItemPreviewObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemPreviewObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceItemPreviewObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::StandardMarketplaceSearchBarFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::StandardMarketplaceSearchBarFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceSearchBarFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::StandardMarketplaceSearchBarFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::StorageContentItem> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::StorageContentItem> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::StorageContentItem> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::StorageContentItem>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SubscriptionInfo> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SubscriptionInfo> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SubscriptionInfo> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::SubscriptionInfo>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::TileListFabObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::TileListFabObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::TileListFabObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::TileListFabObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::TileObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::TileObject> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::TileObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::TileObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::TileObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::TileObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::WorldBackupData> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::WorldBackupData> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::WorldBackupData> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::WorldBackupData>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::AnimatedButtonResourceObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::AnimatedButtonResourceObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::AnimatedButtonResourceObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::AnimatedButtonResourceObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ContainerInputLegendEntryPropertyObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::ContainerItemPropertyObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::ContainerItemPropertyObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerItemPropertyObject>&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerItemPropertyObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::ContainerItemPropertyObject>&& other);
#endif

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::ContainerItemPropertyObject>&& other);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::GameVersionObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::GameVersionObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);

    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::GameVersionObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::GameVersionObject>&&);

#if defined(LL_PLAT_A)
    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QRCode> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QRCode> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QRCode> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QRCode>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::WorldPlayerInfoObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::WorldPlayerInfoObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                   mProperties;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::WorldPlayerInfoObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::WorldPlayerInfoObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
