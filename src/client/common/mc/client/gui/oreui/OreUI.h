#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/EditorMinimapFacet.h"
#endif
#include "mc/client/gui/oreui/binding/facets/vanilla/AnnouncementFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/InboxFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/NewPlayerChoicesFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PlayerPrivacyFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PlayerProfileFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PlayerReportFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PlayerStatisticsFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/ResourcePackOverridesFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/ResourcePacksFacet_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/WorldStartupFacet.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/binding/facets/vanilla/data/FriendsLoadingState.h"
#endif
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelDataBindings.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/binding/facets/vanilla_editor/EditorBlockPaletteFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla_editor/EditorInputBindingFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla_editor/EditorProjectConstantsFacet.h"
#include "mc/client/gui/oreui/binding/facets/vanilla_editor/EditorStructureFacet.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/input/InputMethod.h"
#endif
#include "mc/client/gui/oreui/interface/ResourceHandlerStatus.h"
#include "mc/client/gui/oreui/resources/UserImageData.h"
#if defined(LL_PLAT_A)
#include "mc/client/social/SocialGroupState.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ClientInputHandler;
#endif
class IDataDrivenUIRepository;
class IFileAccess;
class LevelDataWrapper;
class PackInstance;
class ResourceLocation;
class ResourcePackManager;
namespace Bedrock::Services::layout::model { struct ExperienceImageSet; }
namespace Core { class FileSystem; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Gameface { class ISyncStreamReader; }
namespace Gameface { class RequestResourceRange; }
namespace Gameface { class ResourceResponse; }
namespace Gameface { class ResponseResourceRange; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct ResourceRequest; }
namespace GeometryAtlas { class IGeometryAtlas; }
namespace OreUI { class AchievementCategoriesFacet; }
namespace OreUI { class AchievementsFacet; }
#if defined(LL_PLAT_A)
namespace OreUI { class AllowListPath; }
namespace OreUI { class AllowListProfileImage; }
#endif
namespace OreUI { class AnvilGameplayModel; }
namespace OreUI { class BlockInformationFacet; }
namespace OreUI { class BuildSettingsFacet; }
namespace OreUI { class BundleGameplayModel; }
namespace OreUI { class ClipboardFacet; }
namespace OreUI { class ConnectionErrorInfoFacet; }
namespace OreUI { class ContainerGameplayModel; }
namespace OreUI { class ContainerItemsGameplayModel; }
namespace OreUI { class CreateNewWorldFacet_DEPRECATED; }
namespace OreUI { class CreatePreviewRealmFacet; }
namespace OreUI { class CustomSplitGameplayModel; }
namespace OreUI { class DataDrivenUIGenericNode; }
namespace OreUI { class DebugSettingsFacet; }
namespace OreUI { class DeveloperOptionsFacet; }
namespace OreUI { class DeviceInformationFacet; }
#if defined(LL_PLAT_C)
namespace OreUI { class EditorFacet; }
namespace OreUI { class EditorInputStateFacet; }
namespace OreUI { class EditorLoggingFacet; }
namespace OreUI { class EditorScriptingFacet; }
namespace OreUI { class EditorSettingsFacet; }
namespace OreUI { class EditorTutorialFacet; }
#endif
namespace OreUI { class ExperimentalFeatureToggle; }
namespace OreUI { class ExternalServerWorldListFacet; }
namespace OreUI { class FeaturedWorldTemplateListFacet; }
namespace OreUI { class FlatWorldPresetsFacet; }
namespace OreUI { class FriendWorldListFacet; }
namespace OreUI { class FurnaceGameplayModel; }
namespace OreUI { class GamertagSearchFacet; }
namespace OreUI { class ILiveViewCollectionPublisher; }
namespace OreUI { class ITileResourceResolver; }
namespace OreUI { class InGameFacet; }
namespace OreUI { class InvitableFriendsListFacet; }
namespace OreUI { class JoinablePartyListFacet; }
namespace OreUI { class LanWorldListFacet; }
namespace OreUI { class LevelInfofacet; }
namespace OreUI { class MarketplacePassWorldTemplateListFacet; }
namespace OreUI { class MarketplaceSuggestionsFacet; }
namespace OreUI { class NetworkWorldDetailsFacet; }
namespace OreUI { class NetworkWorldJoinerFacet; }
namespace OreUI { class NotificationOptionsFacet; }
namespace OreUI { class OfferRepositoryFacet; }
namespace OreUI { class OpenAndCloseRealmCommandsFacet; }
namespace OreUI { class OptionsFacet_DEPRECATED; }
namespace OreUI { class OwnedWorldTemplateListFacet; }
namespace OreUI { class PartyCommandsFacet; }
namespace OreUI { class PlayerAchievementsFacet; }
namespace OreUI { class PlayerBannedFacet; }
namespace OreUI { class PlayerFollowingListFacet; }
namespace OreUI { class PlayerPermissionsFacet; }
namespace OreUI { class PlayerShowcasedGalleryFacet; }
namespace OreUI { class PlayerSocialManagerFacet; }
namespace OreUI { class PrivacyAndOnlineSafetyFacet; }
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
namespace OreUI { class RecipeBookGameplayModel; }
namespace OreUI { class RecipeBookItemsGameplayModel; }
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
namespace OreUI { class WorldStorageManagerFacet; }
namespace OreUI { class WorldTemplateListFacet; }
namespace OreUI { class WorldTemplateOperationsFacet; }
namespace OreUI { class WorldTransferFacet; }
namespace OreUI { struct AddFriendUserItem; }
namespace OreUI { struct BiomeData; }
namespace OreUI { struct EventMeasurement; }
namespace OreUI { struct EventProperty; }
namespace OreUI { struct FacetAchievementCategoryData; }
namespace OreUI { struct FacetAchievementData; }
namespace OreUI { struct FacetPlayerAchievementData; }
namespace OreUI { struct FacetResourcePack; }
namespace OreUI { struct FacetResourcePackId; }
namespace OreUI { struct FriendWorld; }
namespace OreUI { struct GalleryScreenshot; }
namespace OreUI { struct GameVersionBindings; }
namespace OreUI { struct HybridResourceLocation; }
namespace OreUI { struct ImageDimensions; }
namespace OreUI { struct InvitableFriendBindings; }
namespace OreUI { struct JoinablePartyFriend; }
namespace OreUI { struct LanWorld; }
namespace OreUI { struct LevelPackBindings; }
namespace OreUI { struct LevelSummaryBindings; }
namespace OreUI { struct MarketplaceWorldTemplateDataBindings; }
namespace OreUI { struct MessageButton; }
namespace OreUI { struct MessageGamedrop; }
namespace OreUI { struct MessageImage; }
namespace OreUI { struct MessageItem; }
namespace OreUI { struct MessagePatchnote; }
namespace OreUI { struct NetworkWorldActivity; }
namespace OreUI { struct NetworkWorldData; }
namespace OreUI { struct NetworkWorldDetails; }
namespace OreUI { struct OwnedWorldTemplateDataBindings; }
namespace OreUI { struct PackDownloadErrorDataBindings; }
namespace OreUI { struct PlayerAbilityBindings; }
namespace OreUI { struct Prompt; }
namespace OreUI { struct PromptAction; }
namespace OreUI { struct RatingDataBindings; }
namespace OreUI { struct RealmJoinFailureData; }
namespace OreUI { struct RealmSlot; }
namespace OreUI { struct ResourceHandlerKnownTiles; }
namespace OreUI { struct SeeMoreRouteData; }
namespace OreUI { struct SentimentOption; }
namespace OreUI { struct SentimentQuestion; }
namespace OreUI { struct SocialPlayer; }
namespace OreUI { struct UserPermissionFEWrapper; }
namespace OreUI { struct UserPermissionsFEWrapper; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ExtensionPoint; }
namespace cohtml { class Binder; }
namespace mce { class UUID; }
#if defined(LL_PLAT_C)
namespace mce { struct Image; }
#endif
// clang-format on

namespace OreUI {

// functions
// NOLINTBEGIN
MCNAPI void setupCommands();

MCNAPI void setupQueries();

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::DeviceInformationFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ScreenReaderFacet* facet);

#if defined(LL_PLAT_C)
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorBlockPaletteFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorBlockPaletteFacet::BlockPalette* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorBlockPaletteFacet::BlockPaletteItem* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorBlockPaletteFacet::WeightedBlock* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorInputBindingFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorInputBindingFacet::BindingCategoryFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorInputStateFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorLoggingFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorMinimapFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorMinimapFacet::MapDimensions* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorMinimapFacet::MinimapData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorMinimapFacet::MinimapOreUIMarkerData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorProjectConstantsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorProjectConstantsFacet::BlockInfo* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorProjectConstantsFacet::EntityInfo* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorScriptingFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorSettingsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorStructureFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorStructureFacet::StructureData* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorStructureFacet::StructureDescription* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorTutorialFacet* facet);
#endif

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AchievementCategoriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FacetAchievementCategoryData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AchievementsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FacetAchievementData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FacetPlayerAchievementData* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AddFriendUserItem* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AnnouncementFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AnnouncementFacet::FacetMessage* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AnnouncementFacet::FacetMessageList* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::BlockInformationFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::BuildSettingsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ClipboardFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ConnectionErrorInfoFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::CreateNewWorldFacet_DEPRECATED* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::CreatePreviewRealmFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::DebugSettingsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::BiomeData* dataArray);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EventMeasurement* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EventProperty* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ExternalServerWorldListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FlatWorldPresetsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FriendWorldListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FriendWorld* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::GalleryScreenshot* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::GamertagSearchFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InGameFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InboxFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InboxFacet::FacetInboxCategoryData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InboxFacet::InboxMessageData* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InboxFacet::InboxSettings* settings);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::JoinablePartyListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::JoinablePartyFriend* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LanWorldListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LanWorld* world);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MarketplaceSuggestionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SeeMoreRouteData* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NetworkWorldDetailsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NetworkWorldActivity* activity);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NetworkWorldDetails* details);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NetworkWorldJoinerFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmJoinFailureData* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NewPlayerChoicesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NewPlayerChoicesFacet::SelectableCharacter* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::OfferRepositoryFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::OpenAndCloseRealmCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::OptionsFacet_DEPRECATED* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PartyCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerAchievementsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerBannedFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerFollowingListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerPrivacyFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerPrivacyFacet::PrivacyData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerProfileFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerProfileFacet::PlayerProfileDataWrapper* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerProfileFacet::PlayerProfileWrapper* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerReportFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerReportFacet::ChatMessageData* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerReportFacet::DropdownOption* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerShowcasedGalleryFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerSocialManagerFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerStatisticsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerStatisticsFacet::Statistic* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PrivacyAndOnlineSafetyFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmBackupsCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmBackupsQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmRegionSettingsCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmRegionSettingsQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmSlotsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmSlot* world);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmWorldEditorCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmWorldEditorQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmWorldUploaderFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmWorldUploaderFacet_v2* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsFeatureFlagsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsListActionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsMembershipFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsPDPFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsPurchaseCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsPurchaseQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsPurchaseReconcilerQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsSubscriptionsDataFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsSubscriptionsMethodsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldContextCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldContextQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldEditorGameRulesCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldEditorGameRulesQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldEditorWorldDetailsCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldEditorWorldDetailsQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldPackEditorCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsWorldPackEditorQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ResourcePackOverridesFacet* facet);

MCNAPI void
CoherentBind(::cohtml::Binder* binder, ::OreUI::ResourcePackOverridesFacet::FacetDefinitionData* definition);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ResourcePacksFacet_DEPRECATED* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FacetResourcePack* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ResourcePacksFacet_DEPRECATED::FacetPromptDetails* item);

MCNAPI void CoherentReadInternal(::cohtml::Binder* binder, ::OreUI::FacetResourcePackId& value);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ScreenTechStackFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ScreenshotGalleryFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SeedTemplateFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ShareFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SimulationDistanceFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::TelemetryFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ThirdPartyWorldListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::TrialModeFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::UnpairedRealmsListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::UserAccountFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::UserPermissionFEWrapper* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::UserPermissionsFEWrapper* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WebBrowserFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldCloudSyncFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldEditorFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldPackagesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PackDownloadErrorDataBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldStartupFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldStartupFacet::BackupThenStartLocalWorldResult* result);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldStorageManagerFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldTemplateListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldTransferFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RatingDataBindings* data);

MCNAPI ::std::vector<::OreUI::ExperimentalFeatureToggle>
getDefaultExperimentalFeatureToggles(::LevelDataWrapper& levelData);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::GameVersionBindings* version);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InvitableFriendBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ExperimentalFeatureToggle* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings::Advanced* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings::Cheats* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings::General* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings::Multiplayer* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelDataBindings::ResourcePacks* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelPackBindings* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelSummaryBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MarketplaceWorldTemplateDataBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NetworkWorldData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::OwnedWorldTemplateDataBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerAbilityBindings* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ImageDimensions* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MessageButton* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MessageGamedrop* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MessageImage* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MessageItem* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MessagePatchnote* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SentimentOption* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SentimentQuestion* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::Prompt* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PromptAction* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::SocialPlayer* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::DeveloperOptionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::NotificationOptionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ScreenSpecificOptionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesActionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesCommentsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesPersistentDataFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesPlayersFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesPostsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesRealmDataFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesReportsCommandsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesReportsQueriesFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesSessionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RealmsStoriesSettingsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::InvitableFriendsListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::LevelInfofacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::PlayerPermissionsFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FeaturedWorldTemplateListFacet* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::MarketplacePassWorldTemplateListFacet* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::OwnedWorldTemplateListFacet* facet);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::WorldTemplateOperationsFacet* facet);

MCNAPI void extractExtensionPointContents(
    ::IDataDrivenUIRepository const&                              dataDrivenUIRepository,
    ::SharedTypes::v1_21_130::DataDrivenUI::ExtensionPoint const& source,
    ::std::vector<::OreUI::DataDrivenUIGenericNode>&              childContainers
);

MCNAPI ::std::string selectExperienceImageUrl(::Bedrock::Services::layout::model::ExperienceImageSet const& imageSet);

MCNAPI ::Gameface::ResourceHandlerStatus defaultOnResourceRequest(
    ::Gameface::ResourceRequest const&  request,
    ::Gameface::ResourceResponse&       response,
    ::IFileAccess&                      fileAccess,
    ::Core::Path const&                 path,
    ::Gameface::TemporaryTextureHolder& temporaryTextureHolder
);

MCNAPI ::std::optional<::Gameface::ResponseResourceRange> getFileSystemResource(
    ::Core::Path const&                                      resourceLocation,
    ::std::optional<::Gameface::RequestResourceRange> const& range,
    ::IFileAccess&                                           fileAccess,
    ::std::function<uchar*(uint64)> const&                   allocateBufferCallback
);

MCNAPI ::std::optional<::Core::PathBuffer<::std::string>> getFileSystemResourceLocation(
    ::std::string const& assetUrl,
    ::Core::FileSystem&  fileSystem,
    ::Core::Path const&  folder
);

MCNAPI ::std::optional<::Gameface::ResponseResourceRange> getHybridResource(
    ::OreUI::HybridResourceLocation const&                   resourceLocation,
    ::std::optional<::Gameface::RequestResourceRange> const& range,
    ::IFileAccess&                                           fileAccess,
    ::ResourcePackManager const&,
    ::std::function<uchar*(uint64)> const& allocateBufferCallback
);

MCNAPI ::std::optional<::OreUI::HybridResourceLocation> getHybridResourceLocation(
    ::std::string const&         assetUrl,
    ::Core::FileSystem&          fileSystem,
    ::Core::Path const&          dataPath,
    ::ResourcePackManager const& packManager
);

MCNAPI ::Gameface::UserImageData::TextureFilteringMode getImageResourceFilteringMode(::std::string const& url);

MCNAPI ::std::optional<::ResourceLocation> getResourcePackLocation(
    ::std::string const&                assetUrl,
    ::ResourcePackManager const&        packManager,
    ::Core::Path const&                 folder,
    ::std::optional<::mce::UUID> const& packIdToMatch
);

MCNAPI bool isResourcePackInstanceAllowed(::PackInstance const& packInstance);

MCNAPI bool isUrlExtensionInVector(::std::string const& url, ::std::vector<::std::string> const& extensionsToCheck);

MCNAPI ::std::string prependUrlWithHybridProtocolAndDomainIfMissing(::std::string_view url);

#if defined(LL_PLAT_C)
MCNAPI ::Gameface::ResourceHandlerStatus respondWithImage(
    ::Gameface::ResourceResponse&                         response,
    ::Gameface::UserImageData::TextureFilteringMode const textureFilteringMode,
    ::mce::Image&&                                        image,
    ::Gameface::TemporaryTextureHolder&                   temporaryTextureHolder
);
#endif

MCNAPI void
setResponseRangeHeaders(::Gameface::ResourceResponse& response, ::Gameface::ResponseResourceRange const& range);

MCNAPI ::std::string stripResourcePrefixAndQueryParametersFromUrl(::std::string const& url);

MCNAPI ::Gameface::ISyncStreamReader* syncStreamReaderFactory(::IFileAccess& fileAccess, ::Core::Path const& path);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AnvilGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::BundleGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ContainerGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::ContainerItemsGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::CustomSplitGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::FurnaceGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RecipeBookGameplayModel* model);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::RecipeBookItemsGameplayModel* model);

MCNAPI ::OreUI::ResourceHandlerKnownTiles _createHandler(
    ::std::shared_ptr<::OreUI::ITileResourceResolver>        resolver,
    ::std::shared_ptr<::OreUI::ILiveViewCollectionPublisher> liveViewPublisher,
    ::std::shared_ptr<::GeometryAtlas::IGeometryAtlas>       geometryAtlas,
    ::Gameface::TemporaryTextureHolder&                      textureHolder,
    bool                                                     cacheItems
);

#if defined(LL_PLAT_A)
MCNAPI ::OreUI::FriendsLoadingState socialGroupStateToFriendLoadingState(::Social::SocialGroupState status);

MCNAPI ::OreUI::InputMethod inputMethod(::ClientInputHandler const* input);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AllowListPath* value);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AllowListProfileImage* value);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& DATA_STORE_ARRAY_LENGTH_KEY();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> UI_RESOURCE_URL_DOMAIN_PREFIX();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[3]> UI_RESOURCE_URL_DOMAIN_PREFIX();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& flatWorldPresetLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& playScreenWorldLayoutModeLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& screenDesignPreviewStateLabels();
#endif
// NOLINTEND

} // namespace OreUI
