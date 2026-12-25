#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#include "mc/scripting/modules/minecraft/ErrorMemberType.h"
#include "mc/scripting/modules/minecraft/player/ScriptPlayerSplitScreenSlot.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/actor/BlockActorType.h"
#endif
#include "mc/world/level/block/actor/component/EntityStorageBlockActorComponent.h"
#include "mc/world/persistence/DynamicPropertyDefinePropertyError.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
#if !defined(LL_PLAT_A)
class Dimension;
#endif
class PropertyComponent;
class PropertyMetadata;
#if !defined(LL_PLAT_A)
class ScriptBindingReleaseList;
#endif
#if defined(LL_PLAT_A)
class Vec3;
#endif
#if !defined(LL_PLAT_A)
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
#endif
namespace ScriptModuleMinecraft { class ScriptActor; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptBiomeType; }
#endif
namespace ScriptModuleMinecraft { class ScriptBlockPermutation; }
namespace ScriptModuleMinecraft { class ScriptBlockType; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptBlockVolumeBase; }
#endif
namespace ScriptModuleMinecraft { class ScriptScoreboardIdentity; }
namespace ScriptModuleMinecraft { struct IScriptAfterEventSignalBuilder; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { struct ScriptBiomeFillOptions; }
namespace ScriptModuleMinecraft { struct ScriptUnloadedChunksError; }
#endif
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ClassBinding; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct EngineError; }
#endif
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct Error; }
#if !defined(LL_PLAT_A)
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
#endif
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct PlayerUpdateEntityOverridesPacketPayload;
// clang-format on

namespace ScriptModuleMinecraft {

// functions
// NOLINTBEGIN
MCNAPI ::Block const* extractBlockFromVariant(
    ::std::variant<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockType>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockPermutation>> const& block
);

MCNAPI ::Scripting::ClassBinding bindBlockLocation();

MCNAPI ::Scripting::EnumBinding bindCloneBlocksCloneMode();

MCNAPI ::Scripting::EnumBinding bindFacingEnumV010();

MCNAPI ::Scripting::EnumBinding bindFacingEnumV1();

MCNAPI void bindHudElements(::Scripting::ModuleBindingBuilder& moduleBuilder);

MCNAPI void bindHudVisibility(::Scripting::ModuleBindingBuilder& moduleBuilder);

MCNAPI void bindMoonPhases(::Scripting::ModuleBindingBuilder& moduleBuilder);

MCNAPI ::Scripting::EnumBinding bindTimeOfDay();

MCNAPI ::Scripting::EnumBinding bindActorHealCause();

MCNAPI ::Scripting::EnumBinding bindActorSwingSource();

#if !defined(LL_PLAT_A)
MCNAPI ::Scripting::Result<
    void,
    ::ScriptModuleMinecraft::ScriptUnloadedChunksError,
    ::Scripting::InvalidArgumentError,
    ::Scripting::EngineError>
fillBiomes(
    ::Dimension& dimension,
    ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&
                                                                                          volume,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBiomeType> const& biomeType,
    ::ScriptModuleMinecraft::ScriptBiomeFillOptions const&                                options
);
#endif

MCNAPI ::Scripting::EnumBinding bindLiquidTypeEnum();

MCNAPI ::Scripting::EnumBinding bindTintMethodEnums();

#if !defined(LL_PLAT_A)
MCNAPI bool blockHasScriptableInventory(::Block const& block);
#endif

MCNAPI ::Scripting::Error entityStorageBlockActorComponentError(
    ::EntityStorageBlockActorComponent::EntityStorageResult result,
    char const*                                             operation
);

MCNAPI ::Scripting::EnumBinding bindCameraShakeTypeEnum();

MCNAPI ::Scripting::EnumBinding bindCommandPermissionLevel();

MCNAPI ::Scripting::EnumBinding bindCustomCommandParamTypes();

MCNAPI ::Scripting::EnumBinding bindCustomCommandStatus();

MCNAPI ::Scripting::EnumBinding bindCustomCommandSource();

MCNAPI ::Scripting::EnumBinding bindScriptEventSource();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createBlockContainerClosedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createBlockContainerOpenedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createBlockExplodeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createButtonPushAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createExplosionAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createLeverActionAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPistonActivateAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerBreakBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerCancelBreakingBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerPlaceBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerStartBreakingBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPressurePlatePopAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPressurePlatePushAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createTargetBlockHitAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createTripWireTripAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createDataDrivenEntityTriggerAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEffectAddAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityContainerClosedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityContainerOpenedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntityDieAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntityHealAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityHealthChangedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityHitBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityHitEntityAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntityHurtAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityHurtV1AfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityItemDropAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityItemPickupAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntityLoadAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityRemoveAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntitySpawnAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityStartSneakingAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityStopSneakingAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createEntityTamedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createEntityUpgradeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createProjectileHitBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createProjectileHitEntityAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createItemCompleteUseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createItemReleaseUseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createItemStartUseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createItemStartUseOnAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createItemStopUseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createItemStopUseOnAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createItemUseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createItemUseOnAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createChatSendAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createGameRuleChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createMessageReceiveAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPackSettingChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createSoundCompletedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWeatherChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWorldClockPausedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWorldClockResumedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWorldClockTimeMarkerAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWorldClockTimeModifiedAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createWorldInitializeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createWorldLoadAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerButtonInputAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerCraftedRecipeCraftingBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerCursorItemGrabAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerCursorItemReleaseAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerDimensionChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createPlayerEmoteAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerGameModeChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerHotbarSelectedSlotChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerInputModeChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerInputPermissionCategoryChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerInteractWithBlockAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerInteractWithEntityAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerInventoryItemChangeAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createPlayerJoinAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createPlayerLeaveAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> createPlayerSpawnAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerSwingStartAfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerUseNameTagAfterEventMetadata();

MCNAPI ::Scripting::EnumBinding bindButtonInputAction();

MCNAPI ::Scripting::EnumBinding bindButtonInputState();

MCNAPI ::Scripting::EnumBinding bindHeldItemOption();

MCNAPI ::Scripting::EnumBinding bindItemLockMode();

MCNAPI ::Scripting::EnumBinding bindScriptPlayerInventoryType();

MCNAPI ::Scripting::EnumBinding bindActorLocatorEnum();

MCNAPI ::Scripting::Error
_handleDefinePropertyError(::DynamicPropertyDefinePropertyError error, ::std::string const& identifier);

MCNAPI ::std::optional<::Scripting::Error> _tryQueueUpdateForOverridenProperty(
    ::Actor&                                          actor,
    ::PropertyComponent const&                        props,
    ::PlayerUpdateEntityOverridesPacketPayload&       payload,
    ::PropertyMetadata const&                         propertyMetadata,
    ::std::variant<float, bool, ::std::string> const& value
);

MCNAPI ::std::optional<::Scripting::Error> _tryQueueUpdateForRemovedOverride(
    ::Actor&                   actor,
    ::PropertyComponent const& props,
    ::PropertyMetadata const&  propertyMetadata
);

MCNAPI ::std::optional<::Scripting::Error> _validatePropertyMetadata(
    ::PropertyMetadata const* propertyMetadata,
    ::Actor const*            actor,
    ::std::string const&      identifier
);

MCNAPI ::Scripting::EnumBinding bindPlayerPermissionLevel();

MCNAPI ::Scripting::EnumBinding bindScriptPlayerSplitScreenSlot();

MCNAPI ::Scripting::EnumBinding bindScriptDisplayObjectiveSlotId();

MCNAPI ::std::string getScriptScoreboardParticipantName(
    ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptScoreboardIdentity>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>,
        ::std::string> const& participant
);

MCNAPI ::Scripting::EnumBinding bindEntitySpawnCategory();

MCNAPI ::Scripting::EnumBinding bindEntitySpawnReason();

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 extractLocalBlockPosFromWorldHitPos(::Vec3 const& worldPos);

MCNAPI ::std::string formatErrorMessage(
    ::ScriptModuleMinecraft::ErrorMemberType memberType,
    ::std::string_view                       propertyName,
    ::std::string_view                       objectTypeName
);

MCNAPI bool blockHasScriptableInventory(::Block const& block);

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createButtonPushV1AfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createLeverActionV1AfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerJoinV1AfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerLeaveV1AfterEventMetadata();

MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>
createPlayerSpawnV1AfterEventMetadata();

MCNAPI ::ScriptModuleMinecraft::ScriptPlayerSplitScreenSlot subClientIdToScriptPlayerSplitScreenSlot(::SubClientId id);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::BlockActorType> const& inventoryComponentBlockActorTypes();

MCNAPI ::ScriptBindingReleaseList const& sEffectsReleases();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const* const[10]> v010Effects();
// NOLINTEND

} // namespace ScriptModuleMinecraft
