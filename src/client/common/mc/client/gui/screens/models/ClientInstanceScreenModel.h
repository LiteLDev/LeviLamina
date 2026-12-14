#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/game/ControlOptionType.h"
#endif
#include "mc/client/game/CoordinateCaptureType.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/CraftingType.h"
#endif
#include "mc/client/gui/SoundDirection.h"
#include "mc/client/gui/screens/models/MinecraftScreenModel.h"
#include "mc/client/util/ChatMessageRestrictions.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/enums/WYSIWYGState.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#if defined(LL_PLAT_A)
#include "mc/network/packet/MultiplayerSettingsPacketType.h"
#endif
#include "mc/network/packet/StructureTemplateRequestOperation.h"
#if defined(LL_PLAT_A)
#include "mc/options/UIProfile.h"
#include "mc/options/option_types/OptionID.h"
#endif
#include "mc/util/HudElement.h"
#include "mc/util/ProfanityFilterContext.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/ai/util/BossEventUpdateType.h"
#endif
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/ChalkboardSize.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class Block;
class BlockActor;
class BlockEventListener;
class BlockPos;
class BlockSource;
class BookScreenManager;
#if defined(LL_PLAT_A)
class BossEventPacket;
class BoundingBox;
class ClientInputHandler;
#endif
class CommandOrigin;
#if defined(LL_PLAT_A)
class ContainerContentChangeListener;
class GuiData;
#endif
class GuiMessage;
#if defined(LL_PLAT_A)
class HudContainerManagerController;
#endif
class ItemStack;
class MinecartCommandBlockManager;
class MinecraftglTFExporter;
#if defined(LL_PLAT_A)
class MobEffectInstance;
#endif
class NpcEventListener;
class PlayerEventListener;
class PortfolioScreenManager;
class RectangleArea;
class ResourceLocation;
class StructureBlockActor;
class StructureEditorData;
class StructureSettings;
class StructureTemplate;
class TitleMessage;
class Vec3;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::Safety { class RedactableString; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace OreUI { class Router; }
namespace Social { class User; }
#endif
namespace mce { class Color; }
namespace mce { class UUID; }
struct BossInfo;
struct ModalScreenData;
struct PhotoRecord;
// clang-format on

class ClientInstanceScreenModel : public ::MinecraftScreenModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ActorUniqueID, ::BossInfo> mBossInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientInstanceScreenModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addPhotoToPortfolio(::std::string const& photoName, ::std::string const& newPhotoName);

#if defined(LL_PLAT_A)
    MCNAPI void addToDevConsoleMessageHistory(::std::string const& message);

    MCNAPI void addToSentMessageHistory(::std::string const& message);
#endif

    MCNAPI bool canAttachBalloonToBlock(::BlockPos const& blockPos) const;

    MCNAPI bool canAttachLeashedActorsToBlock(::BlockPos const& blockPos) const;

    MCNAPI bool canCollectFromCauldron(::BlockPos const& blockPos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canDrinkMedicine(::ItemStack const& medicine) const;
#endif

    MCNAPI bool canEmptyIntoCauldron(::BlockPos const& blockPos) const;

    MCNAPI bool canHangItemFrame(::ItemStack const& heldItemInstance, uchar face, ::BlockPos blockPos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canInteractWhileKeyboardIsOpen() const;
#endif

    MCNAPI bool canPlaceCamera(::ItemStack const& camera, ::BlockPos const& blockPos, uchar facing) const;

    MCNAPI bool canPlaceChalkboard(::ItemStack const& chalkboard, ::BlockPos const& blockPos, uchar facing) const;

    MCNAPI bool canPlaceHeldBlock() const;

    MCNAPI bool canPlaceHeldItem() const;

    MCNAPI bool canPlaceWaterlily() const;

#if defined(LL_PLAT_A)
    MCNAPI bool canPlayerFly() const;
#endif

    MCNAPI bool canTipArrows(::BlockPos const& blockPos) const;

    MCNAPI bool canUseReed() const;

    MCNAPI bool canUseSeed() const;

#if defined(LL_PLAT_A)
    MCNAPI void clearActiveControlOptions();

    MCNAPI void clearInvalidDownKeys();
#endif

    MCNAPI void clearTitleMessages();

#if defined(LL_PLAT_A)
    MCNAPI bool connectedToThirdPartyServer() const;
#endif

    MCNAPI void consumeNewScreenModal(::ModalScreenData& outModalScreenData) const;

    MCNAPI ::std::unique_ptr<::BookScreenManager> createBookScreenManager(int bookSlot, ::BlockActor* lectern);

    MCNAPI ::std::unique_ptr<::MinecartCommandBlockManager>
    createCommandBlockManager(bool isMinecart, ::BlockPos pos, ::ActorUniqueID entityUniqueID);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::HudContainerManagerController> createHudContainerManagerController();
#endif

    MCNAPI void createPhotoItem(::PhotoRecord const& record);

    MCNAPI ::std::unique_ptr<::PortfolioScreenManager> createPortfolioScreenManager();

#if defined(LL_PLAT_A)
    MCNAPI void deleteContainerManager();

    MCNAPI ::BoundingBox detectStructureBlockCorners(::BlockPos const& pos);
#endif

    MCNAPI void displaySubtitleMessage(::std::string const& message, ::SoundDirection direction, bool isLocalPlayer);

    MCNAPI void displaySystemMessage(
        ::std::string const&     message,
        ::std::string const&     ttsMessage,
        ::ProfanityFilterContext profanityFilterContext
    );

#if defined(LL_PLAT_A)
    MCNAPI float distanceSqrFromPlayerToBlockCenter(::Vec3 const& pos);

    MCNAPI bool doOtherConfigsExistInThisCategory() const;

    MCNAPI bool doesPlatformShowHideKeyboardButton() const;
#endif

    MCNAPI bool endPortalFrameBlockHasEye(::BlockPos const& blockPos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ChatMessageRestrictions executeCommand(::std::string const& commandLine);
#endif

    MCNAPI bool exportStructureBlock(::std::string const& structureName, ::Core::Path const& filePath);

    MCNAPI bool findStructure(::StructureEditorData& structureData);

    MCNAPI bool forceAllowEating() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::set<uint> const& getActiveControlOptions() const;

    MCNAPI ::std::vector<::OptionID> getActiveOptionIDs(::ControlOptionType controlOptionType) const;

    MCNAPI ::std::vector<::MobEffectInstance> const& getAllPlayerEffects() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Block const& getBlockAt(::BlockPos const& blockPos) const;

    MCNAPI ::BlockActor* getBlockEntity(::BlockPos const& pos, ::BlockActorType blockEntityType);

    MCNAPI ::mce::Color getBossBarColor(int index) const;

    MCNAPI float getBossHealthPercentage(int index) const;

    MCNAPI ::Bedrock::Safety::RedactableString getBossName(int index) const;

    MCNAPI ::ChalkboardSize getChalkboardType(::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::Social::User& getClientUser();
#endif

    MCNAPI ::CoordinateCaptureType getCoordinateCaptureType() const;

#if defined(LL_PLAT_A)
    MCNAPI ::OreUI::Router& getCurrentUIRouter();
#endif

    MCNAPI ::std::unique_ptr<::CommandOrigin> getDevConsoleCommandOrigin() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::deque<::std::string> const& getDevConsoleMessageHistory();
#endif

    MCNAPI ::glm::vec2 getEditorChatOffset() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getEntity(::ActorUniqueID const& entityId);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GuiData> getGuiData() const;
#endif

    MCNAPI ::std::vector<::GuiMessage>& getGuiMessageList();

#if defined(LL_PLAT_A)
    MCNAPI ::ClientInputHandler* getInput();
#endif

    MCNAPI ::std::string getInteractionText() const;

    MCNAPI int getItemNameOffset(bool showClassicUI, bool showSurvivalUI, bool showLocatorBar) const;

    MCNAPI ::std::string const& getLastChatMessage();

    MCNAPI ::std::string const getLastFilteredChatMessage();

    MCNAPI ::Block const& getLiquidBlockAt(::BlockPos const& blockPos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::ResourceLocation> getLocalThirdPartyGamerpic() const;

    MCNAPI int getNumberOfActiveConfigs() const;
#endif

    MCNAPI int getNumberOfDaysPlayed() const;

    MCNAPI ::ItemStack const& getOffhandSlot() const;

#if defined(LL_PLAT_A)
    MCNAPI float getPickRange() const;
#endif

    MCNAPI int getPlayerArmorValue() const;

    MCNAPI ::std::unique_ptr<::CommandOrigin> getPlayerCommandOrigin() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> const getPlayerCursorBlockHitPosition() const;
#endif

    MCNAPI float getPlayerExp();

    MCNAPI int getPlayerLevel();

    MCNAPI ::Vec3 getPlayerPosition() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::BlockSource* getPlayerRegion() const;

    MCNAPI ::std::vector<::GuiMessage> getPreexistingChatMessages();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::RectangleArea getSafeScreenZoneArea() const;

    MCNAPI ::ItemStack const& getSelectedItem() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::deque<::std::string> const& getSentMessageHistory();
#endif

    MCNAPI int getStackSplittingTrigger() const;

    MCNAPI ::std::string const& getStoreName() const;

    MCNAPI ::std::vector<::GuiMessage>& getSubtitleList();

    MCNAPI ::Bedrock::Threading::Async<::ResourceLocation>
    getThirdPartyGamerpic(::mce::UUID const& playerId, ::std::string const& platformOnlineID) const;

    MCNAPI ::TitleMessage const& getTitleMessage() const;

#if defined(LL_PLAT_A)
    MCNAPI ::UIProfile getUIProfile() const;

    MCNAPI ::WYSIWYGState getWYSIWYGState() const;
#endif

    MCNAPI float getXToScreenRatio(float x) const;

    MCNAPI float getYToScreenRatio(float y) const;

#if defined(LL_PLAT_A)
    MCNAPI void handleQuitButtonPress();
#endif

    MCNAPI bool hasNewScreenModal() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasPlayerSleepFlagSet() const;
#endif

    MCNAPI ::StructureTemplate* importStructureBlock(::std::string const& structureName, ::Core::Path const& filePath);

    MCNAPI void initiateGLBFileSave(
        ::std::string const&        defaultName,
        ::Core::Path const&         originPath,
        ::std::function<void(bool)> onComplete
    );

    MCNAPI ::std::shared_ptr<::MinecraftglTFExporter> initiateStructureModelExport(
        ::BlockPos const&            position,
        ::StructureEditorData const& structureEditorData,
        ::std::function<void(bool)>  onFileReady
    );

    MCNAPI void insertStructureBlockRequest(::std::string const& structureName, ::StructureTemplate const& temp);

#if defined(LL_PLAT_A)
    MCNAPI bool isAbleToRespawn() const;
#endif

    MCNAPI bool isBossProperlyRegistered(int index) const;

    MCNAPI bool isChatMute() const;

    MCNAPI bool isDimensionReady() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEditorChatLayoutActive() const;

    MCNAPI bool isEmoteChatMute() const;
#endif

    MCNAPI bool const isHudElementVisible(::HudElement hudElement) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isInEditorToolMode() const;
#endif

    MCNAPI bool isInteracting() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isNoConfigSelected() const;

    MCNAPI bool isPlayerFlying() const;
#endif

    MCNAPI bool isPlayerHungry() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPlayerInPortal() const;

    MCNAPI bool isPlayerInWater() const;

    MCNAPI bool isPlayerOnDescendableBlock() const;
#endif

    MCNAPI bool isPlayerOnGround() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPlayerRiding() const;

    MCNAPI bool isPlayerRidingActorType(::ActorType type) const;
#endif

    MCNAPI bool isRemoteProfanityFilterEnabled() const;

    MCNAPI bool isTextToSpeechEnabled() const;

    MCNAPI bool isTouchPressed() const;

    MCNAPI bool isUsingItem() const;

    MCNAPI bool itemFrameFilled(::BlockPos const& blockPos) const;

    MCNAPI void loadMode(::BlockPos const& pos, ::StructureBlockActor* act);

    MCNAPI void makeStructureBlockRequest(
        ::std::string const&                structureName,
        ::BlockPos const&                   structureBlockPosition,
        ::StructureSettings const&          structureSettings,
        ::StructureTemplateRequestOperation exportOperation
    );

    MCNAPI bool mayEditChalkboard(::BlockPos const& blockPos) const;

#if defined(LL_PLAT_A)
    MCNAPI void navigateToChatScreen();
#endif

    MCNAPI void navigateToImmersiveReaderScreen(::std::string readerText);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToInventoryScreen(::CraftingType craftType);
#endif

    MCNAPI void navigateToLeaveLevelScreen(bool switchScreen);

    MCNAPI void navigateToModalScreen(::ModalScreenData const& modalScreenData);

    MCNAPI void navigateToServerStoreScreen();

    MCNAPI void queryBossInfo() const;

    MCNAPI void registerBlockEventListener(::BlockEventListener& listener);

    MCNAPI void registerClientPlayerEventCoordinatorListener(::PlayerEventListener& listener);

#if defined(LL_PLAT_A)
    MCNAPI void registerContentChangeListener(::ContainerContentChangeListener& listener);
#endif

    MCNAPI void registerNpcEventListener(::NpcEventListener& listener);

    MCNAPI void requestClipboardData(::std::function<void(::std::string const&)> callback) const;

    MCNAPI void requestDisconnectPlayer(::std::string const& userName);

    MCNAPI void resetCanTakeScreenshot();

    MCNAPI void sendBlockEntityUpdatePacket(::BlockPos const& pos);

    MCNAPI ::ChatMessageRestrictions sendChatMessage(::std::string const& message);

    MCNAPI void sendCommandBlockUpdatePacket(::BlockPos const& pos);

    MCNAPI void sendCommandBlockUpdatePacket(::ActorUniqueID const& entityId);

#if defined(LL_PLAT_A)
    MCNAPI void sendMultiplayerSettingsPacket(::MultiplayerSettingsPacketType type);

    MCNAPI void sendRespawnRequest() const;
#endif

    MCNAPI void sendStructureBlockUpdatePacket(
        ::BlockPos const&            pos,
        ::StructureEditorData const& structureEditorData,
        bool                         trigger
    );

    MCNAPI void setClipboardToPosition(::BlockPos const& pos);

    MCNAPI void setClipboardToPosition(::Vec3 const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void setControlTipsTimeElapsedStart();
#endif

    MCNAPI void setCoordinateCaptureType(::CoordinateCaptureType coordinateCaptureType);

#if defined(LL_PLAT_A)
    MCNAPI void setInteractActiveState(bool isInteractActive);
#endif

    MCNAPI void setMenuPointerPressed(bool pressed);

    MCNAPI void setMuteChat(bool isMuted);

    MCNAPI void setPauseIntent(bool intent);

#if defined(LL_PLAT_A)
    MCNAPI void setWYSIWYGState(::WYSIWYGState wysiwygState);
#endif

    MCNAPI bool shouldDisplayDaysPlayed() const;

    MCNAPI bool shouldDisplayPlayerPosition() const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldRequestThirdPartyDisplayPicture(::mce::UUID const& playerId) const;
#endif

    MCNAPI bool shouldShowChatInEditor() const;

#if defined(LL_PLAT_A)
    MCNAPI void splitVibrate(int milliSeconds);

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToBossEvent(::std::function<void(::BossEventUpdateType)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToBossEvent(
        ::std::function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)> callback
    );
#endif

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToProfanityToggleEvent(::std::function<void(bool, bool)> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription subscribeToSoundEvent(
        ::std::function<void(
            ::std::string const&,
            ::std::optional<::std::string>,
            ::Vec3 const&,
            float,
            ::Vec3 const&,
            ::Vec3 const&,
            bool
        )> callback
    );
#endif

    MCNAPI bool thirdPartyGamerpicAllowed(::mce::UUID const& playerId) const;

    MCNAPI void toggleChatMute();

#if defined(LL_PLAT_A)
    MCNAPI void toggleEmoteChatMute();
#endif

    MCNAPI bool tryBroadcastGlobalPause(bool status);

    MCNAPI bool tryGetAgentPosition(::BlockPos& result) const;

#if defined(LL_PLAT_A)
    MCNAPI void unregisterBlockEventListener(::BlockEventListener& listener);

    MCNAPI void unregisterClientPlayerEventCoordinatorListener(::PlayerEventListener& listener);

    MCNAPI void unregisterContentChangeListener(::ContainerContentChangeListener& listener);
#endif

    MCNAPI void unregisterNpcEventListener(::NpcEventListener& listener);

#if defined(LL_PLAT_A)
    MCNAPI bool useMsaGamertagsOnly() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIDlcBatcher();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIMinecraftScreenModel();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
