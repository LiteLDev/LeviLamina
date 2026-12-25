#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/BundleColor.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerColorMode.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemStatusType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemType.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/ConnectionType.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/FriendsLoadingState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PartyPresence.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
#include "mc/client/gui/oreui/binding/interface/IProperty.h"
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"
#include "mc/client/gui/oreui/binding/properties/ObservableValue.h"
#include "mc/client/gui/oreui/binding/properties/menus/ContentItemType.h"
#include "mc/client/gui/oreui/binding/queries/menus/CloudSyncFlowStatus.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/FetchStatus.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/BannerType.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsActionType.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsState.h"
#include "mc/client/gui/oreui/binding/queries/menus/settings/SettingsType.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/PartyEligibilityOutcome.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/PlayerReportOptionsStatus.h"
#include "mc/client/gui/oreui/binding/queries/vanilla_gameplay/ChatAvailability.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/InputMethod.h"
#include "mc/client/input/KeyboardType.h"
#include "mc/client/marketplace/GiftRecipientErrorState.h"
#include "mc/client/marketplace/ReceivedGiftStatus.h"
#include "mc/client/network/realms/RealmsServerMode.h"
#include "mc/client/network/realms/RealmsTier.h"
#include "mc/client/options/SplitScreenDirection.h"
#include "mc/client/party/parties/PartyPrivacy.h"
#include "mc/client/realms/BackupDownloadState.h"
#include "mc/client/realms/DownloadBackupFailureReason.h"
#include "mc/client/realms/DownloadBackupState.h"
#include "mc/client/realms/FetchAllRealmsRolesAndActionsForCurrentUserState.h"
#include "mc/client/realms/FetchStatus.h"
#include "mc/client/realms/FetchingRealmsServerSettingsState.h"
#include "mc/client/realms/PlayerInviteStatus.h"
#include "mc/client/realms/PlayerListState.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/PlayerRole.h"
#include "mc/client/realms/RealmsManageMembersAction.h"
#include "mc/client/realms/RealmsManageMembersStatus.h"
#include "mc/client/realms/RolesAndPermissionsState.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseFailureReason.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseState.h"
#include "mc/client/services/catalog/store_filter/FilterSectionType.h"
#include "mc/client/social/RelationToCurrentUser.h"
#include "mc/client/social/RelationshipStatus.h"
#include "mc/client/social/TitleHistory.h"
#include "mc/client/social/XboxAPICallResult.h"
#include "mc/client/store/MarketplaceSearchDropdown.h"
#include "mc/client/store/services/BadgeType.h"
#include "mc/client/store/services/ExperienceMode.h"
#include "mc/client/store/services/Theme.h"
#include "mc/client/store/services/layout/model/LinkType.h"
#include "mc/client/world/JoinServerWorldResult.h"
#include "mc/client/world/SyncState.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_C)
#include "mc/editor/MinimapMarkerType.h"
#endif
#include "mc/network/GamePublishSetting.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/server/commands/edu/SubscriptionType.h"
#include "mc/social/ChatMessageType.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace OreUI::Detail { class IPropertyObject; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0, typename T1>
class Property : public ::OreUI::Detail::IProperty {
public:
    // Property inner types define
    using BoundToType = T0;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

    using ValueType = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::OreUI::Detail::ObservableValue<T0, T0>                                                mValue;
    ::Bedrock::PubSub::Subscription                                                         mToken;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Property() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Property(::OreUI::Property<T0, T0>&& other);

    MCNAPI Property(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, T0 value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Property(::OreUI::Property<T0, T0> const&);

    Property(::std::string, ::OreUI::Detail::IPropertyObject*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Property();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::Property<T0, T0>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, T0 value);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Property<::std::string, ::std::string> : public ::OreUI::Detail::IProperty {
public:
    // Property<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using BoundToType = ::std::string;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using ValueType = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::OreUI::Detail::ObservableValue<::std::string, ::std::string>                          mValue;
    ::Bedrock::PubSub::Subscription                                                         mToken;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Property() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Property(::OreUI::Property<::std::string, ::std::string>&& other);

    MCNAPI Property(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, ::std::string value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Property(::OreUI::Property<::std::string, ::std::string> const&);

    Property(::std::string, ::OreUI::Detail::IPropertyObject*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Property();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::Property<::std::string, ::std::string>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, ::std::string value);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Property<uint64, uint> : public ::OreUI::Detail::IProperty {
public:
    // Property<uint64_t, uint32_t> inner types define
#if defined(LL_PLAT_C)
    using BoundToType = uint;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using ValueType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::OreUI::Detail::ObservableValue<uint64, uint>                                          mValue;
    ::Bedrock::PubSub::Subscription                                                         mToken;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Property() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Property(::OreUI::Property<uint64, uint> const&);

    Property(::OreUI::Property<uint64, uint>&&);

    Property(::std::string, ::OreUI::Detail::IPropertyObject* const, uint64);

    Property(::std::string, ::OreUI::Detail::IPropertyObject*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Property();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
