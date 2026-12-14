#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/interface/Status.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class AchievementCategoriesFacet; }
namespace OreUI { class AchievementsFacet; }
namespace OreUI { class AnnouncementFacet; }
namespace OreUI { class BlockInformationFacet; }
namespace OreUI { class BuildSettingsFacet; }
namespace OreUI { class ClipboardFacet; }
namespace OreUI { class ConnectionErrorInfoFacet; }
namespace OreUI { class CreateNewWorldFacet_DEPRECATED; }
namespace OreUI { class CreatePreviewRealmFacet; }
namespace OreUI { class DebugSettingsFacet; }
namespace OreUI { class DebugWorldTransferFacet; }
namespace OreUI { class DevRealmsCommitCommandsFacet; }
namespace OreUI { class DevRealmsCommitQueriesFacet; }
namespace OreUI { class DeveloperOptionsFacet; }
namespace OreUI { class DeviceInformationFacet; }
#if defined(LL_PLAT_C)
namespace OreUI { class EditorBlockPaletteFacet; }
namespace OreUI { class EditorFacet; }
namespace OreUI { class EditorInputBindingFacet; }
namespace OreUI { class EditorInputStateFacet; }
namespace OreUI { class EditorLoggingFacet; }
namespace OreUI { class EditorMinimapFacet; }
namespace OreUI { class EditorProjectConstantsFacet; }
namespace OreUI { class EditorScriptingFacet; }
namespace OreUI { class EditorSettingsFacet; }
namespace OreUI { class EditorStructureFacet; }
namespace OreUI { class EditorTutorialFacet; }
#endif
namespace OreUI { class ExternalServerWorldListFacet; }
namespace OreUI { class FacetBinder; }
namespace OreUI { class FeaturedWorldTemplateListFacet; }
namespace OreUI { class FlatWorldPresetsFacet; }
namespace OreUI { class FriendWorldListFacet; }
namespace OreUI { class GamertagSearchFacet; }
namespace OreUI { class InGameFacet; }
namespace OreUI { class InboxFacet; }
namespace OreUI { class InvitableFriendsListFacet; }
namespace OreUI { class JoinablePartyListFacet; }
namespace OreUI { class LanWorldListFacet; }
namespace OreUI { class LevelInfofacet; }
namespace OreUI { class MarketplacePassWorldTemplateListFacet; }
namespace OreUI { class MarketplaceSuggestionsFacet; }
namespace OreUI { class NetworkWorldDetailsFacet; }
namespace OreUI { class NetworkWorldJoinerFacet; }
namespace OreUI { class NewPlayerChoicesFacet; }
namespace OreUI { class NotificationOptionsFacet; }
namespace OreUI { class NotificationsFacet; }
namespace OreUI { class OfferRepositoryFacet; }
namespace OreUI { class OpenAndCloseRealmCommandsFacet; }
namespace OreUI { class OptionsFacet_DEPRECATED; }
namespace OreUI { class OwnedWorldTemplateListFacet; }
namespace OreUI { class PartyCommandsFacet; }
namespace OreUI { class PlayerAchievementsFacet; }
namespace OreUI { class PlayerBannedFacet; }
namespace OreUI { class PlayerFollowingListFacet; }
namespace OreUI { class PlayerPermissionsFacet; }
namespace OreUI { class PlayerPrivacyFacet; }
namespace OreUI { class PlayerProfileFacet; }
namespace OreUI { class PlayerReportFacet; }
namespace OreUI { class PlayerShowcasedGalleryFacet; }
namespace OreUI { class PlayerSocialManagerFacet; }
namespace OreUI { class PlayerStatisticsFacet; }
namespace OreUI { class PrivacyAndOnlineSafetyFacet; }
namespace OreUI { class ProfanityFilterFacet; }
namespace OreUI { class PromptTestFacet; }
namespace OreUI { class RealmBackupsCommandsFacet; }
namespace OreUI { class RealmBackupsQueriesFacet; }
namespace OreUI { class RealmRegionSettingsCommandsFacet; }
namespace OreUI { class RealmRegionSettingsQueriesFacet; }
namespace OreUI { class RealmSlotsFacet; }
namespace OreUI { class RealmWorldEditorCommandsFacet; }
namespace OreUI { class RealmWorldEditorQueriesFacet; }
namespace OreUI { class RealmWorldUploaderFacet; }
namespace OreUI { class RealmWorldUploaderFacet_v2; }
namespace OreUI { class RealmsFeatureFlagsFacet; }
namespace OreUI { class RealmsListActionsFacet; }
namespace OreUI { class RealmsListFacet; }
namespace OreUI { class RealmsMembershipFacet; }
namespace OreUI { class RealmsPDPFacet; }
namespace OreUI { class RealmsPurchaseCommandsFacet; }
namespace OreUI { class RealmsPurchaseQueriesFacet; }
namespace OreUI { class RealmsPurchaseReconcilerQueriesFacet; }
namespace OreUI { class RealmsStoriesActionsFacet; }
namespace OreUI { class RealmsStoriesCommentsFacet; }
namespace OreUI { class RealmsStoriesPersistentDataFacet; }
namespace OreUI { class RealmsStoriesPlayersFacet; }
namespace OreUI { class RealmsStoriesPostsFacet; }
namespace OreUI { class RealmsStoriesRealmDataFacet; }
namespace OreUI { class RealmsStoriesReportsCommandsFacet; }
namespace OreUI { class RealmsStoriesReportsQueriesFacet; }
namespace OreUI { class RealmsStoriesSessionsFacet; }
namespace OreUI { class RealmsStoriesSettingsFacet; }
namespace OreUI { class RealmsSubscriptionsDataFacet; }
namespace OreUI { class RealmsSubscriptionsMethodsFacet; }
namespace OreUI { class RealmsWorldContextCommandsFacet; }
namespace OreUI { class RealmsWorldContextQueriesFacet; }
namespace OreUI { class RealmsWorldEditorGameRulesCommandsFacet; }
namespace OreUI { class RealmsWorldEditorGameRulesQueriesFacet; }
namespace OreUI { class RealmsWorldEditorWorldDetailsCommandsFacet; }
namespace OreUI { class RealmsWorldEditorWorldDetailsQueriesFacet; }
namespace OreUI { class RealmsWorldPackEditorCommandsFacet; }
namespace OreUI { class RealmsWorldPackEditorQueriesFacet; }
namespace OreUI { class ResourcePackOverridesFacet; }
namespace OreUI { class ResourcePacksFacet_DEPRECATED; }
namespace OreUI { class ScreenReaderFacet; }
namespace OreUI { class ScreenSpecificOptionsFacet; }
namespace OreUI { class ScreenTechStackFacet; }
namespace OreUI { class ScreenshotGalleryFacet; }
namespace OreUI { class SeedTemplateFacet; }
namespace OreUI { class ShareFacet; }
namespace OreUI { class SimulationDistanceFacet; }
namespace OreUI { class TelemetryFacet; }
namespace OreUI { class ThirdPartyWorldListFacet; }
namespace OreUI { class TrialModeFacet; }
namespace OreUI { class UnpairedRealmsListFacet; }
namespace OreUI { class UserAccountFacet; }
namespace OreUI { class WebBrowserFacet; }
namespace OreUI { class WorldCloudSyncFacet; }
namespace OreUI { class WorldEditorFacet; }
namespace OreUI { class WorldPackagesFacet; }
namespace OreUI { class WorldStartupFacet; }
namespace OreUI { class WorldStorageManagerFacet; }
namespace OreUI { class WorldTemplateListFacet; }
namespace OreUI { class WorldTemplateOperationsFacet; }
namespace OreUI { class WorldTransferFacet; }
// clang-format on

namespace OreUI {

template <typename T0>
class FacetBase_DEPRECATED {};

template <>
class FacetBase_DEPRECATED<::OreUI::AchievementCategoriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::AchievementsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::AnnouncementFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::BlockInformationFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::BuildSettingsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ClipboardFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ConnectionErrorInfoFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::CreateNewWorldFacet_DEPRECATED> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::CreatePreviewRealmFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DebugSettingsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DebugWorldTransferFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DevRealmsCommitCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DevRealmsCommitQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DeveloperOptionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::DeviceInformationFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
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
class FacetBase_DEPRECATED<::OreUI::EditorBlockPaletteFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorInputBindingFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorInputStateFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorLoggingFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorMinimapFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorProjectConstantsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorScriptingFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorSettingsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorStructureFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class FacetBase_DEPRECATED<::OreUI::EditorTutorialFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};
#endif

template <>
class FacetBase_DEPRECATED<::OreUI::ExternalServerWorldListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::FeaturedWorldTemplateListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::FlatWorldPresetsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::FriendWorldListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::GamertagSearchFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::InGameFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::InboxFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::InvitableFriendsListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::JoinablePartyListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::LanWorldListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::LevelInfofacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::MarketplacePassWorldTemplateListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::MarketplaceSuggestionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::NetworkWorldDetailsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::NetworkWorldJoinerFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::NewPlayerChoicesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::NotificationOptionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::NotificationsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::OfferRepositoryFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::OpenAndCloseRealmCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::OptionsFacet_DEPRECATED> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::OwnedWorldTemplateListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PartyCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerAchievementsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerBannedFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerFollowingListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerPermissionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerPrivacyFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerProfileFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerReportFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerShowcasedGalleryFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerSocialManagerFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PlayerStatisticsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PrivacyAndOnlineSafetyFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ProfanityFilterFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::PromptTestFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmBackupsCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmBackupsQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmRegionSettingsCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmRegionSettingsQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmSlotsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmWorldEditorCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmWorldEditorQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmWorldUploaderFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmWorldUploaderFacet_v2> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsFeatureFlagsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsListActionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsMembershipFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsPDPFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsPurchaseCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsPurchaseQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsPurchaseReconcilerQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesActionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesCommentsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesPersistentDataFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesPlayersFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesPostsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesRealmDataFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesReportsCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesReportsQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesSessionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsStoriesSettingsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsSubscriptionsDataFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsSubscriptionsMethodsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldContextCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldContextQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldEditorGameRulesCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldEditorGameRulesQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldEditorWorldDetailsCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldEditorWorldDetailsQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldPackEditorCommandsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::RealmsWorldPackEditorQueriesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ResourcePackOverridesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ResourcePacksFacet_DEPRECATED> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ScreenReaderFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ScreenSpecificOptionsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ScreenTechStackFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ScreenshotGalleryFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::SeedTemplateFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ShareFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::SimulationDistanceFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::TelemetryFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::ThirdPartyWorldListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::TrialModeFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::UnpairedRealmsListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::UserAccountFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WebBrowserFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldCloudSyncFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldEditorFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldPackagesFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldStartupFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldStorageManagerFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldTemplateListFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldTemplateOperationsFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

template <>
class FacetBase_DEPRECATED<::OreUI::WorldTransferFacet> : public ::OreUI::IFacet {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void unbind(::OreUI::FacetBinder& binder) /*override*/;

    virtual void sync(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual char const* name() const /*override*/;

    virtual ::OreUI::Status
    init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&) /*override*/;

    virtual ~FacetBase_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetBase_DEPRECATED() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $unbind(::OreUI::FacetBinder& binder);

    MCNAPI void $sync(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI char const* $name() const;

    MCNAPI ::OreUI::Status
    $init(::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const&);
    // NOLINTEND
};

} // namespace OreUI
