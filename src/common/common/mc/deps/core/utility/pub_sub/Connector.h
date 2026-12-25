#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/core/utility/pub_sub/SubscriptionContext.h"
#include "mc/platform/brstd/move_only_function.h"


// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/gui/oreui/routing/RouterAction.h"
#include "mc/client/legacy/RetrieveStatus.h"
#include "mc/client/marketplace/ReceivedGiftStatus.h"
#include "mc/client/menu/main_menu/GateConditionStatus.h"
#include "mc/client/realms/CommitFilterOptions.h"
#include "mc/client/realms/LegacyRealmsPurchaseFailureReason.h"
#include "mc/client/realms/LegacyRealmsPurchaseReconcilerFailureReason.h"
#include "mc/client/realms/LegacyRealmsPurchaseReconcilerState.h"
#include "mc/client/realms/LegacyRealmsPurchaseState.h"
#include "mc/client/realms/PlayerListState.h"
#include "mc/client/realms/RealmsBackupsDownloadState.h"
#include "mc/client/realms/RealmsCommitState.h"
#include "mc/client/realms/RealmsRegionSettingsState.h"
#include "mc/client/realms/RealmsSubscriptionsState.h"
#include "mc/client/realms/RealmsWorldContextState.h"
#include "mc/client/realms/RealmsWorldEditorStateError.h"
#include "mc/client/realms/RealmsWorldEditorStateStatus.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseFailureReason.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseState.h"
#include "mc/client/store/iap/OfferRepositoryEvent.h"
#include "mc/client/util/CloudSyncState.h"
#include "mc/client/world/JoinRealmWorldResult.h"
#include "mc/client/world/PackActionError.h"
#endif
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/deps/game_refs/WeakRef.h"
#endif
#include "mc/deps/input/InputMode.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/RawInputType.h"
#endif
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#if !defined(LL_PLAT_A)
#include "mc/editor/FeatureFlagCategory.h"
#include "mc/editor/Mode.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/editor/MouseCursorIconType.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/editor/PersistenceGroupItemChangeAction.h"
#include "mc/editor/RelativeVolumeListBlockVolumeAction.h"
#include "mc/editor/ThemeSettingsColorKey.h"
#include "mc/editor/datastore/EventType.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/identity/IdentityType.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/packet/PartyDestinationCookieIntent.h"
#endif
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/SimulationType.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ai/util/BossEventUpdateType.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemUseMethod.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorSoundIdentifier;
class BiomeRegistry;
class Block;
class BlockPos;
class BossEventPacket;
class ChunkSource;
class CompoundTag;
class ContainerManagerModel;
#if !defined(LL_PLAT_S)
class ContentItemCollection;
#endif
class DebuggerStat;
class DefinitionTrigger;
class Dimension;
class DimensionManager;
class EntityContext;
class GameRules;
class HashedString;
#if !defined(LL_PLAT_S)
class IClientInstance;
#endif
class ItemStack;
class ItemStackBase;
class Level;
class LevelChunk;
#if !defined(LL_PLAT_S)
class LevelDataWrapper;
#endif
class LevelStorage;
#if !defined(LL_PLAT_S)
class LocalPlayer;
#endif
class MapItemSavedData;
class Mob;
class Option;
class Player;
class PlayerListEntry;
class RenderParams;
class ScriptDeferredFlushTracker;
class ServerSoundHandle;
#if !defined(LL_PLAT_A)
class SimpleBlockVolume;
#endif
class TimeMarker;
#if !defined(LL_PLAT_S)
class UIControl;
#endif
class Vec3;
namespace Bedrock { class SessionInfo; }
namespace Bedrock { class SessionInfoManager; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { class SubscriptionContext; }
namespace BlockEvents { class BlockEntityFallOnEvent; }
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
namespace Core { class PathView; }
namespace EAS { class ClientAttributeLayer; }
#if !defined(LL_PLAT_A)
namespace Editor { class EditorManager; }
namespace Editor { class LogMessage; }
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
#endif
#if defined(LL_PLAT_C)
namespace Editor { struct BlockColorSnapshot; }
#endif
#if !defined(LL_PLAT_A)
namespace Editor { struct EditorBlockPaletteEventActivePaletteChanged; }
namespace Editor { struct EditorBlockPaletteEventItemUpdated; }
namespace Editor { struct EditorBlockPaletteEventPaletteRemoved; }
namespace Editor { struct EditorBlockPaletteEventPaletteUpdated; }
namespace Editor { struct EditorBlockPaletteEventSelectedItemIndexChanged; }
namespace Editor { struct EditorHotbarCollectionEventActiveCollectionChanged; }
namespace Editor { struct EditorHotbarCollectionEventActiveHotbarChanged; }
namespace Editor { struct EditorHotbarCollectionEventCollectionRemoved; }
namespace Editor { struct EditorHotbarCollectionEventCollectionUpdated; }
namespace Editor { struct EditorHotbarCollectionEventElementUpdated; }
namespace Editor { struct EditorHotbarCollectionEventHotbarDisplayNameChanged; }
namespace Editor { struct EditorHotbarCollectionEventHotbarElementDisplayNameChanged; }
namespace Editor { struct EditorHotbarCollectionEventHotbarRemoved; }
namespace Editor { struct EditorHotbarCollectionEventHotbarUpdated; }
namespace Editor { struct EditorHotbarCollectionEventSelectedIndexChanged; }
#endif
#if defined(LL_PLAT_C)
namespace Editor { struct EditorStructureDataRemoved; }
namespace Editor { struct EditorStructureDataUpdated; }
namespace Editor { struct EditorStructureEventListUpdated; }
#endif
#if !defined(LL_PLAT_A)
namespace Editor { struct FeatureFlagEntry; }
namespace Editor { struct ProjectRegionManagerChunkProcessingState; }
namespace Editor::Annotations { struct AnnotationChangeEvent; }
#endif
#if defined(LL_PLAT_C)
namespace Editor::Cursor { class ClientCursorServiceProvider; }
#endif
#if !defined(LL_PLAT_A)
namespace Editor::Cursor { struct AttachmentProperties; }
namespace Editor::Cursor { struct CursorState; }
namespace Editor::Cursor { struct Position; }
namespace Editor::DataStore { struct PayloadDescription; }
namespace Editor::DataStore { struct SelectedToolChangeRequest; }
#endif
#if defined(LL_PLAT_C)
namespace Editor::Input { struct BindingCategoryInfo; }
namespace Editor::Input { struct BindingCategoryUnregistered; }
namespace Editor::Input { struct EditorKeyBindingRegistered; }
namespace Editor::Input { struct EditorKeyBindingStateChangedEvent; }
namespace Editor::Input { struct EditorKeyBindingUnregistered; }
namespace Editor::Input { struct EditorKeyBindingUpdated; }
namespace Editor::Input { struct EditorMouseBindingRegistered; }
namespace Editor::Input { struct EditorMouseBindingUnregistered; }
#endif
#if !defined(LL_PLAT_A)
namespace Editor::Network { class INetworkPayload; }
namespace Editor::Network { struct PayloadSenderContext; }
namespace Editor::Prefabs { struct PrefabDBInstanceChangeEvent; }
namespace Editor::Prefabs { struct PrefabDBInstanceInteractionEvent; }
namespace Editor::Prefabs { struct PrefabDBTemplateChangeEvent; }
namespace Editor::Selection { struct SelectionVolumeEvent; }
namespace Editor::Services { class PersistenceItem; }
namespace Editor::Services { struct EditorJigsawSection; }
namespace Editor::Services { struct EditorRealmsWorld; }
namespace Editor::Services { struct EditorRealmsWorldSlot; }
namespace Editor::Settings { struct AudioProps; }
namespace Editor::Settings { struct GraphicsProps; }
namespace Editor::Settings { struct SpeedProps; }
namespace Editor::Settings { struct ThemeProps; }
#endif
#if defined(LL_PLAT_C)
namespace Editor::StructureDataCache { class ClientItemChangeEvent; }
namespace Editor::StructureDataCache { class ClientStructureDataCacheItem; }
#endif
#if !defined(LL_PLAT_A)
namespace Editor::Transactions { struct TransactionEvent; }
namespace Editor::Transactions { struct TransactionOperationEvent; }
#endif
#if defined(LL_PLAT_C)
namespace Editor::Widgets { struct WidgetStateChangeListenerDeleted; }
namespace Editor::Widgets { struct WidgetStateChangeListenerSelected; }
namespace Editor::Widgets { struct WidgetStateChangeListenerTransform; }
namespace Editor::Widgets { struct WidgetStateChangeListenerUnclassified; }
namespace Editor::Widgets { struct WidgetStateChangeListenerVisibility; }
#endif
#if !defined(LL_PLAT_S)
namespace Invites { struct Invite; }
#endif
namespace Json { class Value; }
namespace JsonRpc { struct ReceiveChatResult; }
namespace JsonRpc { struct ReceivePartyInviteResult; }
#if !defined(LL_PLAT_S)
namespace Marketplace { struct SelectedGiftRecipientData; }
#endif
namespace NetherNet::LanEvents { struct DiscoveryRequest; }
namespace NetherNet::LanEvents { struct DiscoveryResponse; }
namespace NetherNet::LanEvents { struct MessageReceived; }
namespace NetherNet::LanEvents { struct MessageSent; }
namespace NetherNet::SignalingEvents { struct MessageReceived; }
#if !defined(LL_PLAT_S)
namespace OreUI { class AllowListPath; }
namespace OreUI { class AllowListProfileImage; }
namespace OreUI { class RouterLocation; }
namespace OreUI::Detail { class IdType; }
namespace Parties { struct PartyConnectedChange; }
namespace Parties { struct PartyDestinationExternal; }
namespace Parties { struct PartyDestinationGathering; }
namespace Parties { struct PartyDestinationMenus; }
namespace Parties { struct PartyDestinationRealm; }
namespace Parties { struct PartyDestinationUpdatedChange; }
namespace Parties { struct PartyDestinationXblP2P; }
namespace Parties { struct PartyDisconnectedChange; }
namespace Parties { struct PartyDisconnectingChange; }
namespace Parties { struct PartyEventAcceptInviteFailed; }
namespace Parties { struct PartyEventCreateFailed; }
namespace Parties { struct PartyEventInviteExpired; }
namespace Parties { struct PartyEventJoinFailed; }
namespace Parties { struct PartyEventJoinablePartyExpired; }
namespace Parties { struct PartyEventJoinedParty; }
namespace Parties { struct PartyEventLeaderChanged; }
namespace Parties { struct PartyEventLeaveFailed; }
namespace Parties { struct PartyEventLeftParty; }
namespace Parties { struct PartyEventMemberJoined; }
namespace Parties { struct PartyEventMemberLeft; }
namespace Parties { struct PartyEventRemoveMemberFailed; }
namespace Parties { struct PartyEventSendInviteFailed; }
namespace Parties { struct PartyEventSetLeaderFailed; }
namespace Parties { struct PartyInviteReceivedChange; }
namespace Parties { struct PartyInviteReceivedJsonRpcChange; }
namespace Parties { struct PartyLeaderUpdatedChange; }
namespace Parties { struct PartyMaxMemberCountUpdatedChange; }
namespace Parties { struct PartyMemberAddedChange; }
namespace Parties { struct PartyMemberConnectionStatusChange; }
namespace Parties { struct PartyMemberRemovedChange; }
namespace Parties { struct PartyPrivacyUpdatedChange; }
namespace Parties { struct PartyReceivedInvite; }
namespace Parties { struct PartyRestrictInvitesUpdatedChange; }
namespace Realms { struct PlayerInfo; }
namespace Realms { struct RealmId; }
namespace Realms { struct RealmsCommit; }
namespace Realms { struct RealmsManageMembersState; }
namespace Realms { struct World; }
namespace Realms::Service { struct CompatibilityResponseData; }
namespace Realms::Service { struct FeatureFlagsResponseData; }
namespace Realms::Service { struct GenericRealmsError; }
namespace Realms::Signaling { struct InvalidateCacheResult; }
namespace Screenshots { class ScreenshotGallery; }
#endif
namespace ScriptModuleMinecraft { class ScriptRGB; }
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace ScriptModuleMinecraft { struct ScriptWaypointTextureSelector; }
namespace ScriptModuleMinecraftServerUI { class ScriptUIRawMessage; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
#if defined(LL_PLAT_C)
namespace Scripting::RenderHelper { class RendererInterface; }
namespace Scripting::RenderHelper { struct RenderContext; }
#endif
#if !defined(LL_PLAT_S)
namespace Social { class IChatChannel; }
namespace Social { class ProfileImageOptions; }
namespace Social { struct ChatMessage; }
namespace Social { struct PlayerIdentifier; }
namespace Social { struct PlayerProfile; }
namespace Social { struct RealmWorldPublisherData; }
namespace StorageManager { struct WorldData; }
namespace World { struct PendingPackAction; }
namespace World { struct WorldID; }
#endif
namespace cereal { class DynamicValue; }
namespace cg { class ImageBuffer; }
namespace mce { class Color; }
namespace mce { class UUID; }
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
namespace persona { struct CustomSkinUploadError; }
#endif
namespace webrtc { class DataChannelInterface; }
namespace webrtc { class IceCandidate; }
namespace webrtc { class RTCError; }
namespace webrtc { class RTCStatsReport; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
struct ActorUniqueID;
#if !defined(LL_PLAT_A)
struct Bounds;
#endif
struct BreakingItemParticleData;
struct DimensionType;
struct FrameSlowdownEvent;
struct FrameSpikeEvent;
struct FrameStutterEvent;
#if !defined(LL_PLAT_S)
struct GameConnectionEvent;
#endif
struct GameRuleId;
#if !defined(LL_PLAT_S)
struct InboxCategoryData;
struct InboxSettingsData;
#endif
struct ItemOnUseResult;
#if !defined(LL_PLAT_S)
struct MessageData;
#endif
struct NetworkIdentifierWithSubId;
#if !defined(LL_PLAT_S)
struct PackInstanceId;
#endif
struct PlaySoundOptions;
struct ResolvedItemIconInfo;
struct ScreenshotOptions;
struct SoundEventIdentifier;
#if !defined(LL_PLAT_S)
template <typename T0, typename T1> struct SubscriptionCacheState;
#endif
// clang-format on

namespace Bedrock::PubSub {

using ContextType = std::unique_ptr<SubscriptionContext>;

template <typename Signature>
class Connector {
public:
    using FunctionType = brstd::move_only_function<Signature>;

    template <typename Fn>
    Subscription connect(Fn const& fn, ConnectPosition at, ContextType&& context) {
        return _connectInternal(fn, at, std::move(context), std::nullopt);
    }

protected:
    Connector()          = default;
    virtual ~Connector() = default;

private:
    virtual Subscription
    _connectInternal(FunctionType&& fn, ConnectPosition at, ContextType&& context, std::optional<int> group) = 0;
};

template <>
class Connector<void()> {
public:
    // Connector<void()> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void() const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void() const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void() const>&&                 fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void() const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(bool&)> {
public:
    // Connector<void(bool&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&) const>&&            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)> {
public:
    // Connector<void(bool&, ItemStack const&, ItemStack&, Actor&, BlockPos, uint8_t, Vec3 const&, HandSlot)> inner
    // types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)
                const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&)> {
public:
    // Connector<void(bool&, ItemStack&, Block const&, int32_t, int32_t, int32_t, Actor&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(bool)> {
public:
    // Connector<void(bool)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool) const>&&             fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(bool, ::Editor::EditorManager&)> {
public:
    // Connector<void(bool, Editor::EditorManager&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(bool, ::Editor::EditorManager&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, ::Editor::EditorManager&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::Actor&)> {
public:
    // Connector<void(Actor&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Actor&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Actor&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Actor&) const>&&         fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Actor&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Actor&, ::ActorInitializationMethod)> {
public:
    // Connector<void(Actor&, ActorInitializationMethod)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Actor&, ::ActorInitializationMethod) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Actor&, ::ActorInitializationMethod) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Actor&, ::ActorInitializationMethod) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Actor&, ::ActorInitializationMethod) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(
    ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
    ::std::shared_ptr<::Bedrock::SessionInfo const> const&
)> {
public:
    // Connector<void(Bedrock::NonOwnerPointer<Bedrock::SessionInfoManager> const&, std::shared_ptr<Bedrock::SessionInfo
    // const> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
            ::std::shared_ptr<::Bedrock::SessionInfo const> const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
            ::std::shared_ptr<::Bedrock::SessionInfo const> const&
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BiomeRegistry&)> {
public:
    // Connector<void(BiomeRegistry&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BiomeRegistry&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BiomeRegistry&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BiomeRegistry&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BiomeRegistry&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BlockEvents::BlockEntityFallOnEvent&)> {
public:
    // Connector<void(BlockEvents::BlockEntityFallOnEvent&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockEntityFallOnEvent&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockEntityFallOnEvent&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockEntityFallOnEvent&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockEntityFallOnEvent&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BlockEvents::BlockPlaceEvent&)> {
public:
    // Connector<void(BlockEvents::BlockPlaceEvent&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockPlaceEvent&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockPlaceEvent&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockPlaceEvent&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                context,
        ::std::optional<int>                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockPlaceEvent&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BlockEvents::BlockQueuedTickEvent&)> {
public:
    // Connector<void(BlockEvents::BlockQueuedTickEvent&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockQueuedTickEvent&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockEvents::BlockQueuedTickEvent&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockQueuedTickEvent&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockEvents::BlockQueuedTickEvent&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float)> {
public:
    // Connector<void(BlockPos const&, Block const&, Vec3 const&, float32_t, float32_t, float32_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockPos const&, ::Block const&, ::Vec3 const&, float, float, float)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BlockPos const&, ::ServerSoundHandle)> {
public:
    // Connector<void(BlockPos const&, ServerSoundHandle)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockPos const&, ::ServerSoundHandle) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BlockPos const&, ::ServerSoundHandle) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockPos const&, ::ServerSoundHandle) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BlockPos const&, ::ServerSoundHandle) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ChunkSource&, ::LevelChunk&)> {
public:
    // Connector<void(ChunkSource&, LevelChunk&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ChunkSource&, ::LevelChunk&, int)> {
public:
    // Connector<void(ChunkSource&, LevelChunk&, int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, int) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                   context,
        ::std::optional<int>                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ContainerManagerModel const*)> {
public:
    // Connector<void(ContainerManagerModel const*)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ContainerManagerModel const*) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ContainerManagerModel const*) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ContainerManagerModel const*) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ContainerManagerModel const*) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Core::PathView)> {
public:
    // Connector<void(Core::PathView)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Core::PathView) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Core::PathView) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Core::PathView) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Core::PathView) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Dimension&)> {
public:
    // Connector<void(Dimension&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Dimension&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Dimension&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Dimension&) const>&&     fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Dimension&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::DimensionManager&)> {
public:
    // Connector<void(DimensionManager&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::DimensionManager&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::DimensionManager&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::DimensionManager&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::DimensionManager&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::EAS::ClientAttributeLayer&)> {
public:
    // Connector<void(EAS::ClientAttributeLayer&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EAS::ClientAttributeLayer&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EAS::ClientAttributeLayer&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EAS::ClientAttributeLayer&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EAS::ClientAttributeLayer&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::EditorManager&)> {
public:
    // Connector<void(Editor::EditorManager&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::EditorManager&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::EditorManager&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&         context,
        ::std::optional<int>                                                group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::LogMessage const&)> {
public:
    // Connector<void(Editor::LogMessage const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::LogMessage const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::LogMessage const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&            context,
        ::std::optional<int>                                                   group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Network::INetworkPayload const&)> {
public:
    // Connector<void(Editor::Network::INetworkPayload const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Network::INetworkPayload const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Network::INetworkPayload const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                          context,
        ::std::optional<int>                                                                 group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&)> {
public:
    // Connector<void(Editor::Network::INetworkPayload const&, Editor::Network::PayloadSenderContext const&)> inner
    // types define
    using FunctionType = ::brstd::move_only_function<
        void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Editor::Network::INetworkPayload const&, ::Editor::Network::PayloadSenderContext const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(
    ::Editor::RelativeVolumeListBlockVolume const&,
    ::Editor::RelativeVolumeListBlockVolumeAction,
    ::std::variant<
        ::Vec3 const,
        ::std::vector<::Vec3> const,
        ::Editor::RelativeVolumeListBlockVolume const,
        ::SimpleBlockVolume const> const&
)> {
public:
    // Connector<void(Editor::RelativeVolumeListBlockVolume const&, Editor::RelativeVolumeListBlockVolumeAction,
    // std::variant<Vec3 const, std::vector<Vec3, std::allocator<Vec3>> const, Editor::RelativeVolumeListBlockVolume
    // const, SimpleBlockVolume const> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::Editor::RelativeVolumeListBlockVolume const&,
        ::Editor::RelativeVolumeListBlockVolumeAction,
        ::std::variant<
            ::Vec3 const,
            ::std::vector<::Vec3> const,
            ::Editor::RelativeVolumeListBlockVolume const,
            ::SimpleBlockVolume const> const&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Editor::RelativeVolumeListBlockVolume const&,
            ::Editor::RelativeVolumeListBlockVolumeAction,
            ::std::variant<
                ::Vec3 const,
                ::std::vector<::Vec3> const,
                ::Editor::RelativeVolumeListBlockVolume const,
                ::SimpleBlockVolume const> const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::ServiceProviderCollection&)> {
public:
    // Connector<void(Editor::ServiceProviderCollection&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::ServiceProviderCollection&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::ServiceProviderCollection&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Services::PersistenceItem const&)> {
public:
    // Connector<void(Editor::Services::PersistenceItem const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Services::PersistenceItem const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Services::PersistenceItem const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                           context,
        ::std::optional<int>                                                                  group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::EntityContext const&)> {
public:
    // Connector<void(EntityContext const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EntityContext const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EntityContext const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EntityContext const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&       context,
        ::std::optional<int>                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EntityContext const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::EntityContext&)> {
public:
    // Connector<void(EntityContext&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EntityContext&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::EntityContext&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EntityContext&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::EntityContext&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::GameRules const&, ::GameRuleId const&)> {
public:
    // Connector<void(GameRules const&, GameRuleId const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::GameRules const&, ::GameRuleId const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::GameRules const&, ::GameRuleId const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::GameRules const&, ::GameRuleId const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                        context,
        ::std::optional<int>                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::GameRules const&, ::GameRuleId const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>)> {
public:
    // Connector<void(HashedString const&, BlockPos const&, Block const&, std::optional<mce::Color>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::HashedString const&, ::BlockPos const&, ::Block const&, ::std::optional<::mce::Color>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(
    ::HashedString const&,
    ::Editor::DataStore::EventType,
    ::Json::Value const&,
    ::Editor::DataStore::PayloadDescription const&
)> {
public:
    // Connector<void(HashedString const&, Editor::DataStore::EventType, Json::Value const&,
    // Editor::DataStore::PayloadDescription const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::HashedString const&,
        ::Editor::DataStore::EventType,
        ::Json::Value const&,
        ::Editor::DataStore::PayloadDescription const&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::ItemStack const&, ::ItemStack&, ::Actor&)> {
public:
    // Connector<void(ItemStack const&, ItemStack&, Actor&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack const&, ::ItemStack&, ::Actor&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack const&, ::ItemStack&, ::Actor&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack const&, ::ItemStack&, ::Actor&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                           context,
        ::std::optional<int>                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack const&, ::ItemStack&, ::Actor&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Connector<void(ItemStack&, Actor&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Actor&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&)> {
public:
    // Connector<void(ItemStack&, Block const&, BlockPos const&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot)> {
public:
    // Connector<void(ItemStack&, Player&, Vec3 const&, HandSlot)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Json::Value const&)> {
public:
    // Connector<void(Json::Value const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Json::Value const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Json::Value const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Json::Value const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&     context,
        ::std::optional<int>                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Json::Value const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Level*)> {
public:
    // Connector<void(Level*)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Level*) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Level*) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Level*) const>&&         fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Level*) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::LevelChunk&)> {
public:
    // Connector<void(LevelChunk&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LevelChunk&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LevelChunk&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelChunk&) const>&&    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelChunk&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::LevelStorage&)> {
public:
    // Connector<void(LevelStorage&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LevelStorage&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LevelStorage&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelStorage&) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelStorage&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::MapItemSavedData&)> {
public:
    // Connector<void(MapItemSavedData&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::MapItemSavedData&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::MapItemSavedData&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::MapItemSavedData&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::MapItemSavedData&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Option const&)> {
public:
    // Connector<void(Option const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Option const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Option const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Option const&) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Option const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Option const&, ::InputMode)> {
public:
    // Connector<void(Option const&, InputMode)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Option const&, ::InputMode) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Option const&, ::InputMode) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Option const&, ::InputMode) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Option const&, ::InputMode) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Player const&)> {
public:
    // Connector<void(Player const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Player const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Player const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Player const&) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Player const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Player&)> {
public:
    // Connector<void(Player&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Player&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Player&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Player&) const>&&        fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Player&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&)> {
public:
    // Connector<void(PlayerListEntry const&, std::unordered_map<mce::UUID, PlayerListEntry, std::hash<mce::UUID>,
    // std::equal_to<mce::UUID>, std::allocator<std::pair<mce::UUID const, PlayerListEntry>>> const&)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ScriptDeferredFlushTracker&)> {
public:
    // Connector<void(ScriptDeferredFlushTracker&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ScriptDeferredFlushTracker&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ScriptDeferredFlushTracker&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ScriptDeferredFlushTracker&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ScriptDeferredFlushTracker&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage)> {
public:
    // Connector<void(ScriptModuleMinecraftServerUI::ScriptUIRawMessage)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                    context,
        ::std::optional<int>                                                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&)> {
public:
    // Connector<void(Scripting::Result_deprecated<Editor::ProjectRegionManagerChunkProcessingState> const&)> inner
    // types define
    using FunctionType = ::brstd::move_only_function<
        void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Scripting::Result_deprecated<::Editor::ProjectRegionManagerChunkProcessingState> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::ServerSoundHandle)> {
public:
    // Connector<void(ServerSoundHandle)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ServerSoundHandle) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ServerSoundHandle) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ServerSoundHandle) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ServerSoundHandle) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&)> {
public:
    // Connector<void(Vec3 const&, BreakingItemParticleData const&, ResolvedItemIconInfo const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Vec3 const&, ::BreakingItemParticleData const&, ::ResolvedItemIconInfo const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::cereal::DynamicValue const*)> {
public:
    // Connector<void(cereal::DynamicValue const*)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::cereal::DynamicValue const*) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::cereal::DynamicValue const*) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::cereal::DynamicValue const*) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::cereal::DynamicValue const*) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(
    ::cg::ImageBuffer&,
    ::Actor*,
    ::Actor*,
    ::ScreenshotOptions&,
    ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
)> {
public:
    // Connector<void(cg::ImageBuffer&, Actor*, Actor*, ScreenshotOptions&, std::function<void(cg::ImageBuffer&,
    // ScreenshotOptions&)>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::cg::ImageBuffer&,
        ::Actor*,
        ::Actor*,
        ::ScreenshotOptions&,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::cg::ImageBuffer&,
        ::Actor*,
        ::Actor*,
        ::ScreenshotOptions&,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::cg::ImageBuffer&,
            ::Actor*,
            ::Actor*,
            ::ScreenshotOptions&,
            ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::cg::ImageBuffer&,
            ::Actor*,
            ::Actor*,
            ::ScreenshotOptions&,
            ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)>
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::mce::UUID const&, bool)> {
public:
    // Connector<void(mce::UUID const&, bool)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::mce::UUID const&, bool) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::mce::UUID const&, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&         context,
        ::std::optional<int>                                                group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(
    ::mce::UUID const&,
    ::std::string const&,
    ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
)> {
public:
    // Connector<void(mce::UUID const&, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::variant<float32_t, bool, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> const&)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::mce::UUID const&,
        ::std::string const&,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::mce::UUID const&,
        ::std::string const&,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::mce::UUID const&,
            ::std::string const&,
            ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::mce::UUID const&,
            ::std::string const&,
            ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::string const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&     context,
        ::std::optional<int>                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::string const&, bool, ::Editor::FeatureFlagCategory)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, bool,
    // Editor::FeatureFlagCategory)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, bool, ::Editor::FeatureFlagCategory) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, bool, ::Editor::FeatureFlagCategory) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                          context,
        ::std::optional<int>                                                                                 group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // Bedrock::NonOwnerPointer<TimeMarker const>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Bedrock::NonOwnerPointer<::TimeMarker const>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::string const&, ::std::string const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, ::std::string const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, ::std::string const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::std::string const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                           context,
        ::std::optional<int>                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::std::string const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<
    void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> const&,
    // std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<
    void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::variant<float32_t, bool, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> const&)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)
            const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)
            const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::string const&, ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const&)
                const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // Editor::Settings::ThemeSettingsColorKey, mce::Color const&)> inner types define
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                             context,
        ::std::optional<int>                                                                                    group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::std::string const&, int&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, int32_t&)> inner
    // types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, int&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, int&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&           context,
        ::std::optional<int>                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::string const&, int)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, int32_t)> inner
    // types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&          context,
        ::std::optional<int>                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::string const&, int, ::std::string const&, int, ::std::string const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, int32_t,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, int32_t, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, int, ::std::string const&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, int, ::std::string const&)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, int, ::std::string const&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, int, ::std::string const&, int, ::std::string const&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::string)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string) const>&&    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::optional<::std::string>)> {
public:
    // Connector<void(std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::std::string>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::std::string>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::std::string>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::std::string>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::optional<::Editor::Cursor::Position> const&, ::Editor::Cursor::CursorState const&)> {
public:
    // Connector<void(std::optional<Editor::Cursor::Position> const&, Editor::Cursor::CursorState const&)> inner types
    // define
    using FunctionType = ::brstd::move_only_function<
        void(::std::optional<::Editor::Cursor::Position> const&, ::Editor::Cursor::CursorState const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::optional<::Editor::Cursor::Position> const&, ::Editor::Cursor::CursorState const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>)> {
public:
    // Connector<void(std::reference_wrapper<webrtc::RTCErrorOr<webrtc::SessionDescriptionInterface*> const>)> inner
    // types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::unordered_set<::HashedString> const&)> {
public:
    // Connector<void(std::unordered_set<HashedString, std::hash<HashedString>, std::equal_to<HashedString>,
    // std::allocator<HashedString>> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::unordered_set<::HashedString> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::unordered_set<::HashedString> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                            context,
        ::std::optional<int>                                                                   group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::std::variant<
                     bool,
                     ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                     ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                     ::ScriptModuleMinecraft::ScriptDimensionLocation> const&)> {
public:
    // Connector<void(std::variant<bool, std::optional<ScriptModuleMinecraft::ScriptRGB>,
    // ScriptModuleMinecraft::ScriptWaypointTextureSelector, ScriptModuleMinecraft::ScriptDimensionLocation> const&)>
    // inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         bool,
                                         ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                                         ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                                         ::ScriptModuleMinecraft::ScriptDimensionLocation> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         bool,
                                         ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                                         ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                                         ::ScriptModuleMinecraft::ScriptDimensionLocation> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         bool,
                                         ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                                         ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                                         ::ScriptModuleMinecraft::ScriptDimensionLocation> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                         context,
        ::std::optional<int>                                                                                group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         bool,
                                         ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                                         ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                                         ::ScriptModuleMinecraft::ScriptDimensionLocation> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::variant<
                     ::Editor::EditorBlockPaletteEventItemUpdated,
                     ::Editor::EditorBlockPaletteEventSelectedItemIndexChanged,
                     ::Editor::EditorBlockPaletteEventActivePaletteChanged,
                     ::Editor::EditorBlockPaletteEventPaletteUpdated,
                     ::Editor::EditorBlockPaletteEventPaletteRemoved> const&)> {
public:
    // Connector<void(std::variant<Editor::EditorBlockPaletteEventItemUpdated,
    // Editor::EditorBlockPaletteEventSelectedItemIndexChanged, Editor::EditorBlockPaletteEventActivePaletteChanged,
    // Editor::EditorBlockPaletteEventPaletteUpdated, Editor::EditorBlockPaletteEventPaletteRemoved> const&)> inner
    // types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorBlockPaletteEventItemUpdated,
                                         ::Editor::EditorBlockPaletteEventSelectedItemIndexChanged,
                                         ::Editor::EditorBlockPaletteEventActivePaletteChanged,
                                         ::Editor::EditorBlockPaletteEventPaletteUpdated,
                                         ::Editor::EditorBlockPaletteEventPaletteRemoved> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorBlockPaletteEventItemUpdated,
                                         ::Editor::EditorBlockPaletteEventSelectedItemIndexChanged,
                                         ::Editor::EditorBlockPaletteEventActivePaletteChanged,
                                         ::Editor::EditorBlockPaletteEventPaletteUpdated,
                                         ::Editor::EditorBlockPaletteEventPaletteRemoved> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::variant<
                     ::Editor::EditorHotbarCollectionEventActiveCollectionChanged,
                     ::Editor::EditorHotbarCollectionEventCollectionUpdated,
                     ::Editor::EditorHotbarCollectionEventCollectionRemoved> const&)> {
public:
    // Connector<void(std::variant<Editor::EditorHotbarCollectionEventActiveCollectionChanged,
    // Editor::EditorHotbarCollectionEventCollectionUpdated, Editor::EditorHotbarCollectionEventCollectionRemoved>
    // const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorHotbarCollectionEventActiveCollectionChanged,
                                         ::Editor::EditorHotbarCollectionEventCollectionUpdated,
                                         ::Editor::EditorHotbarCollectionEventCollectionRemoved> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorHotbarCollectionEventActiveCollectionChanged,
                                         ::Editor::EditorHotbarCollectionEventCollectionUpdated,
                                         ::Editor::EditorHotbarCollectionEventCollectionRemoved> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::variant<
                     ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
                     ::Editor::EditorHotbarCollectionEventHotbarUpdated,
                     ::Editor::EditorHotbarCollectionEventHotbarRemoved,
                     ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
                     ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
                     ::Editor::EditorHotbarCollectionEventElementUpdated,
                     ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&)> {
public:
    // Connector<void(std::variant<Editor::EditorHotbarCollectionEventActiveHotbarChanged,
    // Editor::EditorHotbarCollectionEventHotbarUpdated, Editor::EditorHotbarCollectionEventHotbarRemoved,
    // Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
    // Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
    // Editor::EditorHotbarCollectionEventElementUpdated, Editor::EditorHotbarCollectionEventSelectedIndexChanged>
    // const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
                                         ::Editor::EditorHotbarCollectionEventHotbarUpdated,
                                         ::Editor::EditorHotbarCollectionEventHotbarRemoved,
                                         ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
                                         ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
                                         ::Editor::EditorHotbarCollectionEventElementUpdated,
                                         ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorHotbarCollectionEventActiveHotbarChanged,
                                         ::Editor::EditorHotbarCollectionEventHotbarUpdated,
                                         ::Editor::EditorHotbarCollectionEventHotbarRemoved,
                                         ::Editor::EditorHotbarCollectionEventHotbarDisplayNameChanged,
                                         ::Editor::EditorHotbarCollectionEventHotbarElementDisplayNameChanged,
                                         ::Editor::EditorHotbarCollectionEventElementUpdated,
                                         ::Editor::EditorHotbarCollectionEventSelectedIndexChanged> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::std::variant<
                     ::NetherNet::LanEvents::MessageSent,
                     ::NetherNet::LanEvents::MessageReceived,
                     ::NetherNet::LanEvents::DiscoveryRequest,
                     ::NetherNet::LanEvents::DiscoveryResponse> const&)> {
public:
    // Connector<void(std::variant<NetherNet::LanEvents::MessageSent, NetherNet::LanEvents::MessageReceived,
    // NetherNet::LanEvents::DiscoveryRequest, NetherNet::LanEvents::DiscoveryResponse> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::NetherNet::LanEvents::MessageSent,
                                                          ::NetherNet::LanEvents::MessageReceived,
                                                          ::NetherNet::LanEvents::DiscoveryRequest,
                                                          ::NetherNet::LanEvents::DiscoveryResponse> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::NetherNet::LanEvents::MessageSent,
                                                          ::NetherNet::LanEvents::MessageReceived,
                                                          ::NetherNet::LanEvents::DiscoveryRequest,
                                                          ::NetherNet::LanEvents::DiscoveryResponse> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::NetherNet::LanEvents::MessageSent,
                                         ::NetherNet::LanEvents::MessageReceived,
                                         ::NetherNet::LanEvents::DiscoveryRequest,
                                         ::NetherNet::LanEvents::DiscoveryResponse> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                  context,
        ::std::optional<int>                                                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::NetherNet::LanEvents::MessageSent,
                                         ::NetherNet::LanEvents::MessageReceived,
                                         ::NetherNet::LanEvents::DiscoveryRequest,
                                         ::NetherNet::LanEvents::DiscoveryResponse> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&)> {
public:
    // Connector<void(std::variant<NetherNet::SignalingEvents::MessageReceived> const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::vector<::std::string> const&)> {
public:
    // Connector<void(std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> const&)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::std::string> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::std::string> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::std::string> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                    context,
        ::std::optional<int>                                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::std::string> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::std::string>&)> {
public:
    // Connector<void(std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::std::string>&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::std::string>&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::std::string>&, ::std::optional<::Scripting::ContextId>)> {
public:
    // Connector<void(std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>&,
    // std::optional<Scripting::ContextId>)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::std::string>&, ::std::optional<::Scripting::ContextId>) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::std::string>&, ::std::optional<::Scripting::ContextId>)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::std::string>)> {
public:
    // Connector<void(std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::std::string>) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::std::string>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::Editor::Services::EditorJigsawSection>)> {
public:
    // Connector<void(std::vector<Editor::Services::EditorJigsawSection,
    // std::allocator<Editor::Services::EditorJigsawSection>>)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorJigsawSection>) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorJigsawSection>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                       context,
        ::std::optional<int>                                                                              group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::Editor::Services::EditorRealmsWorld> const&)> {
public:
    // Connector<void(std::vector<Editor::Services::EditorRealmsWorld,
    // std::allocator<Editor::Services::EditorRealmsWorld>> const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorRealmsWorld> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorRealmsWorld> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                            context,
        ::std::optional<int>                                                                                   group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::std::vector<::Editor::Services::EditorRealmsWorldSlot> const&)> {
public:
    // Connector<void(std::vector<Editor::Services::EditorRealmsWorldSlot,
    // std::allocator<Editor::Services::EditorRealmsWorldSlot>> const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorRealmsWorldSlot> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::Editor::Services::EditorRealmsWorldSlot> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::webrtc::IceCandidate const*)> {
public:
    // Connector<void(webrtc::IceCandidate const*)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::IceCandidate const*) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::IceCandidate const*) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::IceCandidate const*) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::IceCandidate const*) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::webrtc::RTCError)> {
public:
    // Connector<void(webrtc::RTCError)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::RTCError) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::RTCError) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::RTCError) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&   context,
        ::std::optional<int>                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::RTCError) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::webrtc::RTCStatsReport const&)> {
public:
    // Connector<void(webrtc::RTCStatsReport const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::RTCStatsReport const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::webrtc::RTCStatsReport const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::RTCStatsReport const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                context,
        ::std::optional<int>                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::RTCStatsReport const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>)> {
public:
    // Connector<void(webrtc::scoped_refptr<webrtc::DataChannelInterface>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BossEventUpdateType)> {
public:
    // Connector<void(BossEventUpdateType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BossEventUpdateType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::BossEventUpdateType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BossEventUpdateType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&      context,
        ::std::optional<int>                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BossEventUpdateType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)> {
public:
    // Connector<void(BossEventUpdateType, ActorUniqueID const&, BossEventPacket const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Mode, ::Editor::Mode)> {
public:
    // Connector<void(Editor::Mode, Editor::Mode)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Mode, ::Editor::Mode) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Mode, ::Editor::Mode) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(
    ::Editor::Services::PersistenceGroupItemChangeAction,
    ::StackRefResult<::Editor::Services::PersistenceItem>&
)> {
public:
    // Connector<void(Editor::Services::PersistenceGroupItemChangeAction,
    // StackRefResult<Editor::Services::PersistenceItem>&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::Editor::Services::PersistenceGroupItemChangeAction,
        ::StackRefResult<::Editor::Services::PersistenceItem>&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Editor::Services::PersistenceGroupItemChangeAction,
            ::StackRefResult<::Editor::Services::PersistenceItem>&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)> {
public:
    // Connector<void(ItemUseMethod&, ItemStack const&, ItemStack&, Player&, Level&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::LowMemorySeverity)> {
public:
    // Connector<void(LowMemorySeverity)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LowMemorySeverity) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LowMemorySeverity) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LowMemorySeverity) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LowMemorySeverity) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int)> {
public:
    // Connector<void(ParticleType, Vec3 const&, Vec3 const&, int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                  context,
        ::std::optional<int>                                                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ParticleType, ::Vec3 const&, ::Vec3 const&, int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::SharedTypes::Legacy::ContainerType)> {
public:
    // Connector<void(SharedTypes::Legacy::ContainerType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SharedTypes::Legacy::ContainerType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SharedTypes::Legacy::ContainerType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::ContainerType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::ContainerType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&)> {
public:
    // Connector<void(SharedTypes::Legacy::LevelEvent, CompoundTag const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::CompoundTag const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int)> {
public:
    // Connector<void(SharedTypes::Legacy::LevelEvent, Vec3 const&, int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SharedTypes::Legacy::LevelEvent, ::Vec3 const&, int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::SimulationType, ::SimulationType)> {
public:
    // Connector<void(SimulationType, SimulationType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SimulationType, ::SimulationType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::SimulationType, ::SimulationType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SimulationType, ::SimulationType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                   context,
        ::std::optional<int>                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SimulationType, ::SimulationType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(double)> {
public:
    // Connector<void(float64_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(double) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(double) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(double) const>&&           fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(double) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(int&, ::ItemStack&, ::Actor&, ::Mob&)> {
public:
    // Connector<void(int32_t&, ItemStack&, Actor&, Mob&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int&, ::ItemStack&, ::Actor&, ::Mob&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(int)> {
public:
    // Connector<void(int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int) const>&&              fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(int, ::ItemStack const&, ::ItemStack const&)> {
public:
    // Connector<void(int32_t, ItemStack const&, ItemStack const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int, ::ItemStack const&, ::ItemStack const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int, ::ItemStack const&, ::ItemStack const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int, ::ItemStack const&, ::ItemStack const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                            context,
        ::std::optional<int>                                                                   group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int, ::ItemStack const&, ::ItemStack const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ActorUniqueID const&)> {
public:
    // Connector<void(ActorUniqueID const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&       context,
        ::std::optional<int>                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ActorUniqueID const&, bool)> {
public:
    // Connector<void(ActorUniqueID const&, bool)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID const&, bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID const&, bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&, bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>)> {
public:
    // Connector<void(ActorUniqueID const&, std::optional<PlayerPermissionLevel>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ActorUniqueID)> {
public:
    // Connector<void(ActorUniqueID)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ActorUniqueID, ::DimensionType)> {
public:
    // Connector<void(ActorUniqueID, DimensionType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID, ::DimensionType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ActorUniqueID, ::DimensionType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID, ::DimensionType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                 context,
        ::std::optional<int>                                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ActorUniqueID, ::DimensionType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Bounds const&)> {
public:
    // Connector<void(Bounds const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Bounds const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Bounds const&) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::DimensionType)> {
public:
    // Connector<void(DimensionType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::DimensionType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::DimensionType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::DimensionType) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::DimensionType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::DimensionType, ::DimensionType)> {
public:
    // Connector<void(DimensionType, DimensionType)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::DimensionType, ::DimensionType) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::DimensionType, ::DimensionType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                 context,
        ::std::optional<int>                                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Annotations::AnnotationChangeEvent const&)> {
public:
    // Connector<void(Editor::Annotations::AnnotationChangeEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Annotations::AnnotationChangeEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Annotations::AnnotationChangeEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                    context,
        ::std::optional<int>                                                                           group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Cursor::AttachmentProperties const&, ::Editor::Cursor::AttachmentProperties const&)> {
public:
    // Connector<void(Editor::Cursor::AttachmentProperties const&, Editor::Cursor::AttachmentProperties const&)> inner
    // types define
    using FunctionType = ::brstd::move_only_function<
        void(::Editor::Cursor::AttachmentProperties const&, ::Editor::Cursor::AttachmentProperties const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Editor::Cursor::AttachmentProperties const&, ::Editor::Cursor::AttachmentProperties const&) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Cursor::CursorState const&, ::Editor::Cursor::CursorState const&)> {
public:
    // Connector<void(Editor::Cursor::CursorState const&, Editor::Cursor::CursorState const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::Editor::Cursor::CursorState const&, ::Editor::Cursor::CursorState const&)
                                        const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Cursor::CursorState const&, ::Editor::Cursor::CursorState const&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::DataStore::SelectedToolChangeRequest&)> {
public:
    // Connector<void(Editor::DataStore::SelectedToolChangeRequest&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::DataStore::SelectedToolChangeRequest&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::DataStore::SelectedToolChangeRequest&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                context,
        ::std::optional<int>                                                                       group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::FeatureFlagEntry const&)> {
public:
    // Connector<void(Editor::FeatureFlagEntry const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::FeatureFlagEntry const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::FeatureFlagEntry const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                  context,
        ::std::optional<int>                                                         group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Prefabs::PrefabDBInstanceChangeEvent const&)> {
public:
    // Connector<void(Editor::Prefabs::PrefabDBInstanceChangeEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBInstanceChangeEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBInstanceChangeEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const&)> {
public:
    // Connector<void(Editor::Prefabs::PrefabDBInstanceInteractionEvent const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                           context,
        ::std::optional<int>                                                                                  group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Prefabs::PrefabDBTemplateChangeEvent const&)> {
public:
    // Connector<void(Editor::Prefabs::PrefabDBTemplateChangeEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBTemplateChangeEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Prefabs::PrefabDBTemplateChangeEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Selection::SelectionVolumeEvent const&)> {
public:
    // Connector<void(Editor::Selection::SelectionVolumeEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Selection::SelectionVolumeEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Selection::SelectionVolumeEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                 context,
        ::std::optional<int>                                                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Settings::AudioProps const&)> {
public:
    // Connector<void(Editor::Settings::AudioProps const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Settings::AudioProps const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Settings::AudioProps const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Settings::GraphicsProps const&)> {
public:
    // Connector<void(Editor::Settings::GraphicsProps const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Settings::GraphicsProps const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Settings::GraphicsProps const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                         context,
        ::std::optional<int>                                                                group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Settings::SpeedProps const&)> {
public:
    // Connector<void(Editor::Settings::SpeedProps const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Settings::SpeedProps const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Settings::SpeedProps const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Settings::ThemeProps const&)> {
public:
    // Connector<void(Editor::Settings::ThemeProps const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Settings::ThemeProps const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Settings::ThemeProps const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Transactions::TransactionEvent const&)> {
public:
    // Connector<void(Editor::Transactions::TransactionEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::Editor::Transactions::TransactionEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Transactions::TransactionEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                context,
        ::std::optional<int>                                                                       group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Connector<void(::Editor::Transactions::TransactionOperationEvent const&)> {
public:
    // Connector<void(Editor::Transactions::TransactionOperationEvent const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::Editor::Transactions::TransactionOperationEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Transactions::TransactionOperationEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                         context,
        ::std::optional<int>                                                                                group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

template <>
class Connector<void(::FrameSlowdownEvent)> {
public:
    // Connector<void(FrameSlowdownEvent)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameSlowdownEvent) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameSlowdownEvent) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameSlowdownEvent) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&     context,
        ::std::optional<int>                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameSlowdownEvent) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::FrameSpikeEvent)> {
public:
    // Connector<void(FrameSpikeEvent)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameSpikeEvent) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameSpikeEvent) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameSpikeEvent) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&  context,
        ::std::optional<int>                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameSpikeEvent) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::FrameStutterEvent)> {
public:
    // Connector<void(FrameStutterEvent)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameStutterEvent) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::FrameStutterEvent) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameStutterEvent) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::FrameStutterEvent) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot)> {
public:
    // Connector<void(ItemOnUseResult&, ItemStack&, Player&, HandSlot)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&)> {
public:
    // Connector<void(ItemOnUseResult&, ItemStackBase&, DefinitionTrigger const&, RenderParams&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                          context,
        ::std::optional<int>                                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::ItemOnUseResult&, ::ItemStackBase&, ::DefinitionTrigger const&, ::RenderParams&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::JsonRpc::ReceiveChatResult const&)> {
public:
    // Connector<void(JsonRpc::ReceiveChatResult const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::JsonRpc::ReceiveChatResult const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::JsonRpc::ReceiveChatResult const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::JsonRpc::ReceiveChatResult const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                    context,
        ::std::optional<int>                                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::JsonRpc::ReceiveChatResult const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::JsonRpc::ReceivePartyInviteResult const&)> {
public:
    // Connector<void(JsonRpc::ReceivePartyInviteResult const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::JsonRpc::ReceivePartyInviteResult const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::JsonRpc::ReceivePartyInviteResult const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::JsonRpc::ReceivePartyInviteResult const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                           context,
        ::std::optional<int>                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::JsonRpc::ReceivePartyInviteResult const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::NetworkIdentifierWithSubId const&)> {
public:
    // Connector<void(NetworkIdentifierWithSubId const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                    context,
        ::std::optional<int>                                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)> {
public:
    // Connector<void(NetworkIdentifierWithSubId const&, BlockPos const&, uint32_t, DimensionType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::BlockPos const&, uint, ::DimensionType)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::NetworkIdentifierWithSubId const&, ::DimensionType)> {
public:
    // Connector<void(NetworkIdentifierWithSubId const&, DimensionType)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::DimensionType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::DimensionType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::DimensionType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                     context,
        ::std::optional<int>                                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::NetworkIdentifierWithSubId const&, ::DimensionType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::PlaySoundOptions const&)> {
public:
    // Connector<void(PlaySoundOptions const&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::PlaySoundOptions const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::PlaySoundOptions const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::PlaySoundOptions const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&          context,
        ::std::optional<int>                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::PlaySoundOptions const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool)> {
public:
    // Connector<void(SoundEventIdentifier const&, Vec3 const&, int32_t, ActorSoundIdentifier const&, bool)> inner types
    // define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(::std::pair<::std::string, bool> const&)> {
public:
    // Connector<void(std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool> const&)>
    // inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::pair<::std::string, bool> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::pair<::std::string, bool> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::pair<::std::string, bool> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                        context,
        ::std::optional<int>                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::pair<::std::string, bool> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(uint64, ::std::vector<::DebuggerStat>&)> {
public:
    // Connector<void(uint64_t, std::vector<DebuggerStat, std::allocator<DebuggerStat>>&)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint64, ::std::vector<::DebuggerStat>&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint64, ::std::vector<::DebuggerStat>&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64, ::std::vector<::DebuggerStat>&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64, ::std::vector<::DebuggerStat>&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

template <>
class Connector<void(uint64, ::std::vector<uchar>)> {
public:
    // Connector<void(uint64_t, std::vector<uint8_t, std::allocator<uint8_t>>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint64, ::std::vector<uchar>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint64, ::std::vector<uchar>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64, ::std::vector<uchar>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64, ::std::vector<uchar>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
class Connector<void(bool, bool)> {
public:
    // Connector<void(bool, bool)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(bool, bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool, bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, bool) const>&&       fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(bool, bool, bool)> {
public:
    // Connector<void(bool, bool, bool)> inner types define
    using FunctionType = ::brstd::move_only_function<void(bool, bool, bool) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, bool, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(bool, ::Legacy::RetrieveStatus)> {
public:
    // Connector<void(bool, Legacy::RetrieveStatus)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(bool, ::Legacy::RetrieveStatus) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(bool, ::Legacy::RetrieveStatus) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, ::Legacy::RetrieveStatus) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(bool, ::Legacy::RetrieveStatus) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::ChunkSource&, ::LevelChunk&, short, bool)> {
public:
    // Connector<void(ChunkSource&, LevelChunk&, int16_t, bool)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, short, bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, short, bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, short, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                           context,
        ::std::optional<int>                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ChunkSource&, ::LevelChunk&, short, bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::ContentItemCollection&)> {
public:
    // Connector<void(ContentItemCollection&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::ContentItemCollection&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::ContentItemCollection&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ContentItemCollection&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&         context,
        ::std::optional<int>                                                group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::ContentItemCollection&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Core::Path const&)> {
public:
    // Connector<void(Core::Path const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Core::Path const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Core::Path const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Core::Path const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Core::Path const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(
    ::Editor::Cursor::ClientCursorServiceProvider&,
    ::Editor::Cursor::Position const&,
    ::Editor::Cursor::Position const&
)> {
public:
    // Connector<void(Editor::Cursor::ClientCursorServiceProvider&, Editor::Cursor::Position const&,
    // Editor::Cursor::Position const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::Editor::Cursor::ClientCursorServiceProvider&,
        ::Editor::Cursor::Position const&,
        ::Editor::Cursor::Position const&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Editor::Cursor::ClientCursorServiceProvider&,
            ::Editor::Cursor::Position const&,
            ::Editor::Cursor::Position const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::HashedString const&, ::HashedString const&, bool)> {
public:
    // Connector<void(HashedString const&, HashedString const&, bool)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::HashedString const&, ::HashedString const&, bool) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::HashedString const&, ::HashedString const&, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::HashedString const&, ::std::optional<::Editor::Input::MouseCursorIconType>)> {
public:
    // Connector<void(HashedString const&, std::optional<Editor::Input::MouseCursorIconType>)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::HashedString const&, ::std::optional<::Editor::Input::MouseCursorIconType>)
                                        const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::HashedString const&, ::std::optional<::Editor::Input::MouseCursorIconType>)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::IClientInstance&)> {
public:
    // Connector<void(IClientInstance&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::IClientInstance&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::IClientInstance&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::IClientInstance&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&   context,
        ::std::optional<int>                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::IClientInstance&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::IClientInstance&, ::InputMode)> {
public:
    // Connector<void(IClientInstance&, InputMode)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::IClientInstance&, ::InputMode) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::IClientInstance&, ::InputMode) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::IClientInstance&, ::InputMode) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                context,
        ::std::optional<int>                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::IClientInstance&, ::InputMode) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::LevelDataWrapper&)> {
public:
    // Connector<void(LevelDataWrapper&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::LevelDataWrapper&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LevelDataWrapper&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelDataWrapper&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&    context,
        ::std::optional<int>                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LevelDataWrapper&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::LocalPlayer const*)> {
public:
    // Connector<void(LocalPlayer const*)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::LocalPlayer const*) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::LocalPlayer const*) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LocalPlayer const*) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&     context,
        ::std::optional<int>                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::LocalPlayer const*) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::OreUI::Detail::IdType const&)> {
public:
    // Connector<void(OreUI::Detail::IdType const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::OreUI::Detail::IdType const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::OreUI::Detail::IdType const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::OreUI::Detail::IdType const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&               context,
        ::std::optional<int>                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::OreUI::Detail::IdType const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::Scripting::RenderHelper::RendererInterface&, ::Scripting::RenderHelper::RenderContext const&)> {
public:
    // Connector<void(Scripting::RenderHelper::RendererInterface&, Scripting::RenderHelper::RenderContext const&)> inner
    // types define
    using FunctionType = ::brstd::move_only_function<
        void(::Scripting::RenderHelper::RendererInterface&, ::Scripting::RenderHelper::RenderContext const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Scripting::RenderHelper::RendererInterface&, ::Scripting::RenderHelper::RenderContext const&)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Social::ProfileImageOptions, ::std::shared_ptr<::mce::Image>)> {
public:
    // Connector<void(Social::ProfileImageOptions, std::shared_ptr<mce::Image>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::Social::ProfileImageOptions, ::std::shared_ptr<::mce::Image>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::Social::ProfileImageOptions, ::std::shared_ptr<::mce::Image>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::ProfileImageOptions, ::std::shared_ptr<::mce::Image>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::ProfileImageOptions, ::std::shared_ptr<::mce::Image>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(
    ::WeakRef<::Editor::StructureDataCache::ClientStructureDataCacheItem>,
    ::Editor::StructureDataCache::ClientItemChangeEvent const&
)> {
public:
    // Connector<void(WeakRef<Editor::StructureDataCache::ClientStructureDataCacheItem>,
    // Editor::StructureDataCache::ClientItemChangeEvent const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::WeakRef<::Editor::StructureDataCache::ClientStructureDataCacheItem>,
        ::Editor::StructureDataCache::ClientItemChangeEvent const&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::WeakRef<::Editor::StructureDataCache::ClientStructureDataCacheItem>,
            ::Editor::StructureDataCache::ClientItemChangeEvent const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::mce::UUID const&)> {
public:
    // Connector<void(mce::UUID const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::mce::UUID const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::mce::UUID const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&   context,
        ::std::optional<int>                                          group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::string const&, ::Core::Path const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, Core::Path const&)>
    // inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, ::Core::Path const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string const&, ::Core::Path const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Core::Path const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                          context,
        ::std::optional<int>                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Core::Path const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<
    void(::std::string const&, ::std::string const&, ::std::string const&, ::Core::Path const&, ::Core::Path const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>> const&, Core::Path const&, Core::Path const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::std::string const&, ::std::string const&, ::Core::Path const&, ::Core::Path const&)
            const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::string const&, ::std::string const&, ::std::string const&, ::Core::Path const&, ::Core::Path const&)
            const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::Core::Path const&,
            ::Core::Path const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::Core::Path const&,
            ::Core::Path const&
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(
    ::std::string const&,
    ::std::optional<::std::string>,
    ::Vec3 const&,
    float,
    ::Vec3 const&,
    ::Vec3 const&,
    bool
)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, Vec3 const&, float32_t,
    // Vec3 const&, Vec3 const&, bool)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(
        ::std::string const&,
        ::std::optional<::std::string>,
        ::Vec3 const&,
        float,
        ::Vec3 const&,
        ::Vec3 const&,
        bool
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::std::string const&,
        ::std::optional<::std::string>,
        ::Vec3 const&,
        float,
        ::Vec3 const&,
        ::Vec3 const&,
        bool
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::string const&,
            ::std::optional<::std::string>,
            ::Vec3 const&,
            float,
            ::Vec3 const&,
            ::Vec3 const&,
            bool
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::string const&,
            ::std::optional<::std::string>,
            ::Vec3 const&,
            float,
            ::Vec3 const&,
            ::Vec3 const&,
            bool
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::string const&, ::Marketplace::ReceivedGiftStatus)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // Marketplace::ReceivedGiftStatus)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::Marketplace::ReceivedGiftStatus) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::Marketplace::ReceivedGiftStatus) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Marketplace::ReceivedGiftStatus) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::Marketplace::ReceivedGiftStatus) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::string const&, ::PartyDestinationCookieIntent, ::std::string const&)> {
public:
    // Connector<void(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&,
    // PartyDestinationCookieIntent, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)>
    // inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::PartyDestinationCookieIntent, ::std::string const&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::string const&, ::PartyDestinationCookieIntent, ::std::string const&)
                                        const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::PartyDestinationCookieIntent, ::std::string const&)
                                        const>&&                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string const&, ::PartyDestinationCookieIntent, ::std::string const&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::string_view)> {
public:
    // Connector<void(std::basic_string_view<char, std::char_traits<char>>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::string_view) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::string_view) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string_view) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&   context,
        ::std::optional<int>                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::string_view) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::optional<bool>, ::std::optional<bool>)> {
public:
    // Connector<void(std::optional<bool>, std::optional<bool>)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::optional<bool>, ::std::optional<bool>) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<bool>, ::std::optional<bool>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                             context,
        ::std::optional<int>                                                                    group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(
    ::std::optional<::OreUI::RouterLocation> const&,
    ::std::optional<::OreUI::RouterLocation> const&,
    ::OreUI::RouterAction
)> {
public:
    // Connector<void(std::optional<OreUI::RouterLocation> const&, std::optional<OreUI::RouterLocation> const&,
    // OreUI::RouterAction)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(
        ::std::optional<::OreUI::RouterLocation> const&,
        ::std::optional<::OreUI::RouterLocation> const&,
        ::OreUI::RouterAction
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::std::optional<::OreUI::RouterLocation> const&,
        ::std::optional<::OreUI::RouterLocation> const&,
        ::OreUI::RouterAction
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&,
            ::OreUI::RouterAction
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&,
            ::OreUI::RouterAction
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::std::string>, ::std::optional<uint>)> {
public:
    // Connector<void(std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // std::optional<uint32_t>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::std::string>, ::std::optional<uint>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::std::string>, ::std::optional<uint>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::std::string>, ::std::optional<uint>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::std::string>, ::std::optional<uint>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::std::string_view>, ::std::optional<::StorageManager::WorldData>)> {
public:
    // Connector<void(std::optional<std::basic_string_view<char, std::char_traits<char>>>,
    // std::optional<StorageManager::WorldData>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<
        void(::std::optional<::std::string_view>, ::std::optional<::StorageManager::WorldData>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::std::optional<::std::string_view>, ::std::optional<::StorageManager::WorldData>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::optional<::std::string_view>, ::std::optional<::StorageManager::WorldData>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                          context,
        ::std::optional<int>                                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::std::optional<::std::string_view>, ::std::optional<::StorageManager::WorldData>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::Realms::RealmsWorldEditorStateError>)> {
public:
    // Connector<void(std::optional<Realms::RealmsWorldEditorStateError>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::optional<::Realms::RealmsWorldEditorStateError>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::optional<::Realms::RealmsWorldEditorStateError>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Realms::RealmsWorldEditorStateError>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                       context,
        ::std::optional<int>                                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Realms::RealmsWorldEditorStateError>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::World::PackActionError>)> {
public:
    // Connector<void(std::optional<World::PackActionError>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::World::PackActionError>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::World::PackActionError>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::World::PackActionError>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                          context,
        ::std::optional<int>                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::World::PackActionError>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::Parties::PartyReceivedInvite>)> {
public:
    // Connector<void(std::optional<Parties::PartyReceivedInvite>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::Parties::PartyReceivedInvite>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::Parties::PartyReceivedInvite>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Parties::PartyReceivedInvite>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                context,
        ::std::optional<int>                                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Parties::PartyReceivedInvite>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::Social::RealmWorldPublisherData>)> {
public:
    // Connector<void(std::optional<Social::RealmWorldPublisherData>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::Social::RealmWorldPublisherData>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::Social::RealmWorldPublisherData>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Social::RealmWorldPublisherData>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                   context,
        ::std::optional<int>                                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::Social::RealmWorldPublisherData>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<::World::PendingPackAction>)> {
public:
    // Connector<void(std::optional<World::PendingPackAction>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::World::PendingPackAction>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<::World::PendingPackAction>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::World::PendingPackAction>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                            context,
        ::std::optional<int>                                                                   group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<::World::PendingPackAction>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<uint64>)> {
public:
    // Connector<void(std::optional<uint64_t>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<uint64>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<uint64>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<uint64>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<int>                                               group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<uint64>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::optional<uint64>, bool, uint64)> {
public:
    // Connector<void(std::optional<uint64_t>, bool, uint64_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<uint64>, bool, uint64) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::optional<uint64>, bool, uint64) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<uint64>, bool, uint64) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::optional<uint64>, bool, uint64) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::shared_ptr<::Screenshots::ScreenshotGallery>)> {
public:
    // Connector<void(std::shared_ptr<Screenshots::ScreenshotGallery>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<::Screenshots::ScreenshotGallery>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<::Screenshots::ScreenshotGallery>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::Screenshots::ScreenshotGallery>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                             at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                    context,
        ::std::optional<int>                                                                           group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::Screenshots::ScreenshotGallery>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::shared_ptr<::Social::IChatChannel>)> {
public:
    // Connector<void(std::shared_ptr<Social::IChatChannel>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<::Social::IChatChannel>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<::Social::IChatChannel>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::Social::IChatChannel>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                          context,
        ::std::optional<int>                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::Social::IChatChannel>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::shared_ptr<::std::map<::std::string, uint64> const>)> {
public:
    // Connector<void(std::shared_ptr<std::map<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // uint64_t, std::less<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>,
    // std::allocator<std::pair<std::basic_string<char, std::char_traits<char>, std::allocator<char>> const, uint64_t>>>
    // const>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::shared_ptr<::std::map<::std::string, uint64> const>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::shared_ptr<::std::map<::std::string, uint64> const>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::std::map<::std::string, uint64> const>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                           context,
        ::std::optional<int>                                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::std::map<::std::string, uint64> const>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::shared_ptr<::Editor::BlockColorSnapshot const>)> {
public:
    // Connector<void(std::shared_ptr<Editor::BlockColorSnapshot const>)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<::Editor::BlockColorSnapshot const>) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<::Editor::BlockColorSnapshot const>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::unordered_map<::HashedString, bool> const&)> {
public:
    // Connector<void(std::unordered_map<HashedString, bool, std::hash<HashedString>, std::equal_to<HashedString>,
    // std::allocator<std::pair<HashedString const, bool>>> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::unordered_map<::HashedString, bool> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::unordered_map<::HashedString, bool> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                  context,
        ::std::optional<int>                                                                         group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::variant<
                     ::Editor::EditorStructureDataUpdated,
                     ::Editor::EditorStructureDataRemoved,
                     ::Editor::EditorStructureEventListUpdated> const&)> {
public:
    // Connector<void(std::variant<Editor::EditorStructureDataUpdated, Editor::EditorStructureDataRemoved,
    // Editor::EditorStructureEventListUpdated> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Editor::EditorStructureDataUpdated,
                                                          ::Editor::EditorStructureDataRemoved,
                                                          ::Editor::EditorStructureEventListUpdated> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::EditorStructureDataUpdated,
                                         ::Editor::EditorStructureDataRemoved,
                                         ::Editor::EditorStructureEventListUpdated> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                  context,
        ::std::optional<int>                                                                         group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<
    void(::std::variant<::Editor::Input::BindingCategoryInfo, ::Editor::Input::BindingCategoryUnregistered> const&)> {
public:
    // Connector<void(std::variant<Editor::Input::BindingCategoryInfo, Editor::Input::BindingCategoryUnregistered>
    // const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(
        ::std::variant<::Editor::Input::BindingCategoryInfo, ::Editor::Input::BindingCategoryUnregistered> const&
    ) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::std::variant<::Editor::Input::BindingCategoryInfo, ::Editor::Input::BindingCategoryUnregistered> const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::variant<
                     ::Editor::Input::EditorKeyBindingRegistered,
                     ::Editor::Input::EditorKeyBindingUpdated,
                     ::Editor::Input::EditorKeyBindingUnregistered> const&)> {
public:
    // Connector<void(std::variant<Editor::Input::EditorKeyBindingRegistered, Editor::Input::EditorKeyBindingUpdated,
    // Editor::Input::EditorKeyBindingUnregistered> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Editor::Input::EditorKeyBindingRegistered,
                                                          ::Editor::Input::EditorKeyBindingUpdated,
                                                          ::Editor::Input::EditorKeyBindingUnregistered> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::Input::EditorKeyBindingRegistered,
                                         ::Editor::Input::EditorKeyBindingUpdated,
                                         ::Editor::Input::EditorKeyBindingUnregistered> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                      context,
        ::std::optional<int>                                                                             group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::variant<
                     ::Editor::Input::EditorMouseBindingRegistered,
                     ::Editor::Input::EditorMouseBindingUnregistered> const&)> {
public:
    // Connector<void(std::variant<Editor::Input::EditorMouseBindingRegistered,
    // Editor::Input::EditorMouseBindingUnregistered> const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::Input::EditorMouseBindingRegistered,
                                         ::Editor::Input::EditorMouseBindingUnregistered> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::Input::EditorMouseBindingRegistered,
                                         ::Editor::Input::EditorMouseBindingUnregistered> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                        context,
        ::std::optional<int>                                                                               group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::std::variant<
                     ::Editor::Widgets::WidgetStateChangeListenerTransform,
                     ::Editor::Widgets::WidgetStateChangeListenerVisibility,
                     ::Editor::Widgets::WidgetStateChangeListenerUnclassified,
                     ::Editor::Widgets::WidgetStateChangeListenerSelected,
                     ::Editor::Widgets::WidgetStateChangeListenerDeleted> const&)> {
public:
    // Connector<void(std::variant<Editor::Widgets::WidgetStateChangeListenerTransform,
    // Editor::Widgets::WidgetStateChangeListenerVisibility, Editor::Widgets::WidgetStateChangeListenerUnclassified,
    // Editor::Widgets::WidgetStateChangeListenerSelected, Editor::Widgets::WidgetStateChangeListenerDeleted> const&)>
    // inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::Widgets::WidgetStateChangeListenerTransform,
                                         ::Editor::Widgets::WidgetStateChangeListenerVisibility,
                                         ::Editor::Widgets::WidgetStateChangeListenerUnclassified,
                                         ::Editor::Widgets::WidgetStateChangeListenerSelected,
                                         ::Editor::Widgets::WidgetStateChangeListenerDeleted> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Editor::Widgets::WidgetStateChangeListenerTransform,
                                         ::Editor::Widgets::WidgetStateChangeListenerVisibility,
                                         ::Editor::Widgets::WidgetStateChangeListenerUnclassified,
                                         ::Editor::Widgets::WidgetStateChangeListenerSelected,
                                         ::Editor::Widgets::WidgetStateChangeListenerDeleted> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                            context,
        ::std::optional<int>                                                                                   group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::variant<
                     ::Parties::PartyDestinationXblP2P,
                     ::Parties::PartyDestinationMenus,
                     ::Parties::PartyDestinationRealm,
                     ::Parties::PartyDestinationGathering,
                     ::Parties::PartyDestinationExternal>)> {
public:
    // Connector<void(std::variant<Parties::PartyDestinationXblP2P, Parties::PartyDestinationMenus,
    // Parties::PartyDestinationRealm, Parties::PartyDestinationGathering, Parties::PartyDestinationExternal>)> inner
    // types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyDestinationXblP2P,
                                                          ::Parties::PartyDestinationMenus,
                                                          ::Parties::PartyDestinationRealm,
                                                          ::Parties::PartyDestinationGathering,
                                                          ::Parties::PartyDestinationExternal>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyDestinationXblP2P,
                                                          ::Parties::PartyDestinationMenus,
                                                          ::Parties::PartyDestinationRealm,
                                                          ::Parties::PartyDestinationGathering,
                                                          ::Parties::PartyDestinationExternal>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyDestinationXblP2P,
                                         ::Parties::PartyDestinationMenus,
                                         ::Parties::PartyDestinationRealm,
                                         ::Parties::PartyDestinationGathering,
                                         ::Parties::PartyDestinationExternal>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyDestinationXblP2P,
                                         ::Parties::PartyDestinationMenus,
                                         ::Parties::PartyDestinationRealm,
                                         ::Parties::PartyDestinationGathering,
                                         ::Parties::PartyDestinationExternal>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::variant<
                     ::Parties::PartyEventMemberJoined,
                     ::Parties::PartyEventMemberLeft,
                     ::Parties::PartyEventJoinedParty,
                     ::Parties::PartyEventLeftParty,
                     ::Parties::PartyEventLeaderChanged,
                     ::Parties::PartyEventLeaveFailed,
                     ::Parties::PartyEventJoinFailed,
                     ::Parties::PartyEventInviteExpired,
                     ::Parties::PartyEventJoinablePartyExpired,
                     ::Parties::PartyEventAcceptInviteFailed,
                     ::Parties::PartyEventCreateFailed,
                     ::Parties::PartyEventSendInviteFailed,
                     ::Parties::PartyEventRemoveMemberFailed,
                     ::Parties::PartyEventSetLeaderFailed>)> {
public:
    // Connector<void(std::variant<Parties::PartyEventMemberJoined, Parties::PartyEventMemberLeft,
    // Parties::PartyEventJoinedParty, Parties::PartyEventLeftParty, Parties::PartyEventLeaderChanged,
    // Parties::PartyEventLeaveFailed, Parties::PartyEventJoinFailed, Parties::PartyEventInviteExpired,
    // Parties::PartyEventJoinablePartyExpired, Parties::PartyEventAcceptInviteFailed, Parties::PartyEventCreateFailed,
    // Parties::PartyEventSendInviteFailed, Parties::PartyEventRemoveMemberFailed, Parties::PartyEventSetLeaderFailed>)>
    // inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyEventMemberJoined,
                                                          ::Parties::PartyEventMemberLeft,
                                                          ::Parties::PartyEventJoinedParty,
                                                          ::Parties::PartyEventLeftParty,
                                                          ::Parties::PartyEventLeaderChanged,
                                                          ::Parties::PartyEventLeaveFailed,
                                                          ::Parties::PartyEventJoinFailed,
                                                          ::Parties::PartyEventInviteExpired,
                                                          ::Parties::PartyEventJoinablePartyExpired,
                                                          ::Parties::PartyEventAcceptInviteFailed,
                                                          ::Parties::PartyEventCreateFailed,
                                                          ::Parties::PartyEventSendInviteFailed,
                                                          ::Parties::PartyEventRemoveMemberFailed,
                                                          ::Parties::PartyEventSetLeaderFailed>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyEventMemberJoined,
                                                          ::Parties::PartyEventMemberLeft,
                                                          ::Parties::PartyEventJoinedParty,
                                                          ::Parties::PartyEventLeftParty,
                                                          ::Parties::PartyEventLeaderChanged,
                                                          ::Parties::PartyEventLeaveFailed,
                                                          ::Parties::PartyEventJoinFailed,
                                                          ::Parties::PartyEventInviteExpired,
                                                          ::Parties::PartyEventJoinablePartyExpired,
                                                          ::Parties::PartyEventAcceptInviteFailed,
                                                          ::Parties::PartyEventCreateFailed,
                                                          ::Parties::PartyEventSendInviteFailed,
                                                          ::Parties::PartyEventRemoveMemberFailed,
                                                          ::Parties::PartyEventSetLeaderFailed>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyEventMemberJoined,
                                         ::Parties::PartyEventMemberLeft,
                                         ::Parties::PartyEventJoinedParty,
                                         ::Parties::PartyEventLeftParty,
                                         ::Parties::PartyEventLeaderChanged,
                                         ::Parties::PartyEventLeaveFailed,
                                         ::Parties::PartyEventJoinFailed,
                                         ::Parties::PartyEventInviteExpired,
                                         ::Parties::PartyEventJoinablePartyExpired,
                                         ::Parties::PartyEventAcceptInviteFailed,
                                         ::Parties::PartyEventCreateFailed,
                                         ::Parties::PartyEventSendInviteFailed,
                                         ::Parties::PartyEventRemoveMemberFailed,
                                         ::Parties::PartyEventSetLeaderFailed>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<int>                                                             group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyEventMemberJoined,
                                         ::Parties::PartyEventMemberLeft,
                                         ::Parties::PartyEventJoinedParty,
                                         ::Parties::PartyEventLeftParty,
                                         ::Parties::PartyEventLeaderChanged,
                                         ::Parties::PartyEventLeaveFailed,
                                         ::Parties::PartyEventJoinFailed,
                                         ::Parties::PartyEventInviteExpired,
                                         ::Parties::PartyEventJoinablePartyExpired,
                                         ::Parties::PartyEventAcceptInviteFailed,
                                         ::Parties::PartyEventCreateFailed,
                                         ::Parties::PartyEventSendInviteFailed,
                                         ::Parties::PartyEventRemoveMemberFailed,
                                         ::Parties::PartyEventSetLeaderFailed>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::variant<
                     ::Parties::PartyMemberAddedChange,
                     ::Parties::PartyDisconnectingChange,
                     ::Parties::PartyDisconnectedChange,
                     ::Parties::PartyMemberRemovedChange,
                     ::Parties::PartyInviteReceivedChange,
                     ::Parties::PartyInviteReceivedJsonRpcChange,
                     ::Parties::PartyLeaderUpdatedChange,
                     ::Parties::PartyMemberConnectionStatusChange,
                     ::Parties::PartyDestinationUpdatedChange,
                     ::Parties::PartyRestrictInvitesUpdatedChange,
                     ::Parties::PartyMaxMemberCountUpdatedChange,
                     ::Parties::PartyPrivacyUpdatedChange,
                     ::Parties::PartyConnectedChange>)> {
public:
    // Connector<void(std::variant<Parties::PartyMemberAddedChange, Parties::PartyDisconnectingChange,
    // Parties::PartyDisconnectedChange, Parties::PartyMemberRemovedChange, Parties::PartyInviteReceivedChange,
    // Parties::PartyInviteReceivedJsonRpcChange, Parties::PartyLeaderUpdatedChange,
    // Parties::PartyMemberConnectionStatusChange, Parties::PartyDestinationUpdatedChange,
    // Parties::PartyRestrictInvitesUpdatedChange, Parties::PartyMaxMemberCountUpdatedChange,
    // Parties::PartyPrivacyUpdatedChange, Parties::PartyConnectedChange>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyMemberAddedChange,
                                                          ::Parties::PartyDisconnectingChange,
                                                          ::Parties::PartyDisconnectedChange,
                                                          ::Parties::PartyMemberRemovedChange,
                                                          ::Parties::PartyInviteReceivedChange,
                                                          ::Parties::PartyInviteReceivedJsonRpcChange,
                                                          ::Parties::PartyLeaderUpdatedChange,
                                                          ::Parties::PartyMemberConnectionStatusChange,
                                                          ::Parties::PartyDestinationUpdatedChange,
                                                          ::Parties::PartyRestrictInvitesUpdatedChange,
                                                          ::Parties::PartyMaxMemberCountUpdatedChange,
                                                          ::Parties::PartyPrivacyUpdatedChange,
                                                          ::Parties::PartyConnectedChange>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::variant<
                                                          ::Parties::PartyMemberAddedChange,
                                                          ::Parties::PartyDisconnectingChange,
                                                          ::Parties::PartyDisconnectedChange,
                                                          ::Parties::PartyMemberRemovedChange,
                                                          ::Parties::PartyInviteReceivedChange,
                                                          ::Parties::PartyInviteReceivedJsonRpcChange,
                                                          ::Parties::PartyLeaderUpdatedChange,
                                                          ::Parties::PartyMemberConnectionStatusChange,
                                                          ::Parties::PartyDestinationUpdatedChange,
                                                          ::Parties::PartyRestrictInvitesUpdatedChange,
                                                          ::Parties::PartyMaxMemberCountUpdatedChange,
                                                          ::Parties::PartyPrivacyUpdatedChange,
                                                          ::Parties::PartyConnectedChange>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyMemberAddedChange,
                                         ::Parties::PartyDisconnectingChange,
                                         ::Parties::PartyDisconnectedChange,
                                         ::Parties::PartyMemberRemovedChange,
                                         ::Parties::PartyInviteReceivedChange,
                                         ::Parties::PartyInviteReceivedJsonRpcChange,
                                         ::Parties::PartyLeaderUpdatedChange,
                                         ::Parties::PartyMemberConnectionStatusChange,
                                         ::Parties::PartyDestinationUpdatedChange,
                                         ::Parties::PartyRestrictInvitesUpdatedChange,
                                         ::Parties::PartyMaxMemberCountUpdatedChange,
                                         ::Parties::PartyPrivacyUpdatedChange,
                                         ::Parties::PartyConnectedChange>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                 context,
        ::std::optional<int>                                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::variant<
                                         ::Parties::PartyMemberAddedChange,
                                         ::Parties::PartyDisconnectingChange,
                                         ::Parties::PartyDisconnectedChange,
                                         ::Parties::PartyMemberRemovedChange,
                                         ::Parties::PartyInviteReceivedChange,
                                         ::Parties::PartyInviteReceivedJsonRpcChange,
                                         ::Parties::PartyLeaderUpdatedChange,
                                         ::Parties::PartyMemberConnectionStatusChange,
                                         ::Parties::PartyDestinationUpdatedChange,
                                         ::Parties::PartyRestrictInvitesUpdatedChange,
                                         ::Parties::PartyMaxMemberCountUpdatedChange,
                                         ::Parties::PartyPrivacyUpdatedChange,
                                         ::Parties::PartyConnectedChange>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<::InboxCategoryData> const&)> {
public:
    // Connector<void(std::vector<InboxCategoryData, std::allocator<InboxCategoryData>> const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::InboxCategoryData> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::InboxCategoryData> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::InboxCategoryData> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                          context,
        ::std::optional<int>                                                                 group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::InboxCategoryData> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<::Invites::Invite>)> {
public:
    // Connector<void(std::vector<Invites::Invite, std::allocator<Invites::Invite>>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::Invites::Invite>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::Invites::Invite>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::Invites::Invite>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                 context,
        ::std::optional<int>                                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::Invites::Invite>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<::MessageData>&)> {
public:
    // Connector<void(std::vector<MessageData, std::allocator<MessageData>>&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::MessageData>&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::MessageData>&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::MessageData>&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::MessageData>&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<::PackInstanceId> const&)> {
public:
    // Connector<void(std::vector<PackInstanceId, std::allocator<PackInstanceId>> const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::PackInstanceId> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<::PackInstanceId> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::PackInstanceId> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::PackInstanceId> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<::persona::CustomSkinUploadError> const&)> {
public:
    // Connector<void(std::vector<persona::CustomSkinUploadError, std::allocator<persona::CustomSkinUploadError>>
    // const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::persona::CustomSkinUploadError> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::vector<::persona::CustomSkinUploadError> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::persona::CustomSkinUploadError> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                       context,
        ::std::optional<int>                                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<::persona::CustomSkinUploadError> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::vector<uint> const&)> {
public:
    // Connector<void(std::vector<uint32_t, std::allocator<uint32_t>> const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<uint> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::vector<uint> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<uint> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&           context,
        ::std::optional<int>                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::vector<uint> const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>)> {
public:
    // Connector<void(std::weak_ptr<UIControl>, std::weak_ptr<UIControl>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                           context,
        ::std::optional<int>                                                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::CloudSyncState)> {
public:
    // Connector<void(CloudSyncState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::CloudSyncState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::CloudSyncState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::CloudSyncState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::CloudSyncState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Connection::DisconnectFailReason)> {
public:
    // Connector<void(Connection::DisconnectFailReason)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Connection::DisconnectFailReason) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Connection::DisconnectFailReason) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Connection::DisconnectFailReason) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                   context,
        ::std::optional<int>                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Connection::DisconnectFailReason) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::MainMenu::GateConditionStatus)> {
public:
    // Connector<void(MainMenu::GateConditionStatus)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::MainMenu::GateConditionStatus) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::MainMenu::GateConditionStatus) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::MainMenu::GateConditionStatus) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                context,
        ::std::optional<int>                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::MainMenu::GateConditionStatus) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::OfferRepositoryEvent)> {
public:
    // Connector<void(OfferRepositoryEvent)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::OfferRepositoryEvent) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::OfferRepositoryEvent) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::OfferRepositoryEvent) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&       context,
        ::std::optional<int>                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::OfferRepositoryEvent) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<
    void(::Realms::LegacyRealmsPurchaseReconcilerState, ::Realms::LegacyRealmsPurchaseReconcilerFailureReason)> {
public:
    // Connector<void(Realms::LegacyRealmsPurchaseReconcilerState, Realms::LegacyRealmsPurchaseReconcilerFailureReason)>
    // inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<
        void(::Realms::LegacyRealmsPurchaseReconcilerState, ::Realms::LegacyRealmsPurchaseReconcilerFailureReason)
            const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::Realms::LegacyRealmsPurchaseReconcilerState, ::Realms::LegacyRealmsPurchaseReconcilerFailureReason)
            const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Realms::LegacyRealmsPurchaseReconcilerState, ::Realms::LegacyRealmsPurchaseReconcilerFailureReason)
                const>&&                                            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Realms::LegacyRealmsPurchaseReconcilerState, ::Realms::LegacyRealmsPurchaseReconcilerFailureReason)
                const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::LegacyRealmsPurchaseState, ::Realms::LegacyRealmsPurchaseFailureReason)> {
public:
    // Connector<void(Realms::LegacyRealmsPurchaseState, Realms::LegacyRealmsPurchaseFailureReason)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<
        void(::Realms::LegacyRealmsPurchaseState, ::Realms::LegacyRealmsPurchaseFailureReason) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(::Realms::LegacyRealmsPurchaseState, ::Realms::LegacyRealmsPurchaseFailureReason) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Realms::LegacyRealmsPurchaseState, ::Realms::LegacyRealmsPurchaseFailureReason) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                         context,
        ::std::optional<int>                                                                                group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(::Realms::LegacyRealmsPurchaseState, ::Realms::LegacyRealmsPurchaseFailureReason) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::PlayerListState, ::std::vector<::Realms::PlayerInfo> const&)> {
public:
    // Connector<void(Realms::PlayerListState, std::vector<Realms::PlayerInfo, std::allocator<Realms::PlayerInfo>>
    // const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::Realms::PlayerListState, ::std::vector<::Realms::PlayerInfo> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::Realms::PlayerListState, ::std::vector<::Realms::PlayerInfo> const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::PlayerListState, ::std::vector<::Realms::PlayerInfo> const&) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::PlayerListState, ::std::vector<::Realms::PlayerInfo> const&)
                                        const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsBackupsDownloadState)> {
public:
    // Connector<void(Realms::RealmsBackupsDownloadState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsBackupsDownloadState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsBackupsDownloadState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsBackupsDownloadState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                     context,
        ::std::optional<int>                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsBackupsDownloadState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsCommitState)> {
public:
    // Connector<void(Realms::RealmsCommitState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommitState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommitState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommitState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                     at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&            context,
        ::std::optional<int>                                                   group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommitState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseFailureReason)> {
public:
    // Connector<void(Realms::RealmsPurchaseState, Realms::RealmsPurchaseFailureReason)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType =
        ::brstd::move_only_function<void(::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseFailureReason) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType =
        ::brstd::move_only_function<void(::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseFailureReason) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseFailureReason) const>&&
                                                                    fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseFailureReason) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsRegionSettingsState, bool, bool, int)> {
public:
    // Connector<void(Realms::RealmsRegionSettingsState, bool, bool, int32_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsRegionSettingsState, bool, bool, int) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsRegionSettingsState, bool, bool, int) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsRegionSettingsState, bool, bool, int) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                              at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                     context,
        ::std::optional<int>                                                                            group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsRegionSettingsState, bool, bool, int) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsSubscriptionsState)> {
public:
    // Connector<void(Realms::RealmsSubscriptionsState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsSubscriptionsState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsSubscriptionsState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsSubscriptionsState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                   context,
        ::std::optional<int>                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsSubscriptionsState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsWorldContextState)> {
public:
    // Connector<void(Realms::RealmsWorldContextState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsWorldContextState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsWorldContextState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsWorldContextState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                  context,
        ::std::optional<int>                                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsWorldContextState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsWorldEditorStateStatus)> {
public:
    // Connector<void(Realms::RealmsWorldEditorStateStatus)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsWorldEditorStateStatus) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsWorldEditorStateStatus) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsWorldEditorStateStatus) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsWorldEditorStateStatus) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::World::JoinRealmWorldResult)> {
public:
    // Connector<void(World::JoinRealmWorldResult)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::World::JoinRealmWorldResult) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::World::JoinRealmWorldResult) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::World::JoinRealmWorldResult) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                       at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&              context,
        ::std::optional<int>                                                     group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::World::JoinRealmWorldResult) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(float)> {
public:
    // Connector<void(float32_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(float) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(float) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(float) const>&&            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(float) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(int, ::std::vector<::Realms::RealmsCommit> const&, ::Realms::CommitFilterOptions)> {
public:
    // Connector<void(int32_t, std::vector<Realms::RealmsCommit, std::allocator<Realms::RealmsCommit>> const&,
    // Realms::CommitFilterOptions)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<
        void(int, ::std::vector<::Realms::RealmsCommit> const&, ::Realms::CommitFilterOptions) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<
        void(int, ::std::vector<::Realms::RealmsCommit> const&, ::Realms::CommitFilterOptions) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(int, ::std::vector<::Realms::RealmsCommit> const&, ::Realms::CommitFilterOptions) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                         context,
        ::std::optional<int>                                                                                group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<
            void(int, ::std::vector<::Realms::RealmsCommit> const&, ::Realms::CommitFilterOptions) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(int, ::RawInputType, ::ButtonState, bool)> {
public:
    // Connector<void(int32_t, RawInputType, ButtonState, bool)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(int, ::RawInputType, ::ButtonState, bool) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int, ::RawInputType, ::ButtonState, bool) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int, ::RawInputType, ::ButtonState, bool) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                  at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                         context,
        ::std::optional<int>                                                                group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int, ::RawInputType, ::ButtonState, bool) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(int64)> {
public:
    // Connector<void(int64_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(int64) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(int64) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int64) const>&&            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(int64) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(schar)> {
public:
    // Connector<void(int8_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(schar) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(schar) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(schar) const>&&            fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(schar) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class Connector<void(::Editor::Input::EditorKeyBindingStateChangedEvent const&)> {
public:
    // Connector<void(Editor::Input::EditorKeyBindingStateChangedEvent const&)> inner types define
    using FunctionType =
        ::brstd::move_only_function<void(::Editor::Input::EditorKeyBindingStateChangedEvent const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Editor::Input::EditorKeyBindingStateChangedEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                                   at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                          context,
        ::std::optional<int>                                                                                 group
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::GameConnectionEvent const&)> {
public:
    // Connector<void(GameConnectionEvent const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::GameConnectionEvent const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::GameConnectionEvent const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::GameConnectionEvent const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::GameConnectionEvent const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::InboxSettingsData const&)> {
public:
    // Connector<void(InboxSettingsData const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::InboxSettingsData const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::InboxSettingsData const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::InboxSettingsData const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&           context,
        ::std::optional<int>                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::InboxSettingsData const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Marketplace::SelectedGiftRecipientData const&)> {
public:
    // Connector<void(Marketplace::SelectedGiftRecipientData const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Marketplace::SelectedGiftRecipientData const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Marketplace::SelectedGiftRecipientData const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Marketplace::SelectedGiftRecipientData const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                         at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                context,
        ::std::optional<int>                                                                       group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Marketplace::SelectedGiftRecipientData const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmId)> {
public:
    // Connector<void(Realms::RealmId)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmId) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmId) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmId) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&  context,
        ::std::optional<int>                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmId) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsCommit)> {
public:
    // Connector<void(Realms::RealmsCommit)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommit) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommit) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommit) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&       context,
        ::std::optional<int>                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommit) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsCommit, ::Realms::RealmsCommit)> {
public:
    // Connector<void(Realms::RealmsCommit, Realms::RealmsCommit)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommit, ::Realms::RealmsCommit) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsCommit, ::Realms::RealmsCommit) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommit, ::Realms::RealmsCommit) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                        at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                               context,
        ::std::optional<int>                                                                      group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsCommit, ::Realms::RealmsCommit) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::RealmsManageMembersState)> {
public:
    // Connector<void(Realms::RealmsManageMembersState)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsManageMembersState) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::RealmsManageMembersState) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsManageMembersState) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                            at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                   context,
        ::std::optional<int>                                                          group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::RealmsManageMembersState) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::Signaling::InvalidateCacheResult const&)> {
public:
    // Connector<void(Realms::Signaling::InvalidateCacheResult const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::Signaling::InvalidateCacheResult const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::Signaling::InvalidateCacheResult const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::Signaling::InvalidateCacheResult const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                           at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                                  context,
        ::std::optional<int>                                                                         group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::Signaling::InvalidateCacheResult const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Realms::World)> {
public:
    // Connector<void(Realms::World)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Realms::World) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Realms::World) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::World) const>&&  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Realms::World) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Social::ChatMessage const&)> {
public:
    // Connector<void(Social::ChatMessage const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Social::ChatMessage const&) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Social::ChatMessage const&) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::ChatMessage const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::ChatMessage const&) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(
    ::Social::PlayerIdentifier const&,
    ::OreUI::AllowListProfileImage,
    ::OreUI::AllowListPath,
    ::Social::PlayerProfile const&
)> {
public:
    // Connector<void(Social::PlayerIdentifier const&, OreUI::AllowListProfileImage, OreUI::AllowListPath,
    // Social::PlayerProfile const&)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(
        ::Social::PlayerIdentifier const&,
        ::OreUI::AllowListProfileImage,
        ::OreUI::AllowListPath,
        ::Social::PlayerProfile const&
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::Social::PlayerIdentifier const&,
        ::OreUI::AllowListProfileImage,
        ::OreUI::AllowListPath,
        ::Social::PlayerProfile const&
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Social::PlayerIdentifier const&,
            ::OreUI::AllowListProfileImage,
            ::OreUI::AllowListPath,
            ::Social::PlayerProfile const&
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::Social::PlayerIdentifier const&,
            ::OreUI::AllowListProfileImage,
            ::OreUI::AllowListPath,
            ::Social::PlayerProfile const&
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::Social::PlayerIdentifier)> {
public:
    // Connector<void(Social::PlayerIdentifier)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::Social::PlayerIdentifier) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::Social::PlayerIdentifier) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::PlayerIdentifier) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                    at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&           context,
        ::std::optional<int>                                                  group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::Social::PlayerIdentifier) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(
    ::SubscriptionCacheState<::Realms::Service::CompatibilityResponseData, ::Realms::Service::GenericRealmsError>
)> {
public:
    // Connector<void(SubscriptionCacheState<Realms::Service::CompatibilityResponseData,
    // Realms::Service::GenericRealmsError>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(
        ::SubscriptionCacheState<::Realms::Service::CompatibilityResponseData, ::Realms::Service::GenericRealmsError>
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::SubscriptionCacheState<::Realms::Service::CompatibilityResponseData, ::Realms::Service::GenericRealmsError>
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SubscriptionCacheState<
                                         ::Realms::Service::CompatibilityResponseData,
                                         ::Realms::Service::GenericRealmsError>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                                at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                       context,
        ::std::optional<int>                                                              group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::SubscriptionCacheState<
                                         ::Realms::Service::CompatibilityResponseData,
                                         ::Realms::Service::GenericRealmsError>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(
    ::SubscriptionCacheState<::Realms::Service::FeatureFlagsResponseData, ::Realms::Service::GenericRealmsError>
)> {
public:
    // Connector<void(SubscriptionCacheState<Realms::Service::FeatureFlagsResponseData,
    // Realms::Service::GenericRealmsError>)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(
        ::SubscriptionCacheState<::Realms::Service::FeatureFlagsResponseData, ::Realms::Service::GenericRealmsError>
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(
        ::SubscriptionCacheState<::Realms::Service::FeatureFlagsResponseData, ::Realms::Service::GenericRealmsError>
    ) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::SubscriptionCacheState<::Realms::Service::FeatureFlagsResponseData, ::Realms::Service::GenericRealmsError>
        ) const>&&                                                  fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(
            ::SubscriptionCacheState<::Realms::Service::FeatureFlagsResponseData, ::Realms::Service::GenericRealmsError>
        ) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(::World::WorldID)> {
public:
    // Connector<void(World::WorldID)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(::World::WorldID) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::World::WorldID) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::World::WorldID) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(::World::WorldID) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(uint)> {
public:
    // Connector<void(uint32_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(uint) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint) const>&&             fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(uint, ::Social::IdentityType)> {
public:
    // Connector<void(uint32_t, Social::IdentityType)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(uint, ::Social::IdentityType) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint, ::Social::IdentityType) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint, ::Social::IdentityType) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                      at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&             context,
        ::std::optional<int>                                                    group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint, ::Social::IdentityType) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Connector<void(uint64)> {
public:
    // Connector<void(uint64_t)> inner types define
#if defined(LL_PLAT_C)
    using FunctionType = ::brstd::move_only_function<void(uint64) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(uint64) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connector() = default;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64) const>&&           fn,
        ::Bedrock::PubSub::ConnectPosition                          at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context,
        ::std::optional<int>                                        group
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::Subscription _connectInternal(
        ::brstd::move_only_function<void(uint64) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<int>
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Connector() = default;
    // NOLINTEND
};
#endif

} // namespace Bedrock::PubSub
