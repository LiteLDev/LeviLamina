#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/certificates/identity/edu/Role.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/client/gui/DirtyFlag.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/client/gui/EncyclopediaTopicIndex.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/client/gui/HowToPlayTopicIndex.h"
#include "mc/client/gui/UIDefType.h"
#include "mc/client/gui/UIOperation.h"
#include "mc/client/gui/screens/ControlCollectionFlag.h"
#include "mc/client/gui/screens/LayoutVariableType.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/client/legacy/conversion/ConversionResult.h"
#include "mc/client/network/NetworkFilter.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/client/renderer/actor/v2/Destination.h"
#include "mc/client/renderer/game/ShadowRenderingParameters.h"
#include "mc/client/renderer/game/TerrainVariation.h"
#include "mc/client/resources/ContentCatalogQueryData.h"
#include "mc/client/services/download/DlcCheckResult.h"
#include "mc/client/services/download/IMarketplacePackDownloader.h"
#include "mc/client/services/download/InitiatorCategory.h"
#include "mc/client/services/download/ProcessState.h"
#include "mc/client/services/requests/payment/ReceiptFulfillment.h"
#include "mc/client/store/iap/OfferCategory.h"
#include "mc/client/store/iap/ProductType.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/client/store/services/ReportArea.h"
#endif
#include "mc/common/SubClientId.h"
#if defined(LL_PLAT_A)
#include "mc/deps/breakpad/common/ConversionFlags.h"
#endif
#include "mc/deps/core/debug/AssertDialogResponse.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/debug/log/LogLevel.h"
#endif
#include "mc/deps/core/file/file_system/FileType.h"
#include "mc/deps/core/resource/PackType.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/threading/XAsyncOp.h"
#include "mc/deps/core/threading/XTaskQueueDispatchMode.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/XTaskQueueDuplicateOptions.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/deps/core/threading/XTaskQueuePort.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core_graphics/MipMapSupport.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#endif
#include "mc/deps/json/ValueType.h"
#include "mc/deps/profiler/ThreadFrameType.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/item/UseAnimation.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_110/item/ItemCategory.h"
#include "mc/deps/shared_types/v1_26_40/actor/SummonActorGoalDefinition.h"
#endif
#include "mc/deps/vanilla_components/MovementAbilities.h"
#include "mc/diagnostics/LogAreaID.h"
#if defined(LL_PLAT_C)
#include "mc/events/RealmsPurchaseTelemetryFailureReason.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/events/TextProcessingEventOrigin.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/external/brotli/BrotliDecoderResult.h"
#include "mc/external/cgltf/cgltf_component_type.h"
#include "mc/external/cgltf/cgltf_result.h"
#include "mc/external/cgltf/cgltf_type.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/external/cpuinfo/arm/cpuinfo_arm_chipset_vendor.h"
#include "mc/external/cpuinfo/cpuinfo_uarch.h"
#include "mc/external/cpuinfo/cpuinfo_vendor.h"
#include "mc/external/game_activity/GameCommonInsetsType.h"
#include "mc/external/game_activity/GameTextInputActionType.h"
#include "mc/external/game_activity/GameTextInputImeOptions.h"
#include "mc/external/game_activity/GameTextInputType.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/external/gdk/XGameRuntimeFeature.h"
#include "mc/external/gdk/XStoreProductKind.h"
#include "mc/external/gdk/XSystemDeviceType.h"
#include "mc/external/gdk/XUserAddOptions.h"
#include "mc/external/gdk/XUserAgeGroup.h"
#include "mc/external/gdk/XUserChangeEvent.h"
#include "mc/external/gdk/XUserGamertagComponent.h"
#include "mc/external/gdk/XUserGetTokenAndSignatureOptions.h"
#include "mc/external/gdk/XUserPrivilege.h"
#include "mc/external/gdk/XUserPrivilegeDenyReason.h"
#include "mc/external/gdk/XUserPrivilegeOptions.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/external/lib_http_client/HCTraceLevel.h"
#include "mc/external/lib_http_client/HCWebSocketCloseStatus.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/external/libsrtp/srtp_cipher_direction_t.h"
#endif
#include "mc/external/libsrtp/srtp_err_reporting_level_t.h"
#include "mc/external/libsrtp/srtp_err_status_t.h"
#include "mc/external/libsrtp/srtp_key_event_t.h"
#include "mc/external/libsrtp/srtp_log_level_t.h"
#if defined(LL_PLAT_A)
#include "mc/external/libsrtp/srtp_prf_label.h"
#endif
#include "mc/external/libsrtp/srtp_profile_t.h"
#if defined(LL_PLAT_A)
#include "mc/external/libyuv/FilterMode.h"
#include "mc/external/libyuv/RotationMode.h"
#include "mc/external/libzip/libzip_mojang/zip_compression_status.h"
#endif
#include "mc/external/libzip/libzip_mojang/zip_encoding_type.h"
#include "mc/external/libzip/libzip_mojang/zip_source_cmd.h"
#if defined(LL_PLAT_A)
#include "mc/external/pgs/PgsAuthScope.h"
#include "mc/external/pgs/PgsStatusCode.h"
#endif
#include "mc/external/quickjs/JSCFunctionEnum.h"
#if defined(LL_PLAT_A)
#include "mc/external/quickjs/JSErrorEnum.h"
#include "mc/external/quickjs/JSExportTypeEnum.h"
#include "mc/external/quickjs/JSParseExportEnum.h"
#endif
#include "mc/external/quickjs/JSPromiseStateEnum.h"
#if defined(LL_PLAT_A)
#include "mc/external/quickjs/JSResolveResultEnum.h"
#include "mc/external/quickjs/JSStrictEqModeEnum.h"
#include "mc/external/quickjs/JSToNumberHintEnum.h"
#endif
#include "mc/external/quickjs/JSTypedArrayEnum.h"
#if defined(LL_PLAT_A)
#include "mc/external/quickjs/JSVarDefEnum.h"
#include "mc/external/quickjs/JSVarKindEnum.h"
#include "mc/external/quickjs/OPCodeEnum.h"
#include "mc/external/quickjs/PutLValueEnum.h"
#include "mc/external/quickjs/REExecStateEnum.h"
#endif
#include "mc/external/quickjs/UnicodeNormalizationEnum.h"
#if defined(LL_PLAT_A)
#include "mc/external/zlib/block_state.h"
#endif
#include "mc/external/zlib/codetype.h"
#include "mc/legacy/facing/Name.h"
#include "mc/molang/MolangVersion.h"
#include "mc/network/packet/AgentActionType.h"
#include "mc/network/packet/TextPacketType.h"
#include "mc/options/DiscoveryEnvironment.h"
#if defined(LL_PLAT_A)
#include "mc/options/FeedbackType.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/options/option_types/OptionID.h"
#include "mc/platform/ConstexprString.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/bitset.h"
#endif
#include "mc/platform/brstd/move_only_function.h"
#include "mc/platform/diagnostics/bedrock_log/LogCategory.h"
#include "mc/platform/diagnostics/bedrock_log/LogRule.h"
#include "mc/util/HudElement.h"
#if defined(LL_PLAT_A)
#include "mc/util/gif/GifRecordType.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/util/gltf/Accessor.h"
#include "mc/util/gltf/Image.h"
#include "mc/util/gltf/Material.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/util/molang/ExpressionOp.h"
#endif
#include "mc/world/ContainerID.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorHealCause.h"
#endif
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/ActorTypeNamespaceRules.h"
#include "mc/world/actor/item/MinecartType.h"
#if defined(LL_PLAT_C)
#include "mc/world/actor/player/persona/ProfileType.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/attribute/AttributeBuffType.h"
#endif
#include "mc/world/containers/ContainerEnumName.h"
#if !defined(LL_PLAT_A)
#include "mc/world/filters/FilterGroup.h"
#include "mc/world/filters/FilterOperator.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/item/enchanting/Enchant.h"
#include "mc/world/level/block/BlockSlot.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/world/level/chunk/ChunkState.h"
#include "mc/world/level/chunk/LevelChunkTag.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/world/level/chunk/SubChunk.h"
#endif
#include "mc/world/level/levelgen/flat/FlatWorldPresetID.h"
#include "mc/world/level/storage/loot/functions/SpecificEnchantFunction.h"
#if !defined(LL_PLAT_A)
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AABB;
#endif
class Abilities;
class Actor;
class ActorOwnerComponent;
class ActorTickNeededComponent;
#if defined(LL_PLAT_C)
class AllowList;
#endif
#if defined(LL_PLAT_A)
class AndroidApplicationInitHandler;
#endif
#if defined(LL_PLAT_S)
class AsyncStateRef;
#endif
class BalloonComponent;
class BaseCircuitComponent;
#if !defined(LL_PLAT_A)
class BaseGameVersion;
#endif
#if defined(LL_PLAT_A)
class BaseGoal;
#endif
class Biome;
class Block;
class BlockPos;
class BlockSource;
class BlockType;
class BodyControlComponent;
class BoostableComponent;
class BreedableComponent;
class ChunkLocalHeight;
#if !defined(LL_PLAT_A)
class ChunkPos;
#endif
class CircuitComponentList;
class CircuitSceneGraph;
class CircuitTrackingInfo;
class CommandBlockComponent;
class CompoundTag;
class DamageOverTimeComponent;
class DanceComponent;
#if !defined(LL_PLAT_S)
class DataDrivenRenderer;
#endif
class DataLoadHelper;
class DimensionHeightRange;
#if defined(LL_PLAT_C)
class EditorAllowList;
#endif
class EntityContext;
class ExplodeComponent;
#if !defined(LL_PLAT_S)
class ExprToken;
class ExpressionNode;
#endif
class HashedString;
class HopperComponent;
class I18n;
#if !defined(LL_PLAT_S)
class IAppPlatform;
class IClientInstance;
#endif
class IConstBlockSource;
class IFileAccess;
#if !defined(LL_PLAT_S)
class ILevel;
#endif
#if defined(LL_PLAT_S)
class IMinecraftEventing;
#endif
#if !defined(LL_PLAT_S)
class IOptionRegistry;
#endif
#if defined(LL_PLAT_A)
class IVanillaRenderBlockActorComponent;
#endif
class InsomniaComponent;
class InternalTaskGroup;
class InventoryContentPacket;
class ItemInstance;
class ItemRegistryRef;
class ItemStack;
#if !defined(LL_PLAT_A)
class ItemStackBase;
#endif
class LevelChunk;
class LevelData;
#if defined(LL_PLAT_C)
class LevelTickTrackingComponent;
#endif
class LinkedAssetValidator;
class ListTag;
#if !defined(LL_PLAT_S)
class Matrix;
#endif
#if defined(LL_PLAT_A)
class MouseHandlerAndroid;
#endif
class NavigationComponent;
#if !defined(LL_PLAT_S)
class OptionRegistry;
#endif
class PackInstance;
class Player;
class PoolAliasBinding;
#if defined(LL_PLAT_A)
class RakStringCleanup;
#endif
class Recipe;
class RecipeIngredient;
#if !defined(LL_PLAT_A)
class RedstoneTorchCapacitor;
#endif
#if !defined(LL_PLAT_S)
class ResourceLocation;
#endif
class ScriptPluginResult;
#if !defined(LL_PLAT_S)
class SearchQuery;
#endif
class SemVersion;
class SemVersionConstant;
class ShapedRecipe;
class ShapelessRecipe;
#if defined(LL_PLAT_A)
class SpawnConditions;
class StoreDataDrivenScreenController;
#endif
class StrictEntityContext;
class SubChunkBrightnessStorage;
class TeleportComponent;
class TextPacket;
class ThirdPartyInfo;
#if defined(LL_PLAT_S)
class TraceState;
#endif
class TransformationComponent;
#if !defined(LL_PLAT_S)
class TrialManager;
#endif
class TrimDataPacket;
class TrimMaterialRegistry;
class TrimPatternRegistry;
#if !defined(LL_PLAT_S)
class UIControl;
class UIPropertyBag;
#endif
class Vec2;
class Vec3;
class WorkerPool;
#if !defined(LL_PLAT_S)
class WorldSeedModel;
#endif
#if defined(LL_PLAT_A)
class _jbyteArray;
class _jclass;
class _jintArray;
class _jlongArray;
class _jobject;
class _jobjectArray;
class _jstring;
#endif
namespace Bedrock { class WorkerPoolHandleInterface; }
#if defined(LL_PLAT_C)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
#if defined(LL_PLAT_S)
namespace Bedrock::Http { class DispatcherInterface; }
#endif
namespace Bedrock::MallocRedirect { struct InitParams; }
#if defined(LL_PLAT_S)
namespace Bedrock::Services { class IDiscoveryService; }
namespace Bedrock::Services { struct DiscoveryConfig; }
#endif
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace Core { class File; }
#if !defined(LL_PLAT_S)
namespace Core { class FileStorageArea; }
#endif
namespace Core { class Path; }
namespace Core { class PathView; }
#if defined(LL_PLAT_A)
namespace Core { class Result; }
#endif
#if defined(LL_PLAT_C)
namespace Core { template <typename T0> class PathBuffer; }
#endif
#if defined(LL_PLAT_A)
namespace DataStructures { template <typename T0> class List; }
#endif
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#if defined(LL_PLAT_C)
namespace MainGameCore { class WinMain; }
#endif
#if !defined(LL_PLAT_S)
namespace ParticleSystem { class ParticleEffectComponentRegistry; }
#endif
namespace Puv { class Input; }
namespace Puv { class Logger; }
namespace RakNet { class RakPeerInterface; }
namespace RakNet { struct RakPeerConfiguration; }
namespace Scripting { class ModuleBindingBuilder; }
#if defined(LL_PLAT_A)
namespace SharedTypes { struct BaseGoalDefinition; }
#endif
namespace SharedTypes::Legacy { struct ComponentItemData; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Direct; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Random; }
namespace SharedTypes::v1_21_30 { struct TradeGroup; }
namespace SharedTypes::v1_21_30 { struct TradeItem; }
namespace SharedTypes::v1_21_30 { struct TradeItemList; }
namespace SharedTypes::v1_21_90 { struct CameraPresetFile; }
#if !defined(LL_PLAT_S)
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
#endif
namespace Social::Events { class Event; }
#if defined(LL_PLAT_A)
namespace absl { class Duration; }
#endif
#if defined(LL_PLAT_C)
namespace bgfx { struct CheckerboardActions; }
namespace bgfx { struct Matrix4; }
#endif
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
namespace brstd { template <typename T0> class copyable_function; }
#if defined(LL_PLAT_C)
namespace bx { struct ErrorResult; }
#endif
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_S)
namespace cohtml { class Binder; }
#endif
#if defined(LL_PLAT_C)
namespace dragon::materials { struct MaterialUniformName; }
namespace mce { class Camera; }
#endif
namespace mce { class Color; }
namespace mce { class UUID; }
#if !defined(LL_PLAT_S)
namespace mce { struct BufferResourceService; }
namespace mce::framebuilder { class FrameBuilder; }
namespace mce::framebuilder { struct PerCascadeRenderingParameters; }
namespace mce::framebuilder { struct ShadowRange; }
#endif
struct AABBShapeComponent;
#if defined(LL_PLAT_A)
struct AFM_FontInfoRec_;
struct AFM_ParserRec_;
#endif
#if !defined(LL_PLAT_S)
struct AFM_Parser_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct AFM_ValueRec_;
#endif
#if !defined(LL_PLAT_S)
struct AF_Blue_StringRec_;
#endif
#if defined(LL_PLAT_A)
struct AF_CJKMetricsRec_;
struct AF_FaceGlobalsRec_;
struct AF_GlyphHintsRec_;
struct AF_LatinMetricsRec_;
struct AF_LoaderRec_;
struct AF_ModuleRec_;
struct AF_ScalerRec_;
#endif
#if !defined(LL_PLAT_S)
struct AF_ScriptClassRec_;
struct AF_Script_UniRangeRec_;
struct AF_StyleClassRec_;
struct AF_StyleMetricsRec_;
#endif
#if defined(LL_PLAT_A)
struct AF_WidthRec_;
#endif
#if !defined(LL_PLAT_S)
struct AF_WritingSystemClassRec_;
#endif
#if defined(LL_PLAT_A)
struct ANativeWindow;
#endif
#if defined(LL_PLAT_C)
struct APP_LOCAL_DEVICE_ID;
#endif
#if defined(LL_PLAT_A)
struct ARect;
#endif
#if !defined(LL_PLAT_A)
struct ASN1_ADB_TABLE_st;
struct ASN1_AUX_st;
struct ASN1_EXTERN_FUNCS_st;
struct ASN1_PRIMITIVE_FUNCS_st;
struct ASN1_TEMPLATE_st;
struct AccessorTypeEnumHasher;
#endif
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifier;
struct ActorHeadRotationComponent;
struct ActorRotationComponent;
struct AgentCapabilities;
struct AirSpeedComponent;
struct AirTravelFlagComponent;
struct AllWorkerConfigurations;
struct AnyWorkItem;
#if defined(LL_PLAT_S)
struct AsyncBlockInternal;
#endif
#if defined(LL_PLAT_A)
struct BCReaderState;
struct BCWriterState;
struct BDF_FaceRec_;
struct BDF_PropertyRec_;
#endif
#if !defined(LL_PLAT_A)
struct BIT_STRING_BITNAME_st;
#endif
#if defined(LL_PLAT_A)
struct BSDF_TRaster_;
struct BSDF_Worker_;
#endif
#if !defined(LL_PLAT_S)
struct BakedRenderControllerResults;
#endif
struct BlockLayer;
struct BossComponent;
#if defined(LL_PLAT_C)
struct BrotliBitReader;
struct BrotliDecoderStateStruct;
struct BrotliDictionary;
struct BrotliPrefixCodeRange;
struct BrotliSharedDictionaryStruct;
struct BrotliTransforms;
#endif
struct BurnsInDaylightComponent;
#if defined(LL_PLAT_A)
struct CF2_ArrStackRec_;
struct CF2_BufferRec_;
struct CF2_CallbackParamsRec_;
struct CF2_FontRec_;
struct CF2_GlyphPathRec_;
struct CF2_HintMapRec_;
struct CF2_HintMaskRec_;
struct CF2_HintRec_;
struct CF2_OutlineCallbacksRec_;
struct CF2_StackRec_;
struct CFF_BlendRec_;
struct CFF_Builder_;
#endif
#if !defined(LL_PLAT_S)
struct CFF_Builder_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct CFF_CMapStdRec_;
struct CFF_CharsetRec_;
struct CFF_Decoder_;
#endif
#if !defined(LL_PLAT_S)
struct CFF_Decoder_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct CFF_EncodingRec_;
struct CFF_FDSelectRec_;
#endif
#if !defined(LL_PLAT_S)
struct CFF_Field_Handler_;
#endif
#if defined(LL_PLAT_A)
struct CFF_FontRec_;
struct CFF_GlyphSlotRec_;
struct CFF_IndexRec_;
struct CFF_ParserRec_;
struct CFF_SizeRec_;
struct CFF_SubFontRec_;
struct CFF_VStoreRec_;
struct CID_FaceRec_;
struct CID_Parser_;
#endif
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct CharRange;
#if defined(LL_PLAT_A)
struct ClassFieldsDef;
#endif
#if defined(LL_PLAT_C)
struct CmdLutElement;
#endif
#if defined(LL_PLAT_A)
struct CodeContext;
#endif
#if !defined(LL_PLAT_S)
struct Codebook;
struct ColorMapObject;
struct CommonLocTextPair;
#endif
#if defined(LL_PLAT_A)
struct Configuration;
#endif
#if !defined(LL_PLAT_S)
struct ContainerPopulationData;
#endif
#if defined(LL_PLAT_C)
struct CurrentTickComponent;
struct DState;
#endif
struct DashActionComponent;
struct DashJumpFlagComponent;
#if !defined(LL_PLAT_S)
struct DataDrivenRendererPool;
struct DataDrivenRendererPreprocessingContext;
#endif
#if defined(LL_PLAT_A)
struct DebuggerSuspendedState;
#endif
struct DimensionType;
#if !defined(LL_PLAT_S)
struct DurableSearchResults;
#endif
#if !defined(LL_PLAT_A)
struct DurationFieldKeys;
#endif
struct DynBuf;
#if !defined(LL_PLAT_A)
struct EC_NIST_NAME;
#endif
#if defined(LL_PLAT_C)
struct ED_;
#endif
#if !defined(LL_PLAT_A)
struct ENGINE_CMD_DEFN_st;
struct ERR_string_data_st;
#endif
#if defined(LL_PLAT_A)
struct ExecModuleList;
#endif
#if !defined(LL_PLAT_S)
struct ExtensionBlock;
struct ExtractedDataDataDrivenModel;
struct ExtractedRenderController;
#endif
#if defined(LL_PLAT_A)
struct FNT_CMapRec_;
struct FNT_FontRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_AutoHinter_InterfaceRec_;
struct FT_BBox_;
struct FT_Bitmap_;
struct FT_CMapRec_;
struct FT_CMap_ClassRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_COLR_Paint_;
#endif
#if !defined(LL_PLAT_S)
struct FT_CharMapRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_ClipBox_;
struct FT_ColorStopIterator_;
struct FT_ColorStop_;
struct FT_Color_;
struct FT_Data_;
struct FT_DriverRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Driver_ClassRec_;
struct FT_FaceRec_;
struct FT_Frame_Field_;
#endif
#if defined(LL_PLAT_A)
struct FT_GZipFileRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_GlyphLoaderRec_;
struct FT_GlyphSlotRec_;
struct FT_Glyph_Metrics_;
struct FT_HashRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_LayerIterator_;
#endif
#if !defined(LL_PLAT_S)
struct FT_LibraryRec_;
struct FT_ListNodeRec_;
struct FT_ListRec_;
struct FT_LzwStateRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_MM_Var_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Matrix_;
struct FT_MemoryRec_;
struct FT_ModuleRec_;
struct FT_Module_Class_;
#endif
#if defined(LL_PLAT_A)
struct FT_Multi_Master_;
struct FT_Opaque_Paint_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Open_Args_;
struct FT_Outline_;
struct FT_Outline_Funcs_;
struct FT_Palette_Data_;
#endif
#if defined(LL_PLAT_A)
struct FT_Parameter_;
struct FT_RasterRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Raster_Funcs_;
#endif
#if defined(LL_PLAT_A)
struct FT_Raster_Params_;
struct FT_RendererRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Renderer_Class_;
struct FT_ServiceDescRec_;
struct FT_Service_BDFRec_;
struct FT_Service_CFFLoadRec_;
struct FT_Service_CIDRec_;
struct FT_Service_GlyphDictRec_;
struct FT_Service_KerningRec_;
struct FT_Service_MetricsVariationsRec_;
struct FT_Service_MultiMastersRec_;
struct FT_Service_PfrMetricsRec_;
struct FT_Service_PropertiesRec_;
struct FT_Service_PsCMapsRec_;
struct FT_Service_PsFontNameRec_;
struct FT_Service_PsInfoRec_;
struct FT_Service_SFNT_TableRec_;
struct FT_Service_TTCMapsRec_;
struct FT_Service_TTGlyfRec_;
struct FT_Service_TrueTypeEngineRec_;
struct FT_Service_WinFntRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_SfntLangTag_;
struct FT_SfntName_;
#endif
#if !defined(LL_PLAT_S)
struct FT_SizeRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_Size_Metrics_;
#endif
#if !defined(LL_PLAT_S)
struct FT_Size_RequestRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_Span_;
#endif
#if !defined(LL_PLAT_S)
struct FT_StreamRec_;
#endif
#if defined(LL_PLAT_A)
struct FT_SubGlyphRec_;
#endif
#if !defined(LL_PLAT_S)
struct FT_ValidatorRec_;
struct FT_Vector_;
#endif
#if defined(LL_PLAT_A)
struct FT_WinFNT_HeaderRec_;
#endif
struct FallDistanceComponent;
#if !defined(LL_PLAT_S)
struct FlatWorldLayer;
#endif
struct FlatWorldPreset;
#if defined(LL_PLAT_A)
struct GX_BlendRec_;
struct GX_DeltaSetIdxMapRec_;
struct GX_ItemVarStoreRec_;
struct GameActivity;
struct GameActivityKeyEvent;
struct GameActivityMotionEvent;
struct GameActivityPointerAxes;
struct GameTextInput;
struct GameTextInputState;
struct GetExportNamesState;
#endif
#if !defined(LL_PLAT_S)
struct GifColorType;
struct GifFileType;
#endif
struct GlidingTravelFlagComponent;
#if !defined(LL_PLAT_S)
struct GraphicsControlBlock;
#endif
struct GroundTravelFlagComponent;
#if defined(LL_PLAT_S)
struct HCInitArgs;
#endif
struct HCTraceImplArea;
#if defined(LL_PLAT_S)
struct HC_CALL;
struct HC_WEBSOCKET_OBSERVER;
#endif
#if defined(LL_PLAT_C)
struct HINSTANCE__;
struct HWND__;
#endif
struct HorseWasOnGroundPreTravelComponent;
#if defined(LL_PLAT_C)
struct HuffmanCode;
struct HuffmanTreeGroup;
#endif
#if defined(LL_PLAT_S)
struct ITaskQueue;
#endif
#if defined(LL_PLAT_A)
struct IUP_WorkerRec_;
#endif
#if defined(LL_PLAT_C)
struct IUnknown;
#endif
#if defined(LL_PLAT_A)
struct IWorldTransferHandler;
#endif
#if !defined(LL_PLAT_S)
struct ImageInfo_t;
#endif
#if !defined(LL_PLAT_A)
struct ImageMimeTypeEnumHasher;
#endif
struct ImmuneToLavaDragComponent;
struct IteratePackResult;
#if !defined(LL_PLAT_S)
struct JHUFF_TBL;
struct JQUANT_TBL;
#endif
struct JSATODTempMem;
#if defined(LL_PLAT_A)
struct JSArrayBuffer;
struct JSAsyncFunctionState;
struct JSAsyncGeneratorData;
struct JSBigInt;
#endif
struct JSCFunctionListEntry;
struct JSClassDef;
struct JSClassExoticMethods;
struct JSClassShortDef;
struct JSContext;
struct JSDTOATempMem;
struct JSDebuggerInfo;
struct JSDebuggerLocation;
#if defined(LL_PLAT_A)
struct JSExportEntry;
struct JSFunctionBytecode;
struct JSFunctionDef;
struct JSGCObjectHeader;
struct JSGlobalVar;
#endif
struct JSMallocFunctions;
#if defined(LL_PLAT_A)
struct JSMallocState;
struct JSMapRecord;
struct JSMapState;
#endif
struct JSMemoryUsage;
struct JSModuleDef;
#if defined(LL_PLAT_A)
struct JSONStringifyContext;
#endif
struct JSObject;
#if defined(LL_PLAT_A)
struct JSObjectList;
#endif
struct JSOpCode;
struct JSParseState;
struct JSProfile;
#if defined(LL_PLAT_A)
struct JSPromiseReactionData;
struct JSProperty;
struct JSPropertyDescriptor;
#endif
struct JSPropertyEnum;
#if defined(LL_PLAT_A)
struct JSProxyData;
struct JSResolveState;
#endif
struct JSRuntime;
#if defined(LL_PLAT_A)
struct JSShape;
struct JSShapeProperty;
struct JSSharedArrayBufferFunctions;
#endif
struct JSStackFrame;
#if defined(LL_PLAT_A)
struct JSString;
struct JSToken;
#endif
struct JSValue;
#if defined(LL_PLAT_A)
struct JSVarRef;
#endif
struct JS_ProfilerContext;
struct JumpPendingScaleComponent;
struct KeyOrNameResult;
#if defined(LL_PLAT_A)
struct LabelSlot;
#endif
struct LavaTravelFlagComponent;
struct LiquidTravelFlagComponent;
#if !defined(LL_PLAT_A)
struct LoadingScreenId;
#endif
struct MCRESULT;
#if defined(LL_PLAT_A)
struct MDGUID;
#endif
#if defined(LL_PLAT_C)
struct MI_MEM_EXTENDED_PARAMETER_S;
struct MI_PROCESSOR_NUMBER_S;
#endif
struct MapSample;
#if !defined(LL_PLAT_A)
struct MaterialAlphaModeEnumHasher;
#endif
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct MobIsJumpingFlagComponent;
struct MobTravelComponent;
#if !defined(LL_PLAT_S)
struct ModificationOperation;
#endif
struct MovementAbilitiesComponent;
struct MovementAttributesComponent;
struct MovementInterpolatorComponent;
#if defined(LL_PLAT_C)
struct NGXMutex;
struct NGX_Context_D3D12_Lib;
struct NVSDK_NGX_Parameter;
#endif
#if defined(LL_PLAT_A)
struct NativeCode;
#endif
struct OnGroundFlagComponent;
#if !defined(LL_PLAT_A)
struct P256_POINT_AFFINE;
#endif
#if defined(LL_PLAT_A)
struct PCF_FaceRec_;
struct PCF_MetricRec_;
struct PCF_PropertyRec_;
struct PFR_CMapRec_;
#endif
#if !defined(LL_PLAT_S)
struct PFR_ExtraItemRec_;
#endif
#if defined(LL_PLAT_A)
struct PFR_GlyphRec_;
struct PFR_PhyFontRec_;
#endif
#if !defined(LL_PLAT_S)
struct PSAux_ServiceRec_;
#endif
#if defined(LL_PLAT_A)
struct PSH_BluesRec_;
struct PSH_GlobalsRec_;
struct PSH_Globals_FuncsRec_;
struct PSH_GlyphRec_;
struct PSH_HintRec_;
struct PSH_Hint_TableRec_;
#endif
#if !defined(LL_PLAT_S)
struct PSHinter_Interface_;
#endif
#if defined(LL_PLAT_A)
struct PS_Builder_;
#endif
#if !defined(LL_PLAT_S)
struct PS_Builder_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct PS_Decoder_;
struct PS_DimensionRec_;
struct PS_FontExtraRec_;
struct PS_FontInfoRec_;
struct PS_Hint_TableRec_;
struct PS_Hinter_Module_Rec_;
struct PS_HintsRec_;
struct PS_Mask_TableRec_;
struct PS_ParserRec_;
#endif
#if !defined(LL_PLAT_S)
struct PS_Parser_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct PS_PrivateRec_;
struct PS_TableRec_;
#endif
#if !defined(LL_PLAT_S)
struct PS_Table_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct PS_UnicodesRec_;
#endif
#if !defined(LL_PLAT_S)
struct PackIdVersion;
#endif
struct PackMaps;
struct ParseJsonResult;
#if defined(LL_PLAT_A)
struct PgsAchievement;
struct PgsAchievementsClient;
struct PgsGamesSignInClient;
struct PgsRecallClient;
#endif
struct PlayerComponent;
struct PlayerFlyingTravelComponent;
struct PlayerPositionModeComponent;
#if !defined(LL_PLAT_A)
struct PlayerPreMobTravelComponent;
#endif
struct PowerJumpFlagComponent;
#if !defined(LL_PLAT_S)
struct ProductSku;
struct Purchase;
#endif
#if defined(LL_PLAT_C)
struct QueryManifestDocument;
struct QueuedSkinUpdate;
#endif
#if defined(LL_PLAT_A)
struct REExecContext;
#endif
struct REOpCode;
#if defined(LL_PLAT_A)
struct REParseState;
#endif
#if !defined(LL_PLAT_S)
struct RealmsWorldInfo;
struct ResourceOffset;
#endif
#if defined(LL_PLAT_C)
struct SDF_Contour_;
#endif
#if !defined(LL_PLAT_S)
struct SDF_Edge_;
#endif
#if defined(LL_PLAT_A)
struct SDF_Params_;
#endif
#if !defined(LL_PLAT_S)
struct SDF_Shape_;
#endif
#if defined(LL_PLAT_C)
struct SDF_Signed_Distance_;
#endif
#if defined(LL_PLAT_A)
struct SDF_TRaster_;
#endif
#if !defined(LL_PLAT_S)
struct SFNT_Interface_;
#endif
#if !defined(LL_PLAT_A)
struct SRP_gN_st;
struct SSL_CERT_LOOKUP;
#endif
#if !defined(LL_PLAT_S)
struct SVG_Interface_;
#endif
#if defined(LL_PLAT_A)
struct SVG_RendererRec_;
struct SavedImage;
#endif
#if defined(LL_PLAT_C)
struct Section_t;
#endif
struct ShapedRecipePayload;
struct ShapelessRecipePayload;
#if !defined(LL_PLAT_S)
struct SkinPackMeta;
#endif
#if defined(LL_PLAT_A)
struct StackSizeState;
#endif
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct StreamValuesConfig;
struct StringBuffer;
#endif
struct SubBBsComponent;
#if defined(LL_PLAT_A)
struct SwappyStats;
struct SwappyThreadFunctions;
struct SwappyTracer;
struct T1_BuilderRec_;
#endif
#if !defined(LL_PLAT_S)
struct T1_Builder_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct T1_CMapCustomRec_;
struct T1_CMapStdRec_;
#endif
#if !defined(LL_PLAT_S)
struct T1_CMap_ClassesRec_;
#endif
#if defined(LL_PLAT_A)
struct T1_DecoderRec_;
#endif
#if !defined(LL_PLAT_S)
struct T1_Decoder_FuncsRec_;
#endif
#if defined(LL_PLAT_A)
struct T1_FaceRec_;
#endif
#if !defined(LL_PLAT_S)
struct T1_FieldRec_;
#endif
#if defined(LL_PLAT_A)
struct T1_HintsRec_;
struct T1_Hints_FuncsRec_;
struct T1_Loader_;
struct T1_TokenRec_;
struct T2_HintsRec_;
struct T2_Hints_FuncsRec_;
struct T42_FaceRec_;
struct T42_Loader_;
#endif
#if !defined(LL_PLAT_A)
struct TLS_FEATURE_NAME;
#endif
#if defined(LL_PLAT_A)
struct TOrigin_;
struct TPoint_;
struct TProfile_;
struct TT_CMap12Rec_;
struct TT_CMap13Rec_;
struct TT_CMap14Rec_;
struct TT_CMap4Rec_;
struct TT_CMapInfo_;
struct TT_CMapRec_;
#endif
#if !defined(LL_PLAT_S)
struct TT_CMap_ClassRec_;
#endif
#if defined(LL_PLAT_A)
struct TT_DriverRec_;
#endif
#if !defined(LL_PLAT_S)
struct TT_ExecContextRec_;
#endif
#if defined(LL_PLAT_A)
struct TT_FaceRec_;
struct TT_GlyphZoneRec_;
#endif
#if !defined(LL_PLAT_S)
struct TT_GraphicsState_;
#endif
#if defined(LL_PLAT_A)
struct TT_LoaderRec_;
struct TT_NameRec_;
struct TT_SBitDecoderRec_;
struct TT_SBit_MetricsRec_;
struct TT_SizeRec_;
#endif
#if !defined(LL_PLAT_A)
struct TextProcessingEventOriginEnumHasher;
#endif
struct TimerComponent;
struct TradeItem;
struct TriggerJumpRequestComponent;
#if !defined(LL_PLAT_A)
struct TropicalFishInfo;
#endif
struct VehicleComponent;
struct WasInLavaFlagComponent;
struct WasInWaterFlagComponent;
struct WaterTravelFlagComponent;
#if defined(LL_PLAT_S)
struct WebSocketCompletionResult;
#endif
struct WorkerConfiguration;
#if !defined(LL_PLAT_S)
struct WorldTemplateInfo;
#endif
#if !defined(LL_PLAT_A)
struct X509V3_CONF_METHOD_st;
struct X509_VERIFY_PARAM_st;
#endif
struct XAsyncBlock;
#if !defined(LL_PLAT_A)
struct XAsyncProviderData;
#endif
#if defined(LL_PLAT_C)
struct XGameActivationInfo;
struct XNetworkingConnectivityHint;
struct XSpeechSynthesizer;
struct XSpeechSynthesizerStream;
struct XSpeechSynthesizerVoiceInformation;
struct XStoreContext;
struct XStoreGameLicense;
struct XStoreProduct;
struct XStoreProductQuery;
struct XStoreRateAndReviewResult;
struct XSystemAnalyticsInfo;
#endif
struct XTaskQueueObject;
#if defined(LL_PLAT_S)
struct XTaskQueuePortObject;
#endif
#if defined(LL_PLAT_C)
struct XTaskQueueRegistrationToken;
struct XUser;
struct XUserGetTokenAndSignatureData;
struct XUserGetTokenAndSignatureHttpHeader;
struct XUserLocalId;
#endif
#if defined(LL_PLAT_A)
struct XalAndroidArgs;
struct XalPlatformCryptoCallbacks;
struct XalPlatformDateTimeCallbacks;
struct XalPlatformOperationToken;
struct XalPlatformRemoteConnectEventHandlers3;
struct XalPlatformStorageEventHandlers2;
struct XalRegistrationToken;
struct XalSignoutDeferral;
struct XalUser;
struct XalUserGetTokenAndSignatureArgs;
struct XalUserGetTokenAndSignatureData;
struct XalUserGetWebAccountTokenArgs;
struct XalUserLocalId;
struct YuvConstants;
#endif
#if !defined(LL_PLAT_A)
struct _CONTEXT;
struct _EXCEPTION_POINTERS;
struct _EXCEPTION_RECORD;
struct _FILETIME;
#endif
#if defined(LL_PLAT_C)
struct _GROUP_AFFINITY;
#endif
#if !defined(LL_PLAT_A)
struct _GUID;
struct _IMAGE_TLS_DIRECTORY64;
#endif
#if defined(LL_PLAT_C)
struct _INITIALIZE_OPTIONS;
#endif
#if defined(LL_PLAT_A)
struct _JNIEnv;
struct _JavaVM;
#endif
#if defined(LL_PLAT_C)
struct _LUID;
struct _PROCESS_MEMORY_COUNTERS;
#endif
#if !defined(LL_PLAT_A)
struct _RS5_IMAGE_LOAD_CONFIG_DIRECTORY64;
struct _RTL_CONDITION_VARIABLE;
struct _RTL_SRWLOCK;
#endif
#if defined(LL_PLAT_C)
struct _SETJMP_FLOAT128;
struct _SP_DEVICE_INTERFACE_DATA;
struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W;
struct _SP_DEVINFO_DATA;
#endif
#if defined(LL_PLAT_S)
struct _TraceLoggingMetadata_t;
#endif
#if defined(LL_PLAT_A)
struct __sFILE;
struct _bdf_list_t_;
#endif
#if !defined(LL_PLAT_A)
struct _ec_list_element_st;
#endif
#if defined(LL_PLAT_A)
struct _findinfo_t;
#endif
#if !defined(LL_PLAT_A)
struct _iobuf;
#endif
#if defined(LL_PLAT_A)
struct _jmethodID;
#endif
#if !defined(LL_PLAT_A)
struct _onexit_table_t;
#endif
#if defined(LL_PLAT_S)
struct _tlgProvider_t;
#endif
#if !defined(LL_PLAT_A)
struct _zip_err_info;
#endif
struct _zip_pkware_keys;
#if defined(LL_PLAT_A)
struct amlogic_map_entry;
struct android_app;
struct android_input_buffer;
struct android_poll_source;
#endif
#if !defined(LL_PLAT_A)
struct asn1_object_st;
struct asn1_pctx_st;
struct asn1_string_st;
struct asn1_string_table_st;
#endif
#if !defined(LL_PLAT_S)
struct backing_store_struct;
#endif
#if defined(LL_PLAT_A)
struct bdf_font_t_;
#endif
#if defined(LL_PLAT_C)
struct bdf_options_t_;
#endif
#if !defined(LL_PLAT_S)
struct bdf_property_t_;
#endif
#if !defined(LL_PLAT_A)
struct bf_key_st;
struct bignum_st;
struct bio_method_st;
#endif
struct bio_st;
struct bitvector_t;
#if defined(LL_PLAT_A)
struct black_TRaster_;
struct black_TWorker_;
struct buffer;
#endif
#if defined(LL_PLAT_C)
struct bz_stream;
#endif
#if !defined(LL_PLAT_S)
struct c_derived_tbl;
#endif
#if defined(LL_PLAT_C)
struct cgltf_anisotropy;
struct cgltf_attribute;
struct cgltf_data;
struct cgltf_diffuse_transmission;
struct cgltf_dispersion;
struct cgltf_extension;
struct cgltf_file_options;
struct cgltf_iridescence;
struct cgltf_material_mapping;
struct cgltf_memory_options;
struct cgltf_options;
struct cgltf_texture_view;
#endif
#if defined(LL_PLAT_A)
struct cluster_config;
#endif
struct code;
#if !defined(LL_PLAT_A)
struct comp_method_st;
#endif
#if defined(LL_PLAT_A)
struct compression_state;
#endif
#if !defined(LL_PLAT_A)
struct conf_method_st;
#endif
struct config_s;
#if defined(LL_PLAT_A)
struct cpuinfo_android_properties;
struct cpuinfo_arm_chipset;
struct cpuinfo_arm_isa;
struct cpuinfo_arm_linux_processor;
struct cpuinfo_cache;
struct cpuinfo_cluster;
struct cpuinfo_core;
struct cpuinfo_package;
struct cpuinfo_processor;
struct cpuinfo_uarch_info;
#endif
struct ct_data_s;
#if !defined(LL_PLAT_A)
struct curve448_point_s;
struct curve448_precomputed_s;
struct curve448_scalar_s;
struct dh_method;
struct dsa_method;
struct dso_meth_st;
struct ec_key_method_st;
struct engine_st;
struct evp_cipher_ctx_st;
struct evp_cipher_st;
struct evp_md_st;
struct evp_pbe_st;
struct evp_pkey_asn1_method_st;
struct evp_pkey_method_st;
#endif
#if defined(LL_PLAT_A)
struct evt_context_t;
#endif
#if !defined(LL_PLAT_A)
struct ex_callbacks_st;
struct extensions_definition_st;
struct file_handler_st;
#endif
#if !defined(LL_PLAT_S)
struct ft_raccess_guess_rec_;
#endif
#if !defined(LL_PLAT_A)
struct ge_precomp;
struct gf_s;
#endif
#if defined(LL_PLAT_A)
struct gray_TRaster_;
struct gray_TWorker_;
struct gzFile_s;
struct gz_header_s;
struct gz_state;
struct huawei_map_entry;
struct ifaddrs;
#endif
#if !defined(LL_PLAT_A)
struct implementation;
struct in6_addr;
#endif
struct internal_state;
#if !defined(LL_PLAT_S)
struct jpeg_common_struct;
#endif
#if defined(LL_PLAT_A)
struct jpeg_component_info;
#endif
#if !defined(LL_PLAT_S)
struct jpeg_compress_struct;
struct jpeg_error_mgr;
#endif
#if defined(LL_PLAT_C)
struct jsmn_parser;
struct jsmntok_t;
#endif
#if defined(LL_PLAT_A)
struct jvirt_barray_control;
struct jvirt_sarray_control;
#endif
#if !defined(LL_PLAT_A)
struct lhash_st_ADDED_OBJ;
struct lhash_st_ERR_STRING_DATA;
struct lhash_st_OBJ_NAME;
struct lhash_st_OSSL_STORE_LOADER;
#endif
#if defined(LL_PLAT_C)
struct mi_arena_s;
struct mi_heap_s;
struct mi_option_desc_s;
struct mi_os_mem_config_s;
struct mi_page_s;
struct mi_segment_s;
struct mi_stats_s;
struct mi_thread_data_s;
struct mi_tld_s;
#endif
#if defined(LL_PLAT_A)
struct mpb_t;
#endif
#if !defined(LL_PLAT_A)
struct nid_triple;
struct niels_s;
struct ossl_init_settings_st;
struct ossl_init_stop_st;
struct ossl_store_info_st;
struct ossl_store_loader_st;
struct ossl_store_search_st;
#endif
#if defined(LL_PLAT_A)
struct phuff_entropy_encoder;
#endif
#if !defined(LL_PLAT_A)
struct pitem_st;
#endif
#if defined(LL_PLAT_A)
struct png_XYZ;
#endif
#if !defined(LL_PLAT_S)
struct png_color_16_struct;
struct png_color_8_struct;
struct png_color_struct;
struct png_colorspace;
struct png_compression_buffer;
#endif
#if defined(LL_PLAT_A)
struct png_image_read_control;
#endif
#if !defined(LL_PLAT_S)
struct png_info_def;
struct png_row_info_struct;
struct png_sPLT_struct;
struct png_struct_def;
struct png_text_struct;
struct png_time_struct;
struct png_unknown_chunk_t;
struct png_xy;
#endif
#if !defined(LL_PLAT_A)
struct pqueue_st;
#endif
#if defined(LL_PLAT_A)
struct proc_cpuinfo_parser_state;
#endif
#if !defined(LL_PLAT_A)
struct rand_drbg_method_st;
struct rand_drbg_st;
struct rand_meth_st;
struct rsa_meth_st;
#endif
#if defined(LL_PLAT_A)
struct siblings_context;
#endif
#if !defined(LL_PLAT_A)
struct sigalg_lookup_st;
#endif
#if defined(LL_PLAT_A)
struct siginfo;
struct special_map_entry;
struct srtcp_hdr_t;
#endif
struct srtp_aes_expanded_key_t;
#if defined(LL_PLAT_A)
struct srtp_aes_icm_ctx_t;
#endif
struct srtp_auth_t;
struct srtp_auth_test_case_t;
struct srtp_auth_type_t;
struct srtp_cipher_t;
struct srtp_cipher_test_case_t;
struct srtp_cipher_type_t;
struct srtp_crypto_kernel_t;
struct srtp_crypto_policy_t;
struct srtp_ctx_t_;
struct srtp_debug_module_t;
struct srtp_event_data_t;
#if defined(LL_PLAT_A)
struct srtp_hdr_t;
struct srtp_hdr_xtnd_t;
struct srtp_kdf_t;
#endif
struct srtp_key_limit_ctx_t;
struct srtp_master_key_t;
struct srtp_policy_t;
#if !defined(LL_PLAT_A)
struct srtp_protection_profile_st;
#endif
struct srtp_rdb_t;
struct srtp_rdbx_t;
struct srtp_session_keys_t;
struct srtp_sha1_ctx_t;
struct srtp_stream_ctx_t_;
#if !defined(LL_PLAT_A)
struct ssl3_enc_method;
struct ssl_cipher_st;
struct ssl_cipher_table;
struct ssl_conf_cmd_tbl;
struct ssl_conf_name_st;
struct ssl_st;
struct ssl_switch_tbl;
struct st_engine_table;
struct stack_st_ASN1_STRING_TABLE;
struct stack_st_CONF_IMODULE;
struct stack_st_CONF_MODULE;
struct stack_st_ENGINE;
struct stack_st_ENGINE_CLEANUP_ITEM;
struct stack_st_EVP_PBE_CTL;
struct stack_st_EVP_PKEY_ASN1_METHOD;
struct stack_st_EVP_PKEY_METHOD;
struct stack_st_NAME_FUNCS;
struct stack_st_SSL_COMP;
struct stack_st_X509V3_EXT_METHOD;
struct stack_st_X509_PURPOSE;
struct stack_st_X509_TRUST;
struct stack_st_X509_VERIFY_PARAM;
struct stack_st_nid_triple;
#endif
struct static_tree_desc_s;
#if !defined(LL_PLAT_S)
struct stb_vorbis;
#endif
#if defined(LL_PLAT_A)
struct stbi_io_callbacks;
#endif
#if !defined(LL_PLAT_S)
struct stbir__contributors;
#endif
#if !defined(LL_PLAT_A)
struct tls_group_info_st;
#endif
#if defined(LL_PLAT_A)
struct tm;
struct trad_pkware;
struct tree_desc_s;
#endif
#if !defined(LL_PLAT_A)
struct ui_method_st;
#endif
#if defined(LL_PLAT_A)
struct unz64_file_pos_s;
struct unz_file_info64_internal_s;
struct unz_file_info64_s;
struct unz_file_info_s;
struct unz_file_pos_s;
struct unz_global_info64_s;
struct unz_global_info_s;
#endif
struct utf8proc_property_struct;
#if !defined(LL_PLAT_A)
struct v3_ext_method;
struct version_info;
#endif
#if defined(LL_PLAT_A)
struct working_state;
#endif
#if !defined(LL_PLAT_A)
struct wpacket_st;
struct x509_crl_method_st;
struct x509_lookup_method_st;
struct x509_purpose_st;
struct x509_st;
struct x509_trust_st;
struct x509err2alert_st;
#endif
struct z_stream_s;
#if defined(LL_PLAT_A)
struct zip64_internal;
#endif
struct zip;
struct zip_buffer;
struct zip_buffer_fragment;
struct zip_cdir;
struct zip_compression_algorithm;
struct zip_dirent;
struct zip_dostime;
struct zip_entry;
struct zip_error;
struct zip_extra_field;
struct zip_file;
struct zip_file_attributes;
struct zip_fileinfo;
struct zip_filelist;
struct zip_hash;
struct zip_progress;
struct zip_source;
#if !defined(LL_PLAT_A)
struct zip_source_file_context;
#endif
struct zip_source_file_operations;
struct zip_stat;
struct zip_string;
#if !defined(LL_PLAT_A)
struct zip_win32_file_operations;
#endif
struct zlib_filefunc64_32_def_s;
#if defined(LL_PLAT_A)
struct zlib_filefunc64_def_s;
struct zlib_filefunc_def_s;
#endif
template <typename T0, typename T1> class BidirectionalUnorderedMap;
template <typename T0, typename T1> struct AssetWorkItemFactory;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename T0> class SubChunkDelayedDeleter;
template <typename T0> class SubChunkStorage;
#if defined(LL_PLAT_S)
template <typename T0> class http_stl_allocator;
#endif
template <typename... T0> class EntityModifier;
#if defined(LL_PLAT_A)
union FT_Hashkey_;
#endif
union v128_t;
// clang-format on

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void ASN1_BIT_STRING_free(::asn1_string_st* x);

MCNAPI void ASN1_ENUMERATED_free(::asn1_string_st* x);

MCNAPI void ASN1_GENERALIZEDTIME_free(::asn1_string_st* x);

MCNAPI void ASN1_IA5STRING_free(::asn1_string_st* x);

MCNAPI void ASN1_INTEGER_free(::asn1_string_st* x);

MCNAPI void ASN1_OCTET_STRING_free(::asn1_string_st* x);

MCNAPI void ASN1_UTF8STRING_free(::asn1_string_st* x);

MCNAPI int BN_pseudo_rand(::bignum_st* rnd, int bits, int top, int bottom);

MCNAPI int BN_rand(::bignum_st* rnd, int bits, int top, int bottom);

MCNAPI int CRYPTO_THREAD_read_lock(void* lock);

MCNAPI int CRYPTO_THREAD_write_lock(void* lock);

MCNAPI int CRYPTO_secure_allocated(void const* ptr);

MCNAPI int CRYPTO_secure_malloc_done();

MCNAPI int EVP_CIPHER_CTX_encrypting(::evp_cipher_ctx_st const* ctx);

MCNAPI int EVP_CIPHER_block_size(::evp_cipher_st const* e);

MCNAPI uint EVP_CIPHER_flags(::evp_cipher_st const* cipher);

MCNAPI int EVP_CIPHER_iv_length(::evp_cipher_st const* cipher);

MCNAPI int EVP_CIPHER_nid(::evp_cipher_st const* cipher);

MCNAPI uint EVP_MD_meth_get_flags(::evp_md_st const* md);

MCNAPI int EVP_MD_pkey_type(::evp_md_st const* md);

MCNAPI int EVP_MD_type(::evp_md_st const* md);
#endif

MCNAPI void JS_FreePropEnum(::JSContext* ctx, ::JSPropertyEnum* tab, uint len);

MCNAPI uint64 JS_GetOpaqueHandle(::JSValue obj);

MCNAPI void* JS_GetOpaqueWithoutClass(::JSValue obj);

MCNAPI void JS_SetOpaque(::JSValue obj, void* opaque);

MCNAPI void JS_SetOpaqueHandle(::JSValue obj, uint64 opaqueHandle);

#if !defined(LL_PLAT_A)
MCNAPI int OSSL_STORE_INFO_get_type(::ossl_store_info_st const* info);

MCNAPI int OSSL_STORE_SEARCH_get_type(::ossl_store_search_st const* criterion);

MCNAPI ::asn1_string_st const* X509_get0_notAfter(::x509_st const* x);

MCNAPI ::asn1_string_st const* X509_get0_notBefore(::x509_st const* x);

MCNAPI ::asn1_string_st* X509_getm_notAfter(::x509_st const* x);

MCNAPI ::asn1_string_st* X509_getm_notBefore(::x509_st const* x);
#endif

#if defined(LL_PLAT_S)
MCNAPI void _guard_dispatch_icall_nop();

MCNAPI void _guard_xfg_dispatch_icall_nop();
#endif

MCNAPI ::srtp_err_status_t external_hmac_start(void*);

MCNAPI ::srtp_err_status_t external_hmac_update(void*, uchar const*, int);

#if defined(LL_PLAT_A)
MCNAPI void
js_array_iterator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void
js_async_function_resolve_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void js_c_function_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void js_free_prop_enum(::JSContext* ctx, ::JSPropertyEnum* tab, uint len);

MCNAPI ::JSValue js_get_this(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_iterator_proto_iterator(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_map_iterator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void
js_promise_resolve_function_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::AssertDialogResponse modalErrorMessageNone(::std::string const& title, ::std::string const& message);

MCNAPI int openssl_get_fork_id();

MCNAPI int openssl_init_fork_handlers();

MCNAPI ::pitem_st* pqueue_iterator(::pqueue_st* pq);

MCNAPI ::pitem_st* pqueue_peek(::pqueue_st* pq);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t
srtp_null_auth_compute(void* statev, uchar const* message, int msg_octets, int tag_len, uchar* result);

MCNAPI ::srtp_err_status_t srtp_null_auth_init(void* statev, uchar const* key, int key_len);

MCNAPI ::srtp_err_status_t srtp_null_auth_start(void* statev);

MCNAPI ::srtp_err_status_t srtp_null_auth_update(void* statev, uchar const* message, int msg_octets);

MCNAPI ::srtp_err_status_t srtp_null_cipher_encrypt(void* cv, uchar* buf, uint* bytes_to_encr);

MCNAPI ::srtp_err_status_t srtp_null_cipher_set_iv(void* cv, uchar* iv, ::srtp_cipher_direction_t dir);
#endif

#if !defined(LL_PLAT_A)
MCNAPI int ssl_undefined_function(::ssl_st* s);

MCNAPI int tls_construct_cert_status(::ssl_st* s, ::wpacket_st* pkt);

MCNAPI int tls_construct_cert_status_body(::ssl_st* s, ::wpacket_st* pkt);
#endif

#if defined(LL_PLAT_A)
MCNAPI int unz64local_getLong64(::zlib_filefunc64_32_def_s const* pzlib_filefunc_def, void* filestream, uint64* pX);

MCNAPI int zip64local_getLong64(::zlib_filefunc64_32_def_s const* pzlib_filefunc_def, void* filestream, uint64* pX);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void JS_FreeValue(::JSContext* ctx, ::JSValue v);
#endif

#if defined(LL_PLAT_S)
MCNAPI ::http_wstring utf16_from_utf8(char const* utf8);

MCNAPI ::http_wstring utf16_from_utf8(char const* utf8, uint64 size);

MCNAPI ::http_wstring utf16_from_utf8(::http_string const& utf8);

MCNAPI ::http_string utf8_from_utf16(::http_wstring const& utf16);

MCNAPI ::http_string utf8_from_utf16(wchar_t const* utf16, uint64 size);

MCNAPI HRESULT HCInitialize(::HCInitArgs* args);

MCNAPI void* DefaultMemAllocFunction(uint64 size, uint memoryType);

MCNAPI void DefaultMemFreeFunction(void* pointer, uint memoryType);

MCNAPI HRESULT HCHttpCallCloseHandle(::HC_CALL* call);

MCNAPI HRESULT HCHttpCallCreate(::HC_CALL** call);

MCNAPI ::HC_CALL* HCHttpCallDuplicateHandle(::HC_CALL* call);

MCNAPI uint64 HCHttpCallGetId(::HC_CALL* call);

MCNAPI HRESULT HCHttpCallPerformAsync(::HC_CALL* call, ::XAsyncBlock* asyncBlock);

MCNAPI HRESULT
HCHttpCallRequestGetDynamicBytesWritten(::HC_CALL* call, uint64* dynamicBodySize, uint64* dynamicBodyBytesWritten);

MCNAPI HRESULT HCHttpCallRequestGetMaxReceiveBufferSize(::HC_CALL* call, uint64* bufferSizeInBytes);

MCNAPI HRESULT HCHttpCallRequestGetNumHeaders(::HC_CALL* call, uint* numHeaders);

MCNAPI HRESULT HCHttpCallRequestGetProgressReportFunction(
    ::HC_CALL* call,
    bool       isUploadFunction,
    HRESULT (**progressReportFunction)(::HC_CALL*, uint64, uint64, void*),
    uint64* minimumProgressReportInterval,
    void**  context
);

MCNAPI HRESULT
HCHttpCallRequestGetRequestBodyBytes(::HC_CALL* call, uchar const** requestBodyBytes, uint* requestBodySize);

MCNAPI HRESULT HCHttpCallRequestGetRequestBodyReadFunction(
    ::HC_CALL* call,
    HRESULT (**readFunction)(::HC_CALL*, uint64, uint64, void*, uchar*, uint64*),
    uint64* requestBodySize,
    void**  context
);

MCNAPI HRESULT HCHttpCallRequestGetTimeout(::HC_CALL* call, uint* timeoutInSeconds);

MCNAPI HRESULT HCHttpCallRequestGetUrl(::HC_CALL* call, char const** method, char const** url);

MCNAPI HRESULT
HCHttpCallRequestSetHeader(::HC_CALL* call, char const* headerName, char const* headerValue, bool allowTracing);

MCNAPI HRESULT HCHttpCallRequestSetRequestBodyReadFunction(
    ::HC_CALL* call,
    HRESULT (*readFunction)(::HC_CALL*, uint64, uint64, void*, uchar*, uint64*),
    uint64 bodySize,
    void*  context
);

MCNAPI HRESULT HCHttpCallRequestSetRetryAllowed(::HC_CALL* call, bool retryAllowed);

MCNAPI HRESULT HCHttpCallRequestSetTimeout(::HC_CALL* call, uint timeoutInSeconds);

MCNAPI HRESULT HCHttpCallRequestSetUrl(::HC_CALL* call, char const* method, char const* url);

MCNAPI HRESULT HCHttpCallResponseAppendResponseBodyBytes(::HC_CALL* call, uchar const* bodyBytes, uint64 bodySize);

MCNAPI HRESULT
HCHttpCallResponseGetDynamicBytesWritten(::HC_CALL* call, uint64* dynamicBodySize, uint64* dynamicBodyBytesWritten);

MCNAPI HRESULT HCHttpCallResponseGetHeader(::HC_CALL* call, char const* headerName, char const** headerValue);

MCNAPI HRESULT HCHttpCallResponseGetHeaderAtIndex(
    ::HC_CALL*   call,
    uint         headerIndex,
    char const** headerName,
    char const** headerValue
);

MCNAPI HRESULT
HCHttpCallResponseGetNetworkErrorCode(::HC_CALL* call, HRESULT* networkErrorCode, uint* platformNetworkErrorCode);

MCNAPI HRESULT HCHttpCallResponseGetNumHeaders(::HC_CALL* call, uint* numHeaders);

MCNAPI HRESULT
HCHttpCallResponseGetPlatformNetworkErrorMessage(::HC_CALL* call, char const** platformNetworkErrorMessage);

MCNAPI HRESULT
HCHttpCallResponseGetResponseBodyBytes(::HC_CALL* call, uint64 bufferSize, uchar* buffer, uint64* bufferUsed);

MCNAPI HRESULT HCHttpCallResponseGetResponseBodyBytesSize(::HC_CALL* call, uint64* bufferSize);

MCNAPI HRESULT HCHttpCallResponseGetResponseBodyWriteFunction(
    ::HC_CALL* call,
    HRESULT (**writeFunction)(::HC_CALL*, uchar const*, uint64, void*),
    void** context
);

MCNAPI HRESULT HCHttpCallResponseGetStatusCode(::HC_CALL* call, uint* statusCode);

MCNAPI HRESULT HCHttpCallResponseSetHeader(::HC_CALL* call, char const* headerName, char const* headerValue);

MCNAPI HRESULT HCHttpCallResponseSetHeaderWithLength(
    ::HC_CALL*  call,
    char const* headerName,
    uint64      nameSize,
    char const* headerValue,
    uint64      valueSize
);

MCNAPI HRESULT
HCHttpCallResponseSetNetworkErrorCode(::HC_CALL* call, HRESULT networkErrorCode, uint platformNetworkErrorCode);

MCNAPI HRESULT HCHttpCallResponseSetResponseBodyWriteFunction(
    ::HC_CALL* call,
    HRESULT (*writeFunction)(::HC_CALL*, uchar const*, uint64, void*),
    void* context
);

MCNAPI HRESULT HCHttpCallResponseSetStatusCode(::HC_CALL* call, uint statusCode);

MCNAPI HRESULT HCSettingsSetTraceLevel(::HCTraceLevel traceLevel);

MCNAPI ::TraceState& GetTraceState();

MCNAPI void HCTraceImplMessage(::HCTraceImplArea const* area, ::HCTraceLevel level, char const* format, ...);

MCNAPI void
HCTraceImplMessage_v(::HCTraceImplArea const* area, ::HCTraceLevel level, char const* format, char* varArgs);

MCNAPI void HCTraceInit();

MCNAPI HRESULT HCTraceSetPlatformCallbacks(
    uint64 (*threadIdCallback)(void*),
    void* threadIdContext,
    void (*writeToDebuggerCallback)(char const*, ::HCTraceLevel, char const*, void*),
    void* writeToDebuggerContext
);

MCNAPI void _tlgDefineProvider_annotation__Tlgg_hTraceLoggingProviderProv();

MCNAPI bool DoesMockCallMatch(::HC_CALL const* mockCall, ::HC_CALL const* originalCall);

MCNAPI bool Mock_Internal_HCHttpCallPerformAsync(::HC_CALL* originalCall);

MCNAPI int Mock_Internal_ReadRequestBodyIntoMemory(
    ::HC_CALL*                                         originalCall,
    ::std::vector<uchar, ::http_stl_allocator<uchar>>* bodyBytes
);

MCNAPI HRESULT AllocStateNoCompletion(::XAsyncBlock* asyncBlock, ::AsyncBlockInternal* internal, uint64 contextSize);

MCNAPI void CompletionCallback(void* context, bool canceled);

MCNAPI void SignalWait(::AsyncStateRef const& state);

MCNAPI void WorkerCallback(void* context, bool canceled);
#endif

#if !defined(LL_PLAT_A)
MCNAPI HRESULT XAsyncBegin(
    ::XAsyncBlock* asyncBlock,
    void*          context,
    void const*    identity,
    char const*    identityName,
    HRESULT (*provider)(::XAsyncOp, ::XAsyncProviderData const*)
);

MCNAPI void XAsyncCancel(::XAsyncBlock* asyncBlock);

MCNAPI void XAsyncComplete(::XAsyncBlock* asyncBlock, HRESULT result, uint64 requiredBufferSize);
#endif

#if defined(LL_PLAT_S)
MCNAPI HRESULT
XAsyncGetResult(::XAsyncBlock* asyncBlock, void const* identity, uint64 bufferSize, void* buffer, uint64* bufferUsed);
#endif

#if !defined(LL_PLAT_A)
MCNAPI HRESULT XAsyncGetStatus(::XAsyncBlock* asyncBlock, bool wait);

MCNAPI HRESULT XAsyncSchedule(::XAsyncBlock* asyncBlock, uint delayInMs);
#endif

#if defined(LL_PLAT_S)
MCNAPI HRESULT CreateTaskQueueHandle(::ITaskQueue* impl, ::XTaskQueueObject** queue);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void XTaskQueueCloseHandle(::XTaskQueueObject* queue);

MCNAPI HRESULT XTaskQueueCreate(
    ::XTaskQueueDispatchMode workDispatchMode,
    ::XTaskQueueDispatchMode completionDispatchMode,
    ::XTaskQueueObject**     queue
);
#endif

#if defined(LL_PLAT_S)
MCNAPI HRESULT XTaskQueueCreateComposite(
    ::XTaskQueuePortObject* workPort,
    ::XTaskQueuePortObject* completionPort,
    ::XTaskQueueObject**    queue
);

MCNAPI HRESULT XTaskQueueDuplicateHandleWithOptions(
    ::XTaskQueueObject*          queueHandle,
    ::XTaskQueueDuplicateOptions options,
    ::XTaskQueueObject**         duplicatedHandle
);

MCNAPI bool
XTaskQueueGetCurrentProcessTaskQueueWithOptions(::XTaskQueueDuplicateOptions options, ::XTaskQueueObject** queue);

MCNAPI HRESULT XTaskQueueGetPort(::XTaskQueueObject* queue, ::XTaskQueuePort port, ::XTaskQueuePortObject** portHandle);

MCNAPI void XTaskQueueResumeTermination(::XTaskQueueObject* queue);
#endif

#if !defined(LL_PLAT_A)
MCNAPI HRESULT XTaskQueueSubmitCallback(
    ::XTaskQueueObject* queue,
    ::XTaskQueuePort    port,
    void*               callbackContext,
    void (*callback)(void*, bool)
);
#endif

#if defined(LL_PLAT_S)
MCNAPI HRESULT XTaskQueueSubmitDelayedCallback(
    ::XTaskQueueObject* queue,
    ::XTaskQueuePort    port,
    uint                delayMs,
    void*               callbackContext,
    void (*callback)(void*, bool)
);

MCNAPI HRESULT XTaskQueueSuspendTermination(::XTaskQueueObject* queue);
#endif

#if !defined(LL_PLAT_A)
MCNAPI
    HRESULT XTaskQueueTerminate(::XTaskQueueObject* queue, bool wait, void* callbackContext, void (*callback)(void*));
#endif

#if defined(LL_PLAT_S)
MCNAPI HRESULT HCGetWebSocketConnectResult(::XAsyncBlock* asyncBlock, ::WebSocketCompletionResult* result);

MCNAPI HRESULT HCGetWebSocketSendMessageResult(::XAsyncBlock* asyncBlock, ::WebSocketCompletionResult* result);

MCNAPI HRESULT HCWebSocketCloseHandle(::HC_WEBSOCKET_OBSERVER* handle);

MCNAPI HRESULT HCWebSocketConnectAsync(
    char const*              uri,
    char const*              subProtocol,
    ::HC_WEBSOCKET_OBSERVER* handle,
    ::XAsyncBlock*           asyncBlock
);

MCNAPI HRESULT HCWebSocketCreate(
    ::HC_WEBSOCKET_OBSERVER** handle,
    void (*messageFunc)(::HC_WEBSOCKET_OBSERVER*, char const*, void*),
    void (*binaryMessageFunc)(::HC_WEBSOCKET_OBSERVER*, uchar const*, uint, void*),
    void (*closeFunc)(::HC_WEBSOCKET_OBSERVER*, ::HCWebSocketCloseStatus, void*),
    void* functionContext
);

MCNAPI HRESULT HCWebSocketDisconnect(::HC_WEBSOCKET_OBSERVER* handle);

MCNAPI ::HC_WEBSOCKET_OBSERVER* HCWebSocketDuplicateHandle(::HC_WEBSOCKET_OBSERVER* handle);

MCNAPI HRESULT HCWebSocketGetBinaryMessageFragmentEventFunction(
    ::HC_WEBSOCKET_OBSERVER* websocket,
    void (**binaryMessageFragmentFunc)(::HC_WEBSOCKET_OBSERVER*, uchar const*, uint, bool, void*),
    void** context
);

MCNAPI HRESULT HCWebSocketGetEventFunctions(
    ::HC_WEBSOCKET_OBSERVER* websocket,
    void (**messageFunc)(::HC_WEBSOCKET_OBSERVER*, char const*, void*),
    void (**binaryMessageFunc)(::HC_WEBSOCKET_OBSERVER*, uchar const*, uint, void*),
    void (**closeFunc)(::HC_WEBSOCKET_OBSERVER*, ::HCWebSocketCloseStatus, void*),
    void** context
);

MCNAPI HRESULT
HCWebSocketSendMessageAsync(::HC_WEBSOCKET_OBSERVER* handle, char const* message, ::XAsyncBlock* asyncBlock);

MCNAPI HRESULT HCWebSocketSetHeader(::HC_WEBSOCKET_OBSERVER* handle, char const* headerName, char const* headerValue);

MCNAPI HRESULT HCWebSocketSetPingInterval(::HC_WEBSOCKET_OBSERVER* handle, uint pingIntervalSeconds);

MCNAPI int64 _zip_add_entry(::zip* za);
#endif

#if defined(LL_PLAT_A)
MCNAPI void* compress_allocate(ushort method, uint compression_flags, ::zip_error* error);

MCNAPI void deallocate(void* ud);

MCNAPI void* decompress_allocate(ushort method, uint compression_flags, ::zip_error* error);

MCNAPI bool end(void* ud);

MCNAPI void end_of_input(void* ud);

MCNAPI ushort general_purpose_bit_flags(void* ud);

MCNAPI bool input(void* ud, uchar* data, uint64 length);

MCNAPI uint64 maximum_compressed_size(uint64 uncompressed_size);

MCNAPI ::zip_compression_status process(void* ud, uchar* data, uint64* length);

MCNAPI bool start(void* ud, ::zip_stat* st, ::zip_file_attributes* attributes);
#endif

MCNAPI uchar* _zip_buffer_data(::zip_buffer* buffer);

MCNAPI bool _zip_buffer_eof(::zip_buffer* buffer);

MCNAPI void _zip_buffer_free(::zip_buffer* buffer);

MCNAPI uchar* _zip_buffer_get(::zip_buffer* buffer, uint64 length);

MCNAPI ushort _zip_buffer_get_16(::zip_buffer* buffer);

MCNAPI uint _zip_buffer_get_32(::zip_buffer* buffer);

MCNAPI uint64 _zip_buffer_get_64(::zip_buffer* buffer);

MCNAPI uchar _zip_buffer_get_8(::zip_buffer* buffer);

MCNAPI uint64 _zip_buffer_left(::zip_buffer* buffer);

MCNAPI ::zip_buffer* _zip_buffer_new(uchar* data, uint64 size);

MCNAPI ::zip_buffer* _zip_buffer_new_from_source(::zip_source* src, uint64 size, uchar* buf, ::zip_error* error);

MCNAPI uint64 _zip_buffer_offset(::zip_buffer* buffer);

MCNAPI bool _zip_buffer_ok(::zip_buffer* buffer);

MCNAPI uchar* _zip_buffer_peek(::zip_buffer* buffer, uint64 length);

MCNAPI int _zip_buffer_put(::zip_buffer* buffer, void const* src, uint64 length);

MCNAPI int _zip_buffer_put_16(::zip_buffer* buffer, ushort i);

MCNAPI int _zip_buffer_put_32(::zip_buffer* buffer, uint i);

MCNAPI int _zip_buffer_put_64(::zip_buffer* buffer, uint64 i);

MCNAPI int _zip_buffer_put_8(::zip_buffer* buffer, uchar i);

MCNAPI uint64 _zip_buffer_read(::zip_buffer* buffer, uchar* data, uint64 length);

MCNAPI int _zip_buffer_set_offset(::zip_buffer* buffer, uint64 offset);

MCNAPI uint64 _zip_buffer_size(::zip_buffer* buffer);

MCNAPI int _zip_buffer_skip(::zip_buffer* buffer, uint64 length);

#if defined(LL_PLAT_A)
MCNAPI int add_data(::zip* za, ::zip_source* src, ::zip_dirent* de, uint changed);

MCNAPI int copy_data(::zip* za, uint64 len);

MCNAPI int torrentzip_compare_names(void const* a, void const* b);

MCNAPI int write_data_descriptor(::zip* za, ::zip_dirent const* de, int is_zip64);
#endif

MCNAPI int zip_close(::zip* za);

MCNAPI void _zip_cdir_free(::zip_cdir* cd);

MCNAPI bool _zip_cdir_grow(::zip_cdir* cd, uint64 additional_entries, ::zip_error* error);

MCNAPI ::zip_cdir* _zip_cdir_new(::zip_error* error);

MCNAPI int64 _zip_cdir_write(::zip* za, ::zip_filelist const* filelist, uint64 survivors);

MCNAPI int64 _zip_d2u_time(::zip_dostime const* dtime);

MCNAPI void
_zip_dirent_apply_attributes(::zip_dirent* de, ::zip_file_attributes* attributes, bool force_zip64, uint changed);

MCNAPI ::zip_dirent* _zip_dirent_clone(::zip_dirent const* sde);

MCNAPI void _zip_dirent_finalize(::zip_dirent* zde);

MCNAPI void _zip_dirent_free(::zip_dirent* zde);

MCNAPI void _zip_dirent_init(::zip_dirent* de);

MCNAPI bool _zip_dirent_needs_zip64(::zip_dirent const* de, uint flags);

MCNAPI ::zip_dirent* _zip_dirent_new();

#if defined(LL_PLAT_A)
MCNAPI ::zip_string*
_zip_dirent_process_ef_utf_8(::zip_dirent const* de, ushort id, ::zip_string* str, bool check_consistency);
#endif

MCNAPI int64 _zip_dirent_read(
    ::zip_dirent* zde,
    ::zip_source* src,
    ::zip_buffer* buffer,
    bool          local,
    uint64        central_compressed_size,
    bool          check_consistency,
    ::zip_error*  error
);

MCNAPI int _zip_dirent_size(::zip_source* src, ushort flags, ::zip_error* error);

MCNAPI int _zip_dirent_write(::zip* za, ::zip_dirent* de, uint flags);

#if defined(LL_PLAT_A)
MCNAPI ::zip_extra_field* _zip_ef_utf8(ushort id, ::zip_string* str, ::zip_error* error);
#endif

MCNAPI ::zip_dirent* _zip_get_dirent(::zip* za, uint64 idx, uint flags, ::zip_error* error);

MCNAPI int _zip_u2d_time(int64 intime, ::zip_dostime* dtime, ::zip_error* ze);

MCNAPI int zip_dirent_check_consistency(::zip_dirent* dirent);

MCNAPI void zip_dirent_torrentzip_normalize(::zip_dirent* de);

MCNAPI void zip_discard(::zip* za);

MCNAPI void _zip_entry_finalize(::zip_entry* e);

MCNAPI void _zip_entry_init(::zip_entry* e);

MCNAPI void _zip_error_clear(::zip_error* err);

MCNAPI void _zip_error_copy(::zip_error* dst, ::zip_error const* src);

MCNAPI int zip_error_code_system(::zip_error const* error);

MCNAPI int zip_error_code_zip(::zip_error const* error);

MCNAPI void zip_error_fini(::zip_error* err);

MCNAPI void zip_error_init(::zip_error* err);

MCNAPI void zip_error_set(::zip_error* err, int ze, int se);

MCNAPI void zip_error_set_from_source(::zip_error* err, ::zip_source* src);

#if defined(LL_PLAT_S)
MCNAPI int zip_error_system_type(::zip_error const* error);
#endif

MCNAPI int64 zip_error_to_data(::zip_error const* error, void* data, uint64 length);

#if defined(LL_PLAT_S)
MCNAPI ::zip_extra_field* _zip_ef_clone(::zip_extra_field const* ef, ::zip_error* error);

MCNAPI ::zip_extra_field* _zip_ef_delete_by_id(::zip_extra_field* ef, ushort id, ushort id_idx, uint flags);
#endif

MCNAPI void _zip_ef_free(::zip_extra_field* ef);

MCNAPI uchar const*
_zip_ef_get_by_id(::zip_extra_field const* ef, ushort* lenp, ushort id, ushort id_idx, uint flags, ::zip_error* error);

MCNAPI ::zip_extra_field* _zip_ef_merge(::zip_extra_field* to, ::zip_extra_field* from);

MCNAPI ::zip_extra_field* _zip_ef_new(ushort id, ushort size, uchar const* data, uint flags);

MCNAPI bool _zip_ef_parse(uchar const* data, ushort len, uint flags, ::zip_extra_field** ef_head_p, ::zip_error* error);

MCNAPI ::zip_extra_field* _zip_ef_remove_internal(::zip_extra_field* ef);

MCNAPI ushort _zip_ef_size(::zip_extra_field const* ef, uint flags);

MCNAPI int _zip_ef_write(::zip* za, ::zip_extra_field const* ef, uint flags);

MCNAPI int _zip_read_local_ef(::zip* za, uint64 idx);

#if defined(LL_PLAT_S)
MCNAPI int _zip_file_extra_field_prepare_for_change(::zip* za, uint64 idx);

MCNAPI int zip_file_extra_field_delete(::zip* za, uint64 idx, ushort ef_idx, uint flags);
#endif

MCNAPI int zip_fclose(::zip_file* zf);

#if defined(LL_PLAT_S)
MCNAPI int64 zip_file_add(::zip* za, char const* name, ::zip_source* source, uint flags);
#endif

MCNAPI uint64 _zip_file_get_end(::zip const* za, uint64 index, ::zip_error* error);

MCNAPI uint64 _zip_file_get_offset(::zip const* za, uint64 idx, ::zip_error* error);

MCNAPI uint64 zip_file_get_data_offset(::zip* za, uint64 idx);

#if defined(LL_PLAT_S)
MCNAPI int64 _zip_file_replace(::zip* za, uint64 idx, char const* name, ::zip_source* source, uint flags);
#endif

MCNAPI ::zip_file* zip_fopen_index(::zip* za, uint64 index, uint flags);

MCNAPI ::zip_file* zip_fopen_index_encrypted(::zip* za, uint64 index, uint flags, char const* password);

MCNAPI int64 zip_fread(::zip_file* zf, void* outbuf, uint64 toread);

MCNAPI char const* zip_get_archive_comment(::zip* za, int* lenp, uint flags);

MCNAPI auto _zip_get_encryption_implementation(ushort em, int operation)
    -> ::zip_source* (*)(::zip*, ::zip_source*, ushort, int, char const*);

MCNAPI char const* _zip_get_name(::zip* za, uint64 idx, uint flags, ::zip_error* error);

MCNAPI char const* zip_get_name(::zip* za, uint64 idx, uint flags);

MCNAPI int64 zip_get_num_entries(::zip* za, uint flags);

MCNAPI bool _zip_hash_add(::zip_hash* hash, uchar const* name, uint64 index, uint flags, ::zip_error* error);

#if defined(LL_PLAT_S)
MCNAPI bool _zip_hash_delete(::zip_hash* hash, uchar const* name, ::zip_error* error);
#endif

MCNAPI void _zip_hash_free(::zip_hash* hash);

MCNAPI int64 _zip_hash_lookup(::zip_hash* hash, uchar const* name, uint flags, ::zip_error* error);

MCNAPI ::zip_hash* _zip_hash_new(::zip_error* error);

MCNAPI bool _zip_hash_reserve_capacity(::zip_hash* hash, uint64 capacity, ::zip_error* error);

MCNAPI int _zip_read(::zip_source* src, uchar* b, uint64 length, ::zip_error* error);

MCNAPI uchar* _zip_read_data(::zip_buffer* buffer, ::zip_source* src, uint64 length, bool nulp, ::zip_error* error);

MCNAPI ::zip_string*
_zip_read_string(::zip_buffer* buffer, ::zip_source* src, ushort len, bool nulp, ::zip_error* error);

MCNAPI int _zip_write(::zip* za, void const* data, uint64 length);

MCNAPI void* _zip_memdup(void const* mem, uint64 len, ::zip_error* error);

MCNAPI int64 _zip_name_locate(::zip* za, char const* fname, uint flags, ::zip_error* error);

MCNAPI int64 zip_name_locate(::zip* za, char const* fname, uint flags);

MCNAPI ::zip* _zip_new(::zip_error* error);

#if defined(LL_PLAT_A)
MCNAPI ::zip* _zip_allocate_new(::zip_source* src, uint flags, ::zip_error* error);

MCNAPI ::zip_cdir* _zip_find_central_dir(::zip* za, uint64 len);
#endif

MCNAPI ::zip* _zip_open(::zip_source* src, uint flags, ::zip_error* error);

#if defined(LL_PLAT_A)
MCNAPI bool
check_magic(uint64 offset, ::zip_buffer* buffer, uint64 buffer_offset, ::zip_source* src, char const* magic);
#endif

#if defined(LL_PLAT_S)
MCNAPI ::zip* zip_open(char const* fn, int _flags, int* zep);
#endif

MCNAPI ::zip* zip_open_from_source(::zip_source* src, int _flags, ::zip_error* error);

MCNAPI void _zip_pkware_decrypt(::_zip_pkware_keys* keys, uchar* out, uchar const* in, uint64 len);

MCNAPI void _zip_pkware_encrypt(::_zip_pkware_keys* keys, uchar* out, uchar const* in, uint64 len);

MCNAPI void _zip_pkware_keys_reset(::_zip_pkware_keys* keys);

MCNAPI void _zip_progress_end(::zip_progress* progress);

MCNAPI void _zip_progress_free(::zip_progress* progress);

MCNAPI int _zip_progress_start(::zip_progress* progress);

MCNAPI int _zip_progress_subrange(::zip_progress* progress, double start, double end);

MCNAPI int _zip_progress_update(::zip_progress* progress, double sub_current);

MCNAPI bool zip_secure_random(uchar* buffer, ushort length);

#if defined(LL_PLAT_S)
MCNAPI int zip_set_archive_comment(::zip* za, char const* comment, ushort len);

MCNAPI int zip_set_file_compression(::zip* za, uint64 idx, int method, uint flags);

MCNAPI int _zip_set_name(::zip* za, uint64 idx, char const* name, uint flags);
#endif

MCNAPI bool zip_source_accept_empty(::zip_source* src);

MCNAPI int zip_source_begin_write(::zip_source* src);

MCNAPI int zip_source_begin_write_cloning(::zip_source* src, uint64 offset);

#if defined(LL_PLAT_A)
MCNAPI bool buffer_grow_fragments(::buffer* buffer, uint64 capacity, ::zip_error* error);

MCNAPI ::buffer*
buffer_new(::zip_buffer_fragment const* fragments, uint64 nfragments, int free_data, ::zip_error* error);

MCNAPI int64 read_data(void* state, void* data, uint64 len, ::zip_source_cmd cmd);
#endif

#if defined(LL_PLAT_S)
MCNAPI ::zip_source* zip_source_buffer(::zip* za, void const* data, uint64 len, int freep);
#endif

MCNAPI ::zip_source* zip_source_buffer_fragment_with_attributes_create(
    ::zip_buffer_fragment const* fragments,
    uint64                       nfragments,
    int                          freep,
    ::zip_file_attributes*       attributes,
    ::zip_error*                 error
);

MCNAPI ::zip_source* zip_source_buffer_with_attributes_create(
    void const*            data,
    uint64                 len,
    int                    freep,
    ::zip_file_attributes* attributes,
    ::zip_error*           error
);

MCNAPI int64 _zip_source_call(::zip_source* src, void* data, uint64 length, ::zip_source_cmd command);

MCNAPI int zip_source_close(::zip_source* src);

MCNAPI int zip_source_commit_write(::zip_source* src);

MCNAPI ::zip_compression_algorithm* _zip_get_compression_algorithm(int method, bool compress);

#if defined(LL_PLAT_A)
MCNAPI int64 compress_callback(::zip_source* src, void* ud, void* data, uint64 len, ::zip_source_cmd cmd);

MCNAPI ::zip_source*
compression_source_new(::zip* za, ::zip_source* src, int method, bool compress, uint compression_flags);
#endif

#if defined(LL_PLAT_S)
MCNAPI int zip_compression_method_supported(int method, int compress);
#endif

MCNAPI ::zip_source* zip_source_compress(::zip* za, ::zip_source* src, int method, uint compression_flags);

MCNAPI ::zip_source* zip_source_decompress(::zip* za, ::zip_source* src, int method);

#if defined(LL_PLAT_A)
MCNAPI int64 crc_read(::zip_source* src, void* _ctx, void* data, uint64 len, ::zip_source_cmd cmd);
#endif

MCNAPI ::zip_source* zip_source_crc_create(::zip_source* src, int validate, ::zip_error* error);

MCNAPI ::zip_error* zip_source_error(::zip_source* src);

#if defined(LL_PLAT_A)
MCNAPI int64 read_file(void* state, void* data, uint64 len, ::zip_source_cmd cmd);
#endif

MCNAPI ::zip_source* zip_source_file_common_new(
    char const*                   fname,
    void*                         file,
    uint64                        start,
    int64                         len,
    ::zip_stat const*             st,
    ::zip_source_file_operations* ops,
    void*                         ops_userdata,
    ::zip_error*                  error
);

#if !defined(LL_PLAT_A)
MCNAPI bool _zip_filetime_to_time_t(::_FILETIME ft, int64* t);

MCNAPI int _zip_win32_error_to_errno(uint win32err);

MCNAPI void _zip_win32_op_close(::zip_source_file_context* ctx);

MCNAPI int64 _zip_win32_op_read(::zip_source_file_context* ctx, void* buf, uint64 len);

MCNAPI bool _zip_win32_op_seek(::zip_source_file_context* ctx, void* f, int64 offset, int whence);

MCNAPI int64 _zip_win32_op_tell(::zip_source_file_context* ctx, void* f);
#endif

#if defined(LL_PLAT_S)
MCNAPI ::zip_source* zip_source_win32w_create(wchar_t const* fname, uint64 start, int64 length, ::zip_error* error);

MCNAPI ::zip_source* zip_source_file_create(char const* fname, uint64 start, int64 length, ::zip_error* error);
#endif

MCNAPI void zip_source_free(::zip_source* src);

MCNAPI ::zip_source* _zip_source_new(::zip_error* error);

MCNAPI ::zip_source*
zip_source_function_create(int64 (*zcb)(void*, void*, uint64, ::zip_source_cmd), void* ud, ::zip_error* error);

MCNAPI void zip_source_keep(::zip_source* src);

MCNAPI int zip_source_get_dos_time(::zip_source* src, ::zip_dostime* dos_time);

MCNAPI void zip_file_attributes_init(::zip_file_attributes* attributes);

MCNAPI int zip_source_get_file_attributes(::zip_source* src, ::zip_file_attributes* attributes);

MCNAPI ::zip_source* zip_source_layered(
    ::zip*        za,
    ::zip_source* src,
    int64 (*cb)(::zip_source*, void*, void*, uint64, ::zip_source_cmd),
    void* ud
);

MCNAPI ::zip_source* zip_source_layered_create(
    ::zip_source* src,
    int64 (*cb)(::zip_source*, void*, void*, uint64, ::zip_source_cmd),
    void*        ud,
    ::zip_error* error
);

MCNAPI int zip_source_open(::zip_source* src);

MCNAPI int64 zip_source_pass_to_lower_layer(::zip_source* src, void* data, uint64 length, ::zip_source_cmd command);

#if defined(LL_PLAT_A)
MCNAPI int64 pkware_decrypt(::zip_source* src, void* ud, void* data, uint64 len, ::zip_source_cmd cmd);
#endif

MCNAPI ::zip_source* zip_source_pkware_decode(::zip* za, ::zip_source* src, ushort em, int flags, char const* password);

#if defined(LL_PLAT_A)
MCNAPI int64 pkware_encrypt(::zip_source* src, void* ud, void* data, uint64 length, ::zip_source_cmd cmd);
#endif

MCNAPI ::zip_source* zip_source_pkware_encode(::zip* za, ::zip_source* src, ushort em, int flags, char const* password);

MCNAPI int64 zip_source_read(::zip_source* src, void* data, uint64 len);

MCNAPI int zip_source_remove(::zip_source* src);

MCNAPI void zip_source_rollback_write(::zip_source* src);

MCNAPI int zip_source_seek(::zip_source* src, int64 offset, int whence);

MCNAPI int64
zip_source_seek_compute_offset(uint64 offset, uint64 length, void* data, uint64 data_length, ::zip_error* error);

MCNAPI int zip_source_seek_write(::zip_source* src, int64 offset, int whence);

MCNAPI int zip_source_stat(::zip_source* src, ::zip_stat* st);

MCNAPI int64 zip_source_make_command_bitmap(::zip_source_cmd cmd0, ...);

MCNAPI int64 zip_source_supports(::zip_source* src);

MCNAPI bool zip_source_supports_reopen(::zip_source* src);

MCNAPI int64 zip_source_tell(::zip_source* src);

MCNAPI int64 zip_source_tell_write(::zip_source* src);

MCNAPI void _zip_deregister_source(::zip* za, ::zip_source* src);

MCNAPI void _zip_source_invalidate(::zip_source* src);

MCNAPI int _zip_source_set_source_archive(::zip_source* src, ::zip* za);

MCNAPI ::zip_source* _zip_source_window_new(
    ::zip_source*          src,
    uint64                 start,
    int64                  length,
    ::zip_stat*            st,
    uint64                 st_invalid,
    ::zip_file_attributes* attributes,
    ::zip_dostime*         dostime,
    ::zip*                 source_archive,
    uint64                 source_index,
    bool                   take_ownership,
    ::zip_error*           error
);

#if defined(LL_PLAT_A)
MCNAPI int64 window_read(::zip_source* src, void* _ctx, void* data, uint64 len, ::zip_source_cmd cmd);
#endif

MCNAPI int64 zip_source_write(::zip_source* src, void const* data, uint64 length);

MCNAPI ::zip_source* zip_source_zip_file_create(
    ::zip*       srcza,
    uint64       srcidx,
    uint         flags,
    uint64       start,
    int64        len,
    char const*  password,
    ::zip_error* error
);

MCNAPI int zip_stat_index(::zip* za, uint64 index, uint flags, ::zip_stat* st);

MCNAPI int _zip_stat_merge(::zip_stat* dst, ::zip_stat const* src, ::zip_error* error);

MCNAPI void zip_stat_init(::zip_stat* st);

MCNAPI uint _zip_string_crc32(::zip_string const* s);

MCNAPI int _zip_string_equal(::zip_string const* a, ::zip_string const* b);

MCNAPI void _zip_string_free(::zip_string* s);

MCNAPI uchar const* _zip_string_get(::zip_string* string, uint* lenp, uint flags, ::zip_error* error);

MCNAPI bool _zip_string_is_ascii(::zip_string const* string);

MCNAPI ushort _zip_string_length(::zip_string const* s);

MCNAPI ::zip_string* _zip_string_new(uchar const* raw, ushort length, uint flags, ::zip_error* error);

MCNAPI int _zip_string_write(::zip* za, ::zip_string const* s);

MCNAPI void _zip_unchange_data(::zip_entry* ze);

MCNAPI uchar* _zip_cp437_to_utf8(uchar const* const _cp437buf, uint len, uint* utf8_lenp, ::zip_error* error);

MCNAPI ::zip_encoding_type _zip_guess_encoding(::zip_string* str, ::zip_encoding_type expected_encoding);

#if defined(LL_PLAT_A)
MCNAPI void* dbuf_default_realloc(void* opaque, void* ptr, uint64 size);
#endif

MCNAPI void dbuf_free(::DynBuf* s);

MCNAPI void dbuf_init2(::DynBuf* s, void* opaque, void* (*realloc_func)(void*, void*, uint64));

MCNAPI int dbuf_printf(::DynBuf* s, char const* fmt, ...);

MCNAPI int dbuf_put(::DynBuf* s, uchar const* data, uint64 len);

MCNAPI int dbuf_put_self(::DynBuf* s, uint64 offset, uint64 len);

MCNAPI int dbuf_putc(::DynBuf* s, uchar c);

MCNAPI int dbuf_realloc(::DynBuf* s, uint64 new_size);

#if defined(LL_PLAT_A)
MCNAPI void exchange_bytes(void* a, void* b, uint64 size);

MCNAPI void exchange_int128s(void* a, void* b, uint64 size);

MCNAPI void exchange_int16s(void* a, void* b, uint64 size);

MCNAPI void exchange_int32s(void* a, void* b, uint64 size);

MCNAPI void exchange_int64s(void* a, void* b, uint64 size);

MCNAPI void exchange_one_byte(void* a, void* b, uint64 size);

MCNAPI void exchange_one_int128(void* a, void* b, uint64 size);

MCNAPI void exchange_one_int16(void* a, void* b, uint64 size);

MCNAPI void exchange_one_int32(void* a, void* b, uint64 size);

MCNAPI void exchange_one_int64(void* a, void* b, uint64 size);
#endif

MCNAPI char* pstrcat(char* buf, int buf_size, char const* s);

MCNAPI void pstrcpy(char* buf, int buf_size, char const* str);

MCNAPI void rqsort(void* base, uint64 nmemb, uint64 size, int (*cmp)(void const*, void const*, void*), void* opaque);

MCNAPI int strstart(char const* str, char const* val, char const** ptr);

MCNAPI int unicode_from_utf8(uchar const* p, int max_len, uchar const** pp);

MCNAPI int unicode_to_utf8(uchar* buf, uint c);

MCNAPI uint64 i32toa(char* buf, int n);

MCNAPI uint64 i64toa(char* buf, int64 n);

MCNAPI uint64 i64toa_radix(char* buf, int64 n, uint radix);

MCNAPI double js_atod(char const* str, char const** pnext, int radix, int flags, ::JSATODTempMem* tmp_mem);

MCNAPI int js_dtoa(char* buf, double d, int radix, int n_digits, int flags, ::JSDTOATempMem* tmp_mem);

MCNAPI int js_dtoa_max_len(double d, int radix, int n_digits, int flags);

#if defined(LL_PLAT_A)
MCNAPI void mpb_shr_round(::mpb_t* r, int shift, int rnd_mode);

MCNAPI int mul_pow(::mpb_t* a, int radix1, int radix_shift, int f, int is_int, int e);

MCNAPI int output_digits(char* buf, ::mpb_t* a, int radix, int n_digits1, int dot_pos);
#endif

MCNAPI uint64 u32toa(char* buf, uint n);

MCNAPI uint64 u64toa(char* buf, uint64 n);

MCNAPI uint64 u64toa_radix(char* buf, uint64 n, uint radix);

#if defined(LL_PLAT_A)
MCNAPI int find_group_name(::REParseState* s, char const* name);

MCNAPI int get_class_atom(::REParseState* s, ::CharRange* cr, uchar const** pp, int inclass);
#endif

MCNAPI uchar* lre_compile(
    int*        plen,
    char*       error_msg,
    int         error_msg_size,
    char const* buf,
    uint64      buf_len,
    int         re_flags,
    void*       opaque
);

MCNAPI int
lre_exec(uchar** capture, uchar const* bc_buf, uchar const* cbuf, int cindex, int clen, int cbuf_type, void* opaque);

#if defined(LL_PLAT_A)
MCNAPI int64 lre_exec_backtrack(
    ::REExecContext* s,
    uchar**          capture,
    uint64*          stack,
    int              stack_len,
    uchar const*     pc,
    uchar const*     cptr,
    int              no_recurse
);
#endif

MCNAPI int lre_get_capture_count(uchar const* bc_buf);

MCNAPI int lre_get_flags(uchar const* bc_buf);

MCNAPI char const* lre_get_groupnames(uchar const* bc_buf);

MCNAPI int lre_parse_escape(uchar const** pp, int allow_utf16);

#if defined(LL_PLAT_A)
MCNAPI int parse_unicode_property(::REParseState* s, ::CharRange* cr, uchar const** pp, int is_inv);

MCNAPI int push_state(
    ::REExecContext*  s,
    uchar**           capture,
    uint64*           stack,
    uint64            stack_len,
    uchar const*      pc,
    uchar const*      cptr,
    ::REExecStateEnum type,
    uint64            count
);

MCNAPI int re_emit_range(::REParseState* s, ::CharRange const* cr);

MCNAPI int re_parse_alternative(::REParseState* s, int is_backward_dir);

MCNAPI int re_parse_captures(::REParseState* s, int* phas_named_captures, char const* capture_name);

MCNAPI int re_parse_disjunction(::REParseState* s, int is_backward_dir);

MCNAPI void* cr_default_realloc(void* opaque, void* ptr, uint64 size);
#endif

MCNAPI void cr_free(::CharRange* cr);

MCNAPI void cr_init(::CharRange* cr, void* mem_opaque, void* (*realloc_func)(void*, void*, uint64));

MCNAPI int cr_invert(::CharRange* cr);

MCNAPI int cr_op(::CharRange* cr, uint const* a_pt, int a_len, uint const* b_pt, int b_len, int op);

MCNAPI int cr_realloc(::CharRange* cr, int size);

MCNAPI int cr_regexp_canonicalize(::CharRange* cr, int is_unicode);

MCNAPI int cr_union1(::CharRange* cr, uint const* b_pt, int b_len);

MCNAPI int lre_canonicalize(uint c, int is_unicode);

MCNAPI int lre_case_conv(uint* res, uint c, int conv_type);

#if defined(LL_PLAT_A)
MCNAPI int lre_case_conv_entry(uint* res, uint c, int conv_type, uint idx, uint v);
#endif

MCNAPI int lre_is_case_ignorable(uint c);

MCNAPI int lre_is_cased(uint c);

MCNAPI int lre_is_id_continue(uint c);

MCNAPI int lre_is_id_start(uint c);

MCNAPI int lre_is_space_non_ascii(uint c);

#if defined(LL_PLAT_A)
MCNAPI int point_cmp(void const* p1, void const* p2, void* arg);

MCNAPI void to_nfd_rec(::DynBuf* dbuf, int const* src, int src_len, int is_compat);

MCNAPI int unicode_case1(::CharRange* cr, int case_mask);

MCNAPI int unicode_decomp_entry(uint* res, uint c, int idx, uint code, uint len, uint type);
#endif

MCNAPI int unicode_general_category(::CharRange* cr, char const* gc_name);

#if defined(LL_PLAT_A)
MCNAPI int unicode_general_category1(::CharRange* cr, uint gc_mask);

MCNAPI int unicode_get_cc(uint c);
#endif

MCNAPI int unicode_normalize(
    uint**                     pdst,
    uint const*                src,
    int                        src_len,
    ::UnicodeNormalizationEnum n_type,
    void*                      opaque,
    void* (*realloc_func)(void*, void*, uint64)
);

MCNAPI int unicode_prop(::CharRange* cr, char const* prop_name);

#if defined(LL_PLAT_A)
MCNAPI int unicode_prop1(::CharRange* cr, int prop_idx);

MCNAPI int unicode_prop_ops(::CharRange* cr, ...);
#endif

MCNAPI int unicode_script(::CharRange* cr, char const* script_name, int is_ext);

#if defined(LL_PLAT_A)
MCNAPI int lre_js_is_ident_next(uint c);
#endif

MCNAPI void js_debugger_attach(
    ::JSRuntime* rt,
    int          perform_handshake,
    char const*  target_module_uuid,
    uint64 (*transport_read)(void*, char*, uint64),
    uint64 (*transport_write)(void*, char const*, uint64),
    uint64 (*transport_peek)(void*),
    void (*transport_close)(::JSRuntime*, void*),
    uint (*context_to_id)(::JSContext*, void*),
    char const* (*context_to_module_uuid)(::JSContext*, void*),
    char const* (*to_type_name)(::JSContext*, ::JSValue),
    void (*notify_resume)(void*),
    void (*message_handler)(void*, char const*, uint64),
    int (*validate_path)(void*, char const*),
    void* udata
);

MCNAPI void js_debugger_check(::JSContext* ctx, uchar const* cur_pc);

#if defined(LL_PLAT_A)
MCNAPI void js_debugger_context_event(::JSContext* ctx, char const* reason);
#endif

MCNAPI void js_debugger_cooperate(::JSContext* ctx);

MCNAPI void js_debugger_exception(::JSContext* ctx);

MCNAPI int js_debugger_file_breakpoints(
    ::JSContext* ctx,
    char const*  filepath,
    uint**       out_breakpoints_buffer,
    uint*        out_breakpoints_count
);

MCNAPI void js_debugger_free(::JSRuntime* rt, ::JSDebuggerInfo* info);

MCNAPI void js_debugger_free_context(::JSContext* ctx);

#if defined(LL_PLAT_A)
MCNAPI int js_debugger_get_frame(::JSContext* ctx, ::JSValue args);
#endif

MCNAPI int js_debugger_is_transport_connected(::JSRuntime* rt);

MCNAPI void js_debugger_new_context(::JSContext* ctx);

MCNAPI void js_debugger_pump_messages(::JSRuntime* rt, ::JSContext* target_ctx);

#if defined(LL_PLAT_A)
MCNAPI void js_debugger_set_value(
    ::JSContext*      ctx,
    ::JSDebuggerInfo* info,
    ::JSValue         var_val,
    ::JSValue         var,
    char const*       value_property
);

MCNAPI void js_debugger_set_variable_reference(
    ::JSContext*              ctx,
    ::DebuggerSuspendedState* state,
    ::JSValue                 variable_json,
    ::JSValue                 var_val,
    ::JSValue                 var_this
);

MCNAPI void
js_debugger_set_variable_type(::JSContext* ctx, ::DebuggerSuspendedState* state, ::JSValue var, ::JSValue var_val);

MCNAPI ::JSValue js_get_scopes(::JSContext* ctx, int frame);

MCNAPI int js_process_debugger_messages(::JSDebuggerInfo* info, ::JSContext* ctx, uchar const* cur_pc);

MCNAPI void js_send_stopped_event(::JSDebuggerInfo* info, ::JSContext* ctx, char const* reason);

MCNAPI int js_transport_read_message(::JSDebuggerInfo* info, ::JSRuntime* rt);
#endif

MCNAPI int JS_AddRequiredModule(::JSContext* ctx, ::JSModuleDef* m, char const* name_str);

MCNAPI ::JSValue JS_FreezeObjectValue(::JSContext* ctx, ::JSValue val);

MCNAPI uint64 JS_GetMemoryUsage(::JSRuntime* rt);

MCNAPI ::JSContext* JS_GetPendingJobContext(::JSRuntime* rt);

MCNAPI ::JSTypedArrayEnum JS_GetTypedArrayEnum(::JSContext* ctx, ::JSValue val);

MCNAPI void JS_IgnoreStackOverflow(::JSContext* ctx, int value);

MCNAPI int JS_IsGenerator(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsPromise(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsTypedArray(::JSContext* ctx, ::JSValue val);

MCNAPI void JS_ReleaseUnusedClassIDs(::JSRuntime* rt);

MCNAPI void JS_SetInterruptHandlerEx(::JSRuntime* rt, int (*cb)(::JSContext*, void*), void* opaque, uint counter_init);

MCNAPI int JS_SetIterator(::JSContext* ctx, ::JSValue this_obj, ::JSValue val);

MCNAPI void JS_SetOutOfMemoryHandler(::JSRuntime* rt, void (*cb)(::JSContext*, void*), void* opaque);

MCNAPI void JS_SetStackOverflowHandler(::JSRuntime* rt, int (*cb)(::JSContext*, void*), void* opaque);

MCNAPI void JS_StartProfiler(::JSRuntime* rt);

MCNAPI void JS_StopProfiler(::JSRuntime* rt, ::JS_ProfilerContext profiler_context);

MCNAPI void JS_SuppressDebuggerException(::JSRuntime* rt, int value);

MCNAPI ::JSValue js_debugger_build_backtrace(::JSContext* ctx, uchar const* cur_pc);

MCNAPI int js_debugger_check_breakpoint(::JSContext* ctx, uint current_dirty, uchar const* cur_pc);

MCNAPI ::JSValue js_debugger_closure_variables(::JSContext* ctx, int stack_index);

MCNAPI ::JSDebuggerLocation js_debugger_current_location(::JSContext* ctx, uchar const* cur_pc);

MCNAPI ::JSValue js_debugger_evaluate(::JSContext* ctx, int stack_index, ::JSValue expression);

MCNAPI ::JSDebuggerInfo* js_debugger_info(::JSRuntime* rt);

MCNAPI ::JSValue js_debugger_local_variables(::JSContext* ctx, int stack_index);

MCNAPI uint js_debugger_stack_depth(::JSContext* ctx);

#if defined(LL_PLAT_A)
MCNAPI void profile_add_sample(::JSProfile* profile, uint64 timestamp);
#endif

MCNAPI ::JSValue profile_create_node(
    ::JSProfile*    profile,
    ::JSContext*    ctx,
    ::JSValue       node_map,
    ::JSValue       nodes_val,
    uint            node_key,
    ::JSStackFrame* sf
);

MCNAPI uint profile_get_stack_hash(::JSContext* ctx, ::JSStackFrame* sf);

MCNAPI int profle_stack_id_to_node_idx(::JSContext* ctx, ::JSValue node_map, uint node_key);

MCNAPI void JS_AddIntrinsicBaseObjects(::JSContext* ctx, int enable_eval);

MCNAPI void JS_AddIntrinsicDate(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicMapSet(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicPromise(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicProxy(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicRegExp(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicTypedArrays(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicWeakRef(::JSContext* ctx);

MCNAPI int JS_AddModuleExport(::JSContext* ctx, ::JSModuleDef* m, char const* export_name);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ArraySpeciesCreate(::JSContext* ctx, ::JSValue obj, ::JSValue len_val);
#endif

MCNAPI int JS_AtomIsNumericIndex(::JSContext* ctx, uint atom);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_AtomIsNumericIndex1(::JSContext* ctx, uint atom);
#endif

MCNAPI char const* JS_AtomToCString(::JSContext* ctx, uint atom);

MCNAPI ::JSValue JS_AtomToString(::JSContext* ctx, uint atom);

MCNAPI ::JSValue JS_AtomToValue(::JSContext* ctx, uint atom);

#if defined(LL_PLAT_A)
MCNAPI int JS_AutoInitProperty(::JSContext* ctx, ::JSObject* p, uint prop, ::JSProperty* pr, ::JSShapeProperty* prs);
#endif

MCNAPI ::JSValue JS_Call(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv);

MCNAPI ::JSValue JS_CallConstructor(::JSContext* ctx, ::JSValue func_obj, int argc, ::JSValue* argv);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_CallConstructorInternal(
    ::JSContext* ctx,
    ::JSValue    func_obj,
    ::JSValue    new_target,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI ::JSValue JS_CallFree(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv);

MCNAPI ::JSValue JS_CallInternal(
    ::JSContext* caller_ctx,
    ::JSValue    func_obj,
    ::JSValue    this_obj,
    ::JSValue    new_target,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI int JS_CheckBrand(::JSContext* ctx, ::JSValue obj, ::JSValue func);
#endif

MCNAPI void JS_ComputeMemoryUsage(::JSRuntime* rt, ::JSMemoryUsage* s);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ConcatString(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI ::JSValue JS_ConcatString3(::JSContext* ctx, char const* str1, ::JSValue str2, char const* str3);

MCNAPI int JS_ConcatStringInPlace(::JSContext* ctx, ::JSString* p1, ::JSValue op2);

MCNAPI int JS_CopyDataProperties(::JSContext* ctx, ::JSValue target, ::JSValue source, ::JSValue excluded, int setprop);

MCNAPI int JS_CopySubArray(::JSContext* ctx, ::JSValue obj, int64 to_pos, int64 from_pos, int64 count, int dir);

MCNAPI int JS_CreateProperty(
    ::JSContext* ctx,
    ::JSObject*  p,
    uint         prop,
    ::JSValue    val,
    ::JSValue    getter,
    ::JSValue    setter,
    int          flags
);
#endif

MCNAPI int JS_DefineProperty(
    ::JSContext* ctx,
    ::JSValue    this_obj,
    uint         prop,
    ::JSValue    val,
    ::JSValue    getter,
    ::JSValue    setter,
    int          flags
);

#if defined(LL_PLAT_A)
MCNAPI int JS_DefinePropertyDesc(::JSContext* ctx, ::JSValue obj, uint prop, ::JSValue desc, int flags);
#endif

MCNAPI int JS_DefinePropertyValue(::JSContext* ctx, ::JSValue this_obj, uint prop, ::JSValue val, int flags);

MCNAPI int JS_DefinePropertyValueStr(::JSContext* ctx, ::JSValue this_obj, char const* prop, ::JSValue val, int flags);

MCNAPI int JS_DefinePropertyValueValue(::JSContext* ctx, ::JSValue this_obj, ::JSValue prop, ::JSValue val, int flags);

MCNAPI int JS_DeleteProperty(::JSContext* ctx, ::JSValue obj, uint prop, int flags);

MCNAPI int JS_DeletePropertyInt64(::JSContext* ctx, ::JSValue obj, int64 idx, int flags);

MCNAPI int
JS_EnqueueJob(::JSContext* ctx, ::JSValue (*job_func)(::JSContext*, int, ::JSValue*), int argc, ::JSValue* argv);

MCNAPI ::JSValue JS_Eval(::JSContext* ctx, char const* input, uint64 input_len, char const* filename, int eval_flags);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_EvalFunctionInternal(
    ::JSContext*    ctx,
    ::JSValue       fun_obj,
    ::JSValue       this_obj,
    ::JSVarRef**    var_refs,
    ::JSStackFrame* sf
);

MCNAPI ::JSValue JS_EvalObject(::JSContext* ctx, ::JSValue this_obj, ::JSValue val, int flags, int scope_idx);
#endif

MCNAPI int JS_ExecutePendingJob(::JSRuntime* rt, ::JSContext** pctx);

#if defined(LL_PLAT_A)
MCNAPI int64 JS_FlattenIntoArray(
    ::JSContext* ctx,
    ::JSValue    target,
    ::JSValue    source,
    int64        sourceLen,
    int64        targetIndex,
    int          depth,
    ::JSValue    mapperFunction,
    ::JSValue    thisArg
);
#endif

MCNAPI void JS_FreeAtom(::JSContext* ctx, uint v);

MCNAPI void JS_FreeCString(::JSContext* ctx, char const* ptr);

MCNAPI void JS_FreeContext(::JSContext* ctx);

MCNAPI void JS_FreeRuntime(::JSRuntime* rt);

MCNAPI uchar* JS_GetArrayBuffer(::JSContext* ctx, uint64* psize, ::JSValue obj);

MCNAPI ::JSValue JS_GetClassProto(::JSContext* ctx, uint class_id);

MCNAPI void* JS_GetContextOpaque(::JSContext* ctx);

MCNAPI ::JSValue JS_GetException(::JSContext* ctx);

#if defined(LL_PLAT_A)
MCNAPI ::JSContext* JS_GetFunctionRealm(::JSContext* ctx, ::JSValue func_obj);
#endif

MCNAPI ::JSValue JS_GetGlobalObject(::JSContext* ctx);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_GetIterator(::JSContext* ctx, ::JSValue obj, int is_async);
#endif

MCNAPI uint JS_GetModuleName(::JSContext* ctx, ::JSModuleDef* m);

#if defined(LL_PLAT_A)
MCNAPI int JS_GetOwnPropertyInternal(::JSContext* ctx, ::JSPropertyDescriptor* desc, ::JSObject* p, uint prop);
#endif

MCNAPI int JS_GetOwnPropertyNames(::JSContext* ctx, ::JSPropertyEnum** ptab, uint* plen, ::JSValue obj, int flags);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_GetOwnPropertyNames2(::JSContext* ctx, ::JSValue obj1, int flags, int kind);

MCNAPI int
JS_GetOwnPropertyNamesInternal(::JSContext* ctx, ::JSPropertyEnum** ptab, uint* plen, ::JSObject* p, int flags);

MCNAPI ::JSValue JS_GetPropertyInt64(::JSContext* ctx, ::JSValue obj, int64 idx);
#endif

MCNAPI ::JSValue
JS_GetPropertyInternal(::JSContext* ctx, ::JSValue obj, uint prop, ::JSValue this_obj, int throw_ref_error);

MCNAPI ::JSValue JS_GetPropertyStr(::JSContext* ctx, ::JSValue this_obj, char const* prop);

MCNAPI ::JSValue JS_GetPropertyUint32(::JSContext* ctx, ::JSValue this_obj, uint idx);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_GetPropertyValue(::JSContext* ctx, ::JSValue this_obj, ::JSValue prop);
#endif

MCNAPI ::JSValue JS_GetPrototype(::JSContext* ctx, ::JSValue obj);

MCNAPI ::JSRuntime* JS_GetRuntime(::JSContext* ctx);

MCNAPI void* JS_GetRuntimeOpaque(::JSRuntime* rt);

MCNAPI ::JSValue JS_GetTypedArrayBuffer(
    ::JSContext* ctx,
    ::JSValue    obj,
    uint64*      pbyte_offset,
    uint64*      pbyte_length,
    uint64*      pbytes_per_element
);

MCNAPI int JS_HasProperty(::JSContext* ctx, ::JSValue obj, uint prop);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_InstantiateFunctionListItem2(::JSContext* ctx, ::JSObject* p, uint atom, void* opaque);
#endif

MCNAPI ::JSValue JS_Invoke(::JSContext* ctx, ::JSValue this_val, uint atom, int argc, ::JSValue* argv);

MCNAPI int JS_IsArray(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsError(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsExtensible(::JSContext* ctx, ::JSValue obj);

MCNAPI int JS_IsFunction(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsInstanceOf(::JSContext* ctx, ::JSValue val, ::JSValue obj);

MCNAPI int JS_IsJobPending(::JSRuntime* rt);

#if defined(LL_PLAT_A)
MCNAPI int JS_IteratorClose(::JSContext* ctx, ::JSValue enum_obj, int is_exception_pending);

MCNAPI ::JSValue JS_IteratorGetCompleteValue(::JSContext* ctx, ::JSValue obj, int* pdone);

MCNAPI ::JSValue
JS_IteratorNext2(::JSContext* ctx, ::JSValue enum_obj, ::JSValue method, int argc, ::JSValue* argv, int* pdone);
#endif

MCNAPI ::JSValue JS_JSONStringify(::JSContext* ctx, ::JSValue obj, ::JSValue replacer, ::JSValue space0);

#if defined(LL_PLAT_A)
MCNAPI void
JS_LoadModuleInternal(::JSContext* ctx, char const* basename, char const* filename, ::JSValue* resolving_funcs);
#endif

MCNAPI ::JSValue JS_NewArray(::JSContext* ctx);

MCNAPI ::JSValue JS_NewArrayBufferCopy(::JSContext* ctx, uchar const* buf, uint64 len);

MCNAPI uint JS_NewAtom(::JSContext* ctx, char const* str);

#if defined(LL_PLAT_A)
MCNAPI uint JS_NewAtomInt64(::JSContext* ctx, int64 n);
#endif

MCNAPI uint JS_NewAtomLen(::JSContext* ctx, char const* str, uint64 len);

#if defined(LL_PLAT_A)
MCNAPI uint JS_NewAtomStr(::JSContext* ctx, ::JSString* p);
#endif

MCNAPI ::JSValue JS_NewAtomString(::JSContext* ctx, char const* str);

MCNAPI uint JS_NewAtomUInt32(::JSContext* ctx, uint n);

MCNAPI ::JSValue JS_NewBigInt64(::JSContext* ctx, int64 v);

MCNAPI ::JSValue JS_NewBigUint64(::JSContext* ctx, uint64 v);

MCNAPI ::JSValue JS_NewCFunction2(
    ::JSContext* ctx,
    ::JSValue (*func)(::JSContext*, ::JSValue, int, ::JSValue*),
    char const*       name,
    int               length,
    ::JSCFunctionEnum cproto,
    int               magic
);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_NewCFunction3(
    ::JSContext* ctx,
    ::JSValue (*func)(::JSContext*, ::JSValue, int, ::JSValue*),
    char const*       name,
    int               length,
    ::JSCFunctionEnum cproto,
    int               magic,
    ::JSValue         proto_val
);
#endif

MCNAPI ::JSValue JS_NewCFunctionData(
    ::JSContext* ctx,
    ::JSValue (*func)(::JSContext*, ::JSValue, int, ::JSValue*, int, ::JSValue*),
    int        length,
    int        magic,
    int        data_len,
    ::JSValue* data
);

MCNAPI ::JSModuleDef* JS_NewCModule(::JSContext* ctx, char const* name_str, int (*func)(::JSContext*, ::JSModuleDef*));

MCNAPI int JS_NewClass(::JSRuntime* rt, uint class_id, ::JSClassDef const* class_def);

#if defined(LL_PLAT_A)
MCNAPI int JS_NewClass1(::JSRuntime* rt, uint class_id, ::JSClassDef const* class_def, uint name);
#endif

MCNAPI uint JS_NewClassID(::JSRuntime* rt, uint* pclass_id);

MCNAPI ::JSContext* JS_NewContext(::JSRuntime* rt, int enable_eval);

MCNAPI ::JSContext* JS_NewContextRaw(::JSRuntime* rt);

#if defined(LL_PLAT_A)
MCNAPI void JS_NewGlobalCConstructor2(::JSContext* ctx, ::JSValue func_obj, char const* name, ::JSValue proto);
#endif

MCNAPI ::JSValue JS_NewObject(::JSContext* ctx);

MCNAPI ::JSValue JS_NewObjectClass(::JSContext* ctx, int class_id);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_NewObjectFromShape(::JSContext* ctx, ::JSShape* sh, uint class_id);
#endif

MCNAPI ::JSValue JS_NewObjectProtoClass(::JSContext* ctx, ::JSValue proto_val, uint class_id);

MCNAPI ::JSValue JS_NewPromiseCapability(::JSContext* ctx, ::JSValue* resolving_funcs);

MCNAPI ::JSRuntime* JS_NewRuntime();

MCNAPI ::JSRuntime* JS_NewRuntime2(::JSMallocFunctions const* mf, void* opaque);

MCNAPI ::JSValue JS_NewStringLen(::JSContext* ctx, char const* buf, uint64 buf_len);

MCNAPI ::JSValue JS_NewTypedArray(::JSContext* ctx, int argc, ::JSValue* argv, ::JSTypedArrayEnum type);

#if defined(LL_PLAT_A)
MCNAPI int JS_ObjectDefineProperties(::JSContext* ctx, ::JSValue obj, ::JSValue properties);

MCNAPI int JS_OrdinaryIsInstanceOf(::JSContext* ctx, ::JSValue val, ::JSValue obj);
#endif

MCNAPI ::JSValue JS_ParseJSON(::JSContext* ctx, char const* buf, uint64 buf_len, char const* filename);

MCNAPI int JS_PreventExtensions(::JSContext* ctx, ::JSValue obj);

MCNAPI ::JSValue JS_PromiseResult(::JSContext* ctx, ::JSValue promise);

MCNAPI ::JSPromiseStateEnum JS_PromiseState(::JSContext* ctx, ::JSValue promise);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_RegExpDelete(::JSContext* ctx, ::JSValue this_val, ::JSValue arg);

MCNAPI ::JSValue JS_RegExpExec(::JSContext* ctx, ::JSValue r, ::JSValue s);
#endif

MCNAPI void JS_RunGC(::JSRuntime* rt);

MCNAPI void JS_SetClassProto(::JSContext* ctx, uint class_id, ::JSValue obj);

MCNAPI void JS_SetConstructor(::JSContext* ctx, ::JSValue func_obj, ::JSValue proto);

#if defined(LL_PLAT_A)
MCNAPI void JS_SetConstructor2(::JSContext* ctx, ::JSValue func_obj, ::JSValue proto, int proto_flags, int ctor_flags);
#endif

MCNAPI void JS_SetContextOpaque(::JSContext* ctx, void* opaque);

#if defined(LL_PLAT_A)
MCNAPI int JS_SetGlobalVar(::JSContext* ctx, uint prop, ::JSValue val, int flag);
#endif

MCNAPI void JS_SetHostPromiseRejectionTracker(
    ::JSRuntime* rt,
    void (*cb)(::JSContext*, ::JSValue, ::JSValue, int, void*),
    void* opaque
);

MCNAPI void JS_SetInterruptHandler(::JSRuntime* rt, int (*cb)(::JSContext*, void*), void* opaque);

MCNAPI void JS_SetMaxStackSize(::JSRuntime* rt, uint64 stack_size);

MCNAPI void JS_SetMemoryLimit(::JSRuntime* rt, uint64 limit, uint64 soft_limit, uint64 gc_threshold_limit);

MCNAPI int JS_SetModuleExport(::JSContext* ctx, ::JSModuleDef* m, char const* export_name, ::JSValue val);

MCNAPI void JS_SetModuleLoaderFunc(
    ::JSRuntime* rt,
    char* (*module_normalize)(::JSContext*, char const*, char const*, void*),
    ::JSModuleDef* (*module_loader)(::JSContext*, char const*, void*),
    int (*module_import_allowed)(::JSContext*, char const*, char const*, void*),
    void* opaque
);

MCNAPI void JS_SetPropertyFunctionList(::JSContext* ctx, ::JSValue obj, ::JSCFunctionListEntry const* tab, int len);

MCNAPI int JS_SetPropertyInt64(::JSContext* ctx, ::JSValue this_obj, int64 idx, ::JSValue val);

MCNAPI int
JS_SetPropertyInternal(::JSContext* ctx, ::JSValue obj, uint prop, ::JSValue val, ::JSValue this_obj, int flags);

MCNAPI int JS_SetPropertyStr(::JSContext* ctx, ::JSValue this_obj, char const* prop, ::JSValue val);

MCNAPI int JS_SetPropertyUint32(::JSContext* ctx, ::JSValue this_obj, uint idx, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI int JS_SetPropertyValue(::JSContext* ctx, ::JSValue this_obj, ::JSValue prop, ::JSValue val, int flags);
#endif

MCNAPI int JS_SetPrototype(::JSContext* ctx, ::JSValue obj, ::JSValue proto_val);

#if defined(LL_PLAT_A)
MCNAPI int JS_SetPrototypeInternal(::JSContext* ctx, ::JSValue obj, ::JSValue proto_val, int throw_flag);
#endif

MCNAPI void JS_SetRuntimeOpaque(::JSRuntime* rt, void* opaque);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_SpeciesConstructor(::JSContext* ctx, ::JSValue obj, ::JSValue defaultConstructor);

MCNAPI ::JSValue JS_StringToBigInt(::JSContext* ctx, ::JSValue val);
#endif

MCNAPI ::JSValue JS_Throw(::JSContext* ctx, ::JSValue obj);

MCNAPI ::JSValue JS_ThrowInternalError(::JSContext* ctx, char const* fmt, ...);

#if defined(LL_PLAT_A)
MCNAPI void JS_ThrowInterrupted(::JSContext* ctx);
#endif

MCNAPI ::JSValue JS_ThrowRangeError(::JSContext* ctx, char const* fmt, ...);

MCNAPI ::JSValue JS_ThrowReferenceError(::JSContext* ctx, char const* fmt, ...);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ThrowReferenceErrorNotDefined(::JSContext* ctx, uint name);

MCNAPI ::JSValue JS_ThrowReferenceErrorUninitialized(::JSContext* ctx, uint name);
#endif

MCNAPI ::JSValue JS_ThrowSyntaxError(::JSContext* ctx, char const* fmt, ...);

MCNAPI ::JSValue JS_ThrowTypeError(::JSContext* ctx, char const* fmt, ...);

#if defined(LL_PLAT_A)
MCNAPI int JS_ThrowTypeErrorOrFalse(::JSContext* ctx, int flags, char const* fmt, ...);

MCNAPI int JS_ThrowTypeErrorReadOnly(::JSContext* ctx, int flags, uint atom);

MCNAPI int JS_ToArrayLengthFree(::JSContext* ctx, uint* plen, ::JSValue val, int is_array_ctor);

MCNAPI int JS_ToBigInt64Free(::JSContext* ctx, int64* pres, ::JSValue val);

MCNAPI ::JSValue JS_ToBigIntFree(::JSContext* ctx, ::JSValue val);
#endif

MCNAPI int JS_ToBool(::JSContext* ctx, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI int JS_ToBoolFree(::JSContext* ctx, ::JSValue val);
#endif

MCNAPI char const* JS_ToCStringLen2(::JSContext* ctx, uint64* plen, ::JSValue val1, int cesu8);

MCNAPI int JS_ToFloat64(::JSContext* ctx, double* pres, ::JSValue val);

MCNAPI int JS_ToInt32(::JSContext* ctx, int* pres, ::JSValue val);

MCNAPI int JS_ToInt64(::JSContext* ctx, int64* pres, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ToLocaleStringFree(::JSContext* ctx, ::JSValue val);

MCNAPI ::JSValue JS_ToNumberHintFree(::JSContext* ctx, ::JSValue val, ::JSToNumberHintEnum flag);

MCNAPI ::JSValue JS_ToObject(::JSContext* ctx, ::JSValue val);

MCNAPI ::JSValue JS_ToPrimitiveFree(::JSContext* ctx, ::JSValue val, int hint);
#endif

MCNAPI ::JSValue JS_ToPropertyKey(::JSContext* ctx, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ToQuotedString(::JSContext* ctx, ::JSValue val1);
#endif

MCNAPI ::JSValue JS_ToString(::JSContext* ctx, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue JS_ToStringInternal(::JSContext* ctx, ::JSValue val, int is_ToPropertyKey);

MCNAPI int JS_TryGetPropertyInt64(::JSContext* ctx, ::JSValue obj, int64 idx, ::JSValue* pval);
#endif

MCNAPI void JS_UpdateStackTop(::JSRuntime* rt);

MCNAPI uint JS_ValueToAtom(::JSContext* ctx, ::JSValue val);

#if defined(LL_PLAT_A)
MCNAPI int add_closure_variables(::JSContext* ctx, ::JSFunctionDef* s, ::JSFunctionBytecode* b, int scope_idx);

MCNAPI ::JSExportEntry* add_export_entry2(
    ::JSContext*       ctx,
    ::JSParseState*    s,
    ::JSModuleDef*     m,
    uint               local_name,
    uint               export_name,
    ::JSExportTypeEnum export_type
);

MCNAPI int add_fast_array_element(::JSContext* ctx, ::JSObject* p, ::JSValue val, int flags);

MCNAPI int add_func_var(::JSContext* ctx, ::JSFunctionDef* fd, uint name);

MCNAPI ::JSGlobalVar* add_global_var(::JSContext* ctx, ::JSFunctionDef* s, uint name);

MCNAPI int add_import(::JSParseState* s, ::JSModuleDef* m, uint local_name, uint import_name);

MCNAPI ::JSProperty* add_property(::JSContext* ctx, ::JSObject* p, uint prop, int prop_flags);

MCNAPI int add_req_module_entry(::JSContext* ctx, ::JSModuleDef* m, uint module_name);

MCNAPI int add_scope_var(::JSContext* ctx, ::JSFunctionDef* fd, uint name, ::JSVarKindEnum var_kind);

MCNAPI int add_shape_property(::JSContext* ctx, ::JSShape** psh, ::JSObject* p, uint atom, int prop_flags);

MCNAPI int add_var(::JSContext* ctx, ::JSFunctionDef* fd, uint name);

MCNAPI int add_var_this(::JSContext* ctx, ::JSFunctionDef* fd);

MCNAPI void async_func_free(::JSRuntime* rt, ::JSAsyncFunctionState* s);

MCNAPI ::JSAsyncFunctionState*
async_func_init(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv);

MCNAPI ::JSValue async_func_resume(::JSContext* ctx, ::JSAsyncFunctionState* s);

MCNAPI ::JSValue* build_arg_list(::JSContext* ctx, uint* plen, ::JSValue array_arg);

MCNAPI void
build_backtrace(::JSContext* ctx, ::JSValue error_obj, char const* filename, int line_num, int backtrace_flags);

MCNAPI int call_setter(::JSContext* ctx, ::JSObject* setter, ::JSValue this_obj, ::JSValue val, int flags);

MCNAPI int check_define_prop_flags(int prop_flags, int flags);

MCNAPI int check_regexp_g_flag(::JSContext* ctx, ::JSValue regexp);

MCNAPI void close_scopes(::JSParseState* s, int scope, int scope_stop);

MCNAPI void close_var_refs(::JSRuntime* rt, ::JSStackFrame* sf);

MCNAPI int code_match(::CodeContext* s, int pos, ...);

MCNAPI int convert_fast_array_to_array(::JSContext* ctx, ::JSObject* p);

MCNAPI int cpool_add(::JSParseState* s, ::JSValue val);

MCNAPI int define_var(::JSParseState* s, ::JSFunctionDef* fd, uint name, ::JSVarDefEnum var_def_type);

MCNAPI int delete_property(::JSContext* ctx, ::JSObject* p, uint atom);

MCNAPI void emit_atom(::JSParseState* s, uint name);

MCNAPI int emit_break(::JSParseState* s, uint name, int is_cont);

MCNAPI void emit_class_field_init(::JSParseState* s);

MCNAPI void emit_class_init_end(::JSParseState* s, ::ClassFieldsDef* cf);

MCNAPI int emit_class_init_start(::JSParseState* s, ::ClassFieldsDef* cf);

MCNAPI int emit_goto(::JSParseState* s, int opcode, int label);

MCNAPI void emit_op(::JSParseState* s, uchar val);

MCNAPI int emit_push_const(::JSParseState* s, ::JSValue val, int as_atom);

MCNAPI void emit_return(::JSParseState* s, int hasval);

MCNAPI int exec_module_list_cmp(void const* p1, void const* p2, void* opaque);

MCNAPI int expand_fast_array(::JSContext* ctx, ::JSObject* p, uint new_len);

MCNAPI int exported_names_cmp(void const* p1, void const* p2, void* opaque);

MCNAPI uint find_atom(::JSContext* ctx, char const* name);

MCNAPI int find_line_num(::JSContext* ctx, ::JSFunctionBytecode* b, uint pc_value);

MCNAPI int find_var(::JSContext* ctx, ::JSFunctionDef* fd, uint name);

MCNAPI void free_bytecode_atoms(::JSRuntime* rt, uchar const* bc_buf, int bc_len, int use_short_opcodes);

MCNAPI void free_function_bytecode(::JSRuntime* rt, ::JSFunctionBytecode* b);

MCNAPI void free_object(::JSRuntime* rt, ::JSObject* p);

MCNAPI void free_property(::JSRuntime* rt, ::JSProperty* pr, int prop_flags);

MCNAPI void free_token(::JSParseState* s, ::JSToken* token);

MCNAPI void free_var_ref(::JSRuntime* rt, ::JSVarRef* var_ref);

MCNAPI void free_zero_refcount(::JSRuntime* rt);

MCNAPI void fulfill_or_reject_promise(::JSContext* ctx, ::JSValue promise, ::JSValue value, int is_reject);

MCNAPI int gather_available_ancestors(::JSContext* ctx, ::JSModuleDef* module, ::ExecModuleList* exec_list);

MCNAPI void gc_decref_child(::JSRuntime* rt, ::JSGCObjectHeader* p);

MCNAPI void gc_remove_weak_objects(::JSRuntime* rt);

MCNAPI void gc_scan_incref_child(::JSRuntime* rt, ::JSGCObjectHeader* p);

MCNAPI void gc_scan_incref_child2(::JSRuntime* rt, ::JSGCObjectHeader* p);

MCNAPI int get_closure_var2(
    ::JSContext*     ctx,
    ::JSFunctionDef* s,
    ::JSFunctionDef* fd,
    int              is_local,
    int              is_arg,
    int              var_idx,
    uint             var_name,
    int              is_const,
    int              is_lexical,
    ::JSVarKindEnum  var_kind
);

MCNAPI ::JSValue get_date_field(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI int get_date_fields(::JSContext* ctx, ::JSValue obj, double* fields, int is_local, int force);

MCNAPI ::JSValue get_date_string(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI int get_exported_names(::JSContext* ctx, ::GetExportNamesState* s, ::JSModuleDef* m, int from_star);

MCNAPI int
get_lvalue(::JSParseState* s, int* popcode, int* pscope, uint* pname, int* plabel, int* pdepth, int keep, int tok);

MCNAPI ::JSProxyData* get_proxy_method(::JSContext* ctx, ::JSValue* pmethod, ::JSValue obj, uint name);

MCNAPI uint hash_string_rope(::JSValue val, uint h);

MCNAPI int hex_decode(::JSContext* ctx, ::JSString* p, int k);

MCNAPI ::JSValue internalize_json_property(::JSContext* ctx, ::JSValue holder, uint name, ::JSValue reviver);

MCNAPI int is_let(::JSParseState* s, int decl_mask);

MCNAPI ::JSValue js_Date_UTC(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_Date_now(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_Date_parse(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_TA_cmp_float32(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_float64(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_generic(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_int16(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_int32(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_int64(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_int8(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_uint16(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_uint32(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_uint64(void const* a, void const* b, void* opaque);

MCNAPI int js_TA_cmp_uint8(void const* a, void const* b, void* opaque);

MCNAPI ::JSValue js_TA_get_float32(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_float64(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_int16(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_int32(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_int64(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_int8(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_uint16(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_uint32(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_uint64(::JSContext* ctx, void const* a);

MCNAPI ::JSValue js_TA_get_uint8(::JSContext* ctx, void const* a);

MCNAPI int js_add_slow(::JSContext* ctx, ::JSValue* sp);

MCNAPI ::JSValue js_aggregate_error_constructor(::JSContext* ctx, ::JSValue errors);

MCNAPI ::JSValue js_allocate_fast_array(::JSContext* ctx, int64 len);

MCNAPI int js_arguments_define_own_property(
    ::JSContext* ctx,
    ::JSValue    this_obj,
    uint         prop,
    ::JSValue    val,
    ::JSValue    getter,
    ::JSValue    setter,
    int          flags
);

MCNAPI ::JSValue js_array_at(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_buffer_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_buffer_constructor3(
    ::JSContext* ctx,
    ::JSValue    new_target,
    uint64       len,
    uint         class_id,
    uchar*       buf,
    void (*free_func)(::JSRuntime*, void*, void*),
    void* opaque,
    int   alloc_flag
);

MCNAPI void js_array_buffer_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void js_array_buffer_free(::JSRuntime* rt, void* opaque, void* ptr);

MCNAPI ::JSValue js_array_buffer_get_byteLength(::JSContext* ctx, ::JSValue this_val, int class_id);

MCNAPI ::JSValue js_array_buffer_isView(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_buffer_slice(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int class_id);

MCNAPI int js_array_cmp_generic(void const* a, void const* b, void* opaque);

MCNAPI ::JSValue js_array_concat(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_copyWithin(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_every(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int special);

MCNAPI ::JSValue js_array_fill(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_array_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_array_find(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int mode);

MCNAPI ::JSValue js_array_flatten(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int map);

MCNAPI ::JSValue js_array_from(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_from_iterator(::JSContext* ctx, uint* plen, ::JSValue obj, ::JSValue method);

MCNAPI ::JSValue js_array_includes(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_indexOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_isArray(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_array_iterator_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue
js_array_iterator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int* pdone, int magic);

MCNAPI ::JSValue js_array_join(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int toLocaleString);

MCNAPI ::JSValue js_array_lastIndexOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_array_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_array_of(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_pop(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int shift);

MCNAPI ::JSValue js_array_push(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int unshift);

MCNAPI ::JSValue js_array_reduce(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int special);

MCNAPI ::JSValue js_array_reverse(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_slice(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int splice);

MCNAPI ::JSValue js_array_sort(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_toReversed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_toSorted(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_toSpliced(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_array_with(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_async_from_sync_iterator_close_wrap(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI void js_async_from_sync_iterator_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_async_from_sync_iterator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue
js_async_from_sync_iterator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_async_from_sync_iterator_unwrap(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue
js_async_function_call(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv, int flags);

MCNAPI ::JSValue js_async_function_resolve_call(
    ::JSContext* ctx,
    ::JSValue    func_obj,
    ::JSValue    this_obj,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI void js_async_function_resolve_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void js_async_function_resume(::JSContext* ctx, ::JSAsyncFunctionState* s);

MCNAPI void js_async_generator_finalizer(::JSRuntime* rt, ::JSValue obj);

MCNAPI void js_async_generator_free(::JSRuntime* rt, ::JSAsyncGeneratorData* s);

MCNAPI ::JSValue js_async_generator_function_call(
    ::JSContext* ctx,
    ::JSValue    func_obj,
    ::JSValue    this_obj,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI void
js_async_generator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_async_generator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI void js_async_generator_resolve(::JSContext* ctx, ::JSAsyncGeneratorData* s, ::JSValue value, int done);

MCNAPI ::JSValue js_async_generator_resolve_function(
    ::JSContext* ctx,
    ::JSValue    this_obj,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI void
js_async_generator_resolve_or_reject(::JSContext* ctx, ::JSAsyncGeneratorData* s, ::JSValue result, int is_reject);

MCNAPI void js_async_generator_resume_next(::JSContext* ctx, ::JSAsyncGeneratorData* s);

MCNAPI ::JSValue js_async_module_execution_fulfilled(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_async_module_execution_rejected(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_atof(::JSContext* ctx, char const* str, char const** pp, int radix, int flags);

MCNAPI uint js_atom_concat_str(::JSContext* ctx, uint name, char const* str1);

MCNAPI ::JSBigInt* js_bigint_add(::JSContext* ctx, ::JSBigInt const* a, ::JSBigInt const* b, int b_neg);

MCNAPI ::JSValue js_bigint_asUintN(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int asIntN);

MCNAPI ::JSValue js_bigint_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSBigInt* js_bigint_divrem(::JSContext* ctx, ::JSBigInt const* a, ::JSBigInt const* b, int is_rem);

MCNAPI int js_bigint_float64_cmp(::JSContext* ctx, ::JSBigInt const* a, double b);

MCNAPI ::JSBigInt* js_bigint_mul(::JSContext* ctx, ::JSBigInt const* a, ::JSBigInt const* b);

MCNAPI ::JSBigInt* js_bigint_new(::JSContext* ctx, int len);

MCNAPI ::JSBigInt* js_bigint_not(::JSContext* ctx, ::JSBigInt const* a);

MCNAPI ::JSBigInt* js_bigint_shl(::JSContext* ctx, ::JSBigInt const* a, uint shift1);

MCNAPI ::JSValue js_bigint_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_bigint_to_string1(::JSContext* ctx, ::JSValue val, int radix);

MCNAPI ::JSValue js_bigint_valueOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_binary_arith_slow(::JSContext* ctx, ::JSValue* sp, ::OPCodeEnum op);

MCNAPI int js_binary_logic_slow(::JSContext* ctx, ::JSValue* sp, ::OPCodeEnum op);

MCNAPI ::JSValue js_boolean_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_boolean_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_boolean_valueOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_bound_function_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_bound_function_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void js_bytecode_function_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_bytecode_function_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue
js_c_function_data_call(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_val, int argc, ::JSValue* argv, int flags);

MCNAPI void js_c_function_data_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_c_function_data_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void js_c_function_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue
js_call_bound_function(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv, int flags);

MCNAPI ::JSValue
js_call_c_function(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv, int flags);

MCNAPI ::JSShape* js_clone_shape(::JSContext* ctx, ::JSShape* sh1);

MCNAPI ::JSValue js_closure(::JSContext* ctx, ::JSValue bfunc, ::JSVarRef** cur_var_refs, ::JSStackFrame* sf);

MCNAPI ::JSValue js_closure2(
    ::JSContext*          ctx,
    ::JSValue             func_obj,
    ::JSFunctionBytecode* b,
    ::JSVarRef**          cur_var_refs,
    ::JSStackFrame*       sf
);

MCNAPI int js_compare_bigint(::JSContext* ctx, ::OPCodeEnum op, ::JSValue op1, ::JSValue op2);

MCNAPI ::JSValue js_compile_regexp(::JSContext* ctx, ::JSValue pattern, ::JSValue flags);

MCNAPI ::JSValue js_create_array(::JSContext* ctx, int len, ::JSValue* tab);

MCNAPI ::JSValue js_create_array_iterator(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_create_from_ctor(::JSContext* ctx, ::JSValue ctor, int class_id);

MCNAPI ::JSValue js_create_function(::JSContext* ctx, ::JSFunctionDef* fd);

MCNAPI ::JSValue js_create_iterator_result(::JSContext* ctx, ::JSValue val, int done);

MCNAPI ::JSValue js_create_map_iterator(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI int js_create_module_function(::JSContext* ctx, ::JSModuleDef* m);

MCNAPI ::JSVarRef* js_create_module_var(::JSContext* ctx, int is_lexical);

MCNAPI int js_create_resolving_functions(::JSContext* ctx, ::JSValue* resolving_funcs, ::JSValue promise);

MCNAPI ::JSValue
js_create_typed_array_iterator(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_dataview_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_dataview_getValue(::JSContext* ctx, ::JSValue this_obj, int argc, ::JSValue* argv, int class_id);

MCNAPI ::JSValue js_dataview_setValue(::JSContext* ctx, ::JSValue this_obj, int argc, ::JSValue* argv, int class_id);

MCNAPI ::JSValue js_date_Symbol_toPrimitive(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_getTime(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_getTimezoneOffset(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_setTime(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_setYear(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_date_toJSON(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_def_free(::JSMallocState* s, void* ptr);

MCNAPI void* js_def_malloc(::JSMallocState* s, uint64 size);

MCNAPI uint64 js_def_malloc_usable_size(::JSMallocState* s, void const* ptr);

MCNAPI void* js_def_realloc(::JSMallocState* s, void* ptr, uint64 size);

MCNAPI int js_define_var(::JSParseState* s, uint name, int tok);

MCNAPI ::JSValue js_dtoa2(::JSContext* ctx, double d, int radix, int n_digits, int flags);

MCNAPI ::JSValue js_dynamic_import_job(::JSContext* ctx, int argc, ::JSValue* argv);

MCNAPI void js_emit_spread_code(::JSParseState* s, int depth);

MCNAPI int js_eq_slow(::JSContext* ctx, ::JSValue* sp, int is_neq);

MCNAPI ::JSValue js_error_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_error_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_execute_sync_module(::JSContext* ctx, ::JSModuleDef* m, ::JSValue* pvalue);

MCNAPI ::JSValue js_finrec_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI void js_finrec_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_finrec_job(::JSContext* ctx, int argc, ::JSValue* argv);

MCNAPI void js_finrec_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_finrec_register(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_finrec_unregister(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_for_in_iterator_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_for_in_iterator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI void js_free_desc(::JSContext* ctx, ::JSPropertyDescriptor* desc);

MCNAPI void js_free_function_def(::JSContext* ctx, ::JSFunctionDef* fd);

MCNAPI void js_free_module_def(::JSContext* ctx, ::JSModuleDef* m);
#endif

MCNAPI void js_free_rt(::JSRuntime* rt, void* ptr);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue js_function_apply(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_function_bind(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_function_call(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_function_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_function_hasInstance(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_function_proto(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_function_proto_fileName(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_function_proto_lineNumber(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_function_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_generator_finalizer(::JSRuntime* rt, ::JSValue obj);

MCNAPI ::JSValue js_generator_function_call(
    ::JSContext* ctx,
    ::JSValue    func_obj,
    ::JSValue    this_obj,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI void js_generator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue
js_generator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int* pdone, int magic);

MCNAPI int js_get_length64(::JSContext* ctx, int64* pres, ::JSValue obj);

MCNAPI ::JSValue js_global_decodeURI(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int isComponent);

MCNAPI ::JSValue js_global_encodeURI(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int isComponent);

MCNAPI ::JSValue js_global_escape(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_global_eval(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_global_isFinite(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_global_isNaN(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_global_unescape(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSModuleDef* js_host_resolve_imported_module(::JSContext* ctx, char const* base_cname, char const* cname1);

MCNAPI int js_inner_module_evaluation(
    ::JSContext*    ctx,
    ::JSModuleDef*  m,
    int             index,
    ::JSModuleDef** pstack_top,
    ::JSValue*      pvalue
);

MCNAPI int js_inner_module_linking(::JSContext* ctx, ::JSModuleDef* m, ::JSModuleDef** pstack_top, int index);

MCNAPI ::JSValue js_instantiate_prototype(::JSContext* ctx, ::JSObject* p, uint atom, void* opaque);

MCNAPI int js_is_live_code(::JSParseState* s);

MCNAPI ::JSValue
js_json_check(::JSContext* ctx, ::JSONStringifyContext* jsc, ::JSValue holder, ::JSValue val, ::JSValue key);

MCNAPI ::JSValue js_json_parse(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_json_stringify(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_load_module_fulfilled(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_load_module_rejected(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);
#endif

MCNAPI void* js_malloc(::JSContext* ctx, uint64 size);

MCNAPI void* js_malloc_rt(::JSRuntime* rt, uint64 size);

#if defined(LL_PLAT_A)
MCNAPI uint64 js_malloc_usable_size_unknown(::JSMallocState* ms, void const* ptr);
#endif

MCNAPI void* js_mallocz(::JSContext* ctx, uint64 size);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue js_map_clear(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_map_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_map_delete(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI void js_map_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_map_forEach(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_map_get(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_map_get_size(::JSContext* ctx, ::JSValue this_val, int magic);

MCNAPI ::JSValue js_map_has(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI void js_map_iterator_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue
js_map_iterator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int* pdone, int magic);

MCNAPI void js_map_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_map_set(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_math_clz32(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI double js_math_fround(double a);

MCNAPI ::JSValue js_math_hypot(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_math_imul(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_math_min_max(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_math_random(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI double js_math_round(double a);

MCNAPI double js_math_sign(double a);

MCNAPI ::JSValue js_module_ns_autoinit(::JSContext* ctx, ::JSObject* p, uint atom, void* opaque);

MCNAPI int js_module_ns_has(::JSContext* ctx, ::JSValue obj, uint atom);

MCNAPI ::JSFunctionDef* js_new_function_def(
    ::JSContext*     ctx,
    ::JSFunctionDef* parent,
    int              is_eval,
    int              is_func_expr,
    char const*      filename,
    int              line_num
);

MCNAPI ::JSModuleDef* js_new_module_def(::JSContext* ctx, uint name);

MCNAPI ::JSValue js_new_promise_capability(::JSContext* ctx, ::JSValue* resolving_funcs, ::JSValue ctor);

MCNAPI ::JSValue js_new_string_char(::JSContext* ctx, ushort c);

MCNAPI ::JSValue js_new_string_rope(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI ::JSValue js_number_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_isFinite(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_isInteger(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_isNaN(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_isSafeInteger(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_toExponential(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_toFixed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_toPrecision(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_number_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_number_valueOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_obj_to_desc(::JSContext* ctx, ::JSPropertyDescriptor* d, ::JSValue desc);

MCNAPI ::JSValue js_object___defineGetter__(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_object___getClass(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_object___lookupGetter__(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int setter);

MCNAPI ::JSValue js_object_assign(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_create(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_object_data_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void js_object_data_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_object_defineProperties(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_defineProperty(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_object_fromEntries(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_object_getOwnPropertyDescriptor(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_object_getOwnPropertyDescriptors(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_getOwnPropertyNames(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_getOwnPropertySymbols(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_getPrototypeOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_object_get___proto__(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_object_groupBy(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int is_map);

MCNAPI ::JSValue js_object_hasOwn(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_hasOwnProperty(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_is(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_isExtensible(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int reflect);

MCNAPI ::JSValue js_object_isPrototypeOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_isSealed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int is_frozen);

MCNAPI ::JSValue js_object_keys(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int kind);

MCNAPI ::JSValue
js_object_preventExtensions(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int reflect);

MCNAPI ::JSValue js_object_propertyIsEnumerable(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_seal(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int freeze_flag);

MCNAPI ::JSValue js_object_setPrototypeOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_set___proto__(::JSContext* ctx, ::JSValue this_val, ::JSValue proto);

MCNAPI ::JSValue js_object_toLocaleString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_object_valueOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_parseFloat(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_parseInt(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_parse_assign_expr2(::JSParseState* s, int parse_flags);

MCNAPI int js_parse_block(::JSParseState* s);

MCNAPI int js_parse_check_duplicate_parameter(::JSParseState* s, uint name);

MCNAPI int js_parse_class(::JSParseState* s, int is_class_expr, ::JSParseExportEnum export_flag);

MCNAPI int js_parse_class_default_ctor(::JSParseState* s, int has_super, ::JSFunctionDef** pfd);

MCNAPI int js_parse_destructuring_element(
    ::JSParseState* s,
    int             tok,
    int             is_arg,
    int             hasval,
    int             has_ellipsis,
    int             allow_initializer,
    int             export_flag
);

MCNAPI int js_parse_directives(::JSParseState* s);
#endif

MCNAPI int js_parse_error(::JSParseState* s, char const* fmt, ...);

#if defined(LL_PLAT_A)
MCNAPI int js_parse_expect_semi(::JSParseState* s);

MCNAPI int js_parse_expr2(::JSParseState* s, int parse_flags);

MCNAPI int js_parse_expr_binary(::JSParseState* s, int level, int parse_flags);

MCNAPI int js_parse_expr_paren(::JSParseState* s);

MCNAPI int js_parse_for_in_of(::JSParseState* s, int label_name, int is_async);

MCNAPI uint js_parse_from_clause(::JSParseState* s);

MCNAPI int js_parse_function_check_names(::JSParseState* s, ::JSFunctionDef* fd, uint func_name);

MCNAPI int js_parse_logical_and_or(::JSParseState* s, int op, int parse_flags);

MCNAPI int js_parse_postfix_expr(::JSParseState* s, int parse_flags);

MCNAPI int js_parse_program(::JSParseState* s);

MCNAPI int js_parse_property_name(::JSParseState* s, uint* pname, int allow_method, int allow_var, int allow_private);

MCNAPI int js_parse_regexp(::JSParseState* s);

MCNAPI int js_parse_skip_parens_token(::JSParseState* s, int* pbits, int no_line_terminator);

MCNAPI int js_parse_source_element(::JSParseState* s);

MCNAPI int js_parse_statement_or_decl(::JSParseState* s, int decl_mask);

MCNAPI int
js_parse_string(::JSParseState* s, int sep, int do_throw, uchar const* p, ::JSToken* token, uchar const** pp);

MCNAPI int js_parse_template(::JSParseState* s, int call, int* argc);

MCNAPI int js_parse_template_part(::JSParseState* s, uchar const* p);

MCNAPI int js_parse_unary(::JSParseState* s, int parse_flags);

MCNAPI int js_parse_var(::JSParseState* s, int parse_flags, int tok, int export_flag);

MCNAPI double js_pow(double a, double b);

MCNAPI ::JSValue js_promise_all(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_promise_all_resolve_element(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_promise_catch(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_promise_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_promise_executor(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic, ::JSValue* func_data);

MCNAPI void js_promise_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_promise_finally(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_promise_finally_thrower(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_promise_finally_value_thunk(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI void js_promise_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_promise_race(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_promise_resolve(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_promise_resolve_function_call(
    ::JSContext* ctx,
    ::JSValue    func_obj,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          flags
);

MCNAPI void js_promise_resolve_function_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_promise_resolve_thenable_job(::JSContext* ctx, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_promise_then(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_promise_then_finally_func(
    ::JSContext* ctx,
    ::JSValue    this_val,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   func_data
);

MCNAPI ::JSValue js_promise_withResolvers(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_proxy_call(::JSContext* ctx, ::JSValue func_obj, ::JSValue this_obj, int argc, ::JSValue* argv, int flags);

MCNAPI ::JSValue js_proxy_constructor(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_proxy_define_own_property(
    ::JSContext* ctx,
    ::JSValue    obj,
    uint         prop,
    ::JSValue    val,
    ::JSValue    getter,
    ::JSValue    setter,
    int          flags
);

MCNAPI int js_proxy_delete_property(::JSContext* ctx, ::JSValue obj, uint atom);

MCNAPI void js_proxy_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_proxy_get(::JSContext* ctx, ::JSValue obj, uint atom, ::JSValue receiver);

MCNAPI ::JSValue js_proxy_getPrototypeOf(::JSContext* ctx, ::JSValue obj);

MCNAPI int js_proxy_get_own_property(::JSContext* ctx, ::JSPropertyDescriptor* pdesc, ::JSValue obj, uint prop);

MCNAPI int js_proxy_get_own_property_names(::JSContext* ctx, ::JSPropertyEnum** ptab, uint* plen, ::JSValue obj);

MCNAPI int js_proxy_has(::JSContext* ctx, ::JSValue obj, uint atom);

MCNAPI void js_proxy_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_proxy_revocable(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_proxy_revoke(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic, ::JSValue* func_data);

MCNAPI int js_proxy_set(::JSContext* ctx, ::JSValue obj, uint atom, ::JSValue value, ::JSValue receiver, int flags);

MCNAPI int js_proxy_setPrototypeOf(::JSContext* ctx, ::JSValue obj, ::JSValue proto_val, int throw_flag);
#endif

MCNAPI void* js_realloc(::JSContext* ctx, void* ptr, uint64 size);

MCNAPI void* js_realloc2(::JSContext* ctx, void* ptr, uint64 size, uint64* pslack);

MCNAPI void* js_realloc_rt(::JSRuntime* rt, void* ptr, uint64 size);

#if defined(LL_PLAT_A)
MCNAPI int js_rebalancee_string_rope_rec(::JSContext* ctx, ::JSValue* buckets, ::JSValue val);

MCNAPI ::JSValue js_reflect_apply(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_construct(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_deleteProperty(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_get(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_has(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_ownKeys(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_set(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_reflect_setPrototypeOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_Symbol_match(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_Symbol_matchAll(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_Symbol_replace(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_Symbol_search(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_Symbol_split(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_compile(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_constructor_internal(::JSContext* ctx, ::JSValue ctor, ::JSValue pattern, ::JSValue bc);

MCNAPI ::JSValue js_regexp_exec(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_regexp_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_regexp_get_flag(::JSContext* ctx, ::JSValue this_val, int mask);

MCNAPI ::JSValue js_regexp_get_flags(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_regexp_get_source(::JSContext* ctx, ::JSValue this_val);

MCNAPI void js_regexp_string_iterator_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI void
js_regexp_string_iterator_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue
js_regexp_string_iterator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int* pdone, int magic);

MCNAPI ::JSValue js_regexp_test(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_regexp_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_relational_slow(::JSContext* ctx, ::JSValue* sp, ::OPCodeEnum op);

MCNAPI ::JSResolveResultEnum js_resolve_export1(
    ::JSContext*      ctx,
    ::JSModuleDef**   pmodule,
    ::JSExportEntry** pme,
    ::JSModuleDef*    m,
    uint              export_name,
    ::JSResolveState* s
);

MCNAPI void
js_resolve_export_throw_error(::JSContext* ctx, ::JSResolveResultEnum res, ::JSModuleDef* m, uint export_name);

MCNAPI int js_resolve_module(::JSContext* ctx, ::JSModuleDef* m);

MCNAPI int js_shape_prepare_update(::JSContext* ctx, ::JSObject* p, ::JSShapeProperty** pprs);

MCNAPI ::JSValue js_shared_array_buffer_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI int js_shr_slow(::JSContext* ctx, ::JSValue* sp);

MCNAPI int js_strict_eq2(::JSContext* ctx, ::JSValue op1, ::JSValue op2, ::JSStrictEqModeEnum eq_mode);

MCNAPI ::JSValue js_string_CreateHTML(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_string___quote(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_charAt(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int is_at);

MCNAPI ::JSValue js_string_charCodeAt(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_codePointAt(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_concat(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI int js_string_define_own_property(
    ::JSContext* ctx,
    ::JSValue    this_obj,
    uint         prop,
    ::JSValue    val,
    ::JSValue    getter,
    ::JSValue    setter,
    int          flags
);

MCNAPI int js_string_delete_property(::JSContext* ctx, ::JSValue obj, uint prop);

MCNAPI ::JSValue js_string_fromCharCode(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_fromCodePoint(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_string_get_own_property(::JSContext* ctx, ::JSPropertyDescriptor* desc, ::JSValue obj, uint prop);

MCNAPI ::JSValue js_string_includes(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI ::JSValue js_string_indexOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int lastIndexOf);

MCNAPI ::JSValue js_string_isWellFormed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_string_iterator_next(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int* pdone, int magic);

MCNAPI ::JSValue js_string_localeCompare(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_match(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int atom);

MCNAPI ::JSValue js_string_normalize(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_pad(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int padEnd);

MCNAPI ::JSValue js_string_raw(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_repeat(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_replace(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int is_replaceAll);

MCNAPI int js_string_rope_compare(::JSContext* ctx, ::JSValue op1, ::JSValue op2, int eq_only);

MCNAPI ::JSValue js_string_slice(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_split(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_substr(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_substring(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_toLowerCase(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int to_lower);

MCNAPI ::JSValue js_string_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_toWellFormed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_string_trim(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);
#endif

MCNAPI char* js_strndup(::JSContext* ctx, char const* s, uint64 n);

#if defined(LL_PLAT_A)
MCNAPI ::JSValue js_sub_string(::JSContext* ctx, ::JSString* p, int start, int end);

MCNAPI ::JSValue js_symbol_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_symbol_for(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_symbol_get_description(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_symbol_keyFor(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_symbol_toString(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_symbol_valueOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_throw_type_error(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_at(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_base_constructor(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue
js_typed_array_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv, int classid);

MCNAPI ::JSValue js_typed_array_constructor_ta(::JSContext* ctx, ::JSValue new_target, ::JSValue src_obj, int classid);

MCNAPI ::JSValue js_typed_array_copyWithin(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_create(::JSContext* ctx, ::JSValue ctor, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_fill(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_typed_array_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI ::JSValue js_typed_array_find(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int mode);

MCNAPI ::JSValue js_typed_array_from(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_get_buffer(::JSContext* ctx, ::JSValue this_val, int is_dataview);

MCNAPI ::JSValue js_typed_array_get_byteLength(::JSContext* ctx, ::JSValue this_val, int is_dataview);

MCNAPI ::JSValue js_typed_array_get_byteOffset(::JSContext* ctx, ::JSValue this_val, int is_dataview);

MCNAPI ::JSValue js_typed_array_get_length(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_typed_array_get_toStringTag(::JSContext* ctx, ::JSValue this_val);

MCNAPI ::JSValue js_typed_array_indexOf(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int special);

MCNAPI ::JSValue
js_typed_array_join(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int toLocaleString);

MCNAPI void js_typed_array_mark(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue js_typed_array_of(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_reverse(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_set(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_slice(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_sort(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_subarray(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_toReversed(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_toSorted(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_typed_array_with(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_unary_arith_slow(::JSContext* ctx, ::JSValue* sp, ::OPCodeEnum op);

MCNAPI ::JSValue js_weakref_constructor(::JSContext* ctx, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue js_weakref_deref(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI void js_weakref_finalizer(::JSRuntime* rt, ::JSValue val);

MCNAPI int json_next_token(::JSParseState* s);

MCNAPI ::JSValue json_parse_value(::JSParseState* s);
#endif

MCNAPI int lre_check_stack_overflow(void* opaque, uint64 alloca_size);

MCNAPI int lre_check_timeout(void* opaque);

MCNAPI void* lre_realloc(void* opaque, void* ptr, uint64 size);

#if defined(LL_PLAT_A)
MCNAPI void map_delete_record(::JSRuntime* rt, ::JSMapState* s, ::JSMapRecord* mr);

MCNAPI ::JSMapRecord* map_find_record(::JSContext* ctx, ::JSMapState* s, ::JSValue key);

MCNAPI uint map_hash_key(::JSValue key, int hash_bits);

MCNAPI int new_label(::JSParseState* s);

MCNAPI int next_token(::JSParseState* s);

MCNAPI int num_keys_cmp(void const* p1, void const* p2, void* opaque);

MCNAPI int optimize_scope_make_global_ref(
    ::JSContext*     ctx,
    ::JSFunctionDef* s,
    ::DynBuf*        bc,
    uchar*           bc_buf,
    ::LabelSlot*     ls,
    int              pos_next,
    uint             var_name
);

MCNAPI int optimize_scope_make_ref(
    ::JSContext*     ctx,
    ::JSFunctionDef* s,
    ::DynBuf*        bc,
    uchar*           bc_buf,
    ::LabelSlot*     ls,
    int              pos_next,
    int              get_op,
    int              var_idx
);

MCNAPI void optional_chain_test(::JSParseState* s, int* poptional_chaining_label, int drop_count);

MCNAPI uint parse_ident(::JSParseState* s, uchar const** pp, int* pident_has_escape, int c, int is_private);

MCNAPI int
perform_promise_then(::JSContext* ctx, ::JSValue promise, ::JSValue* resolve_reject, ::JSValue* cap_resolving_funcs);

MCNAPI void pop_scope(::JSParseState* s);

MCNAPI void promise_reaction_data_free(::JSRuntime* rt, ::JSPromiseReactionData* rd);

MCNAPI ::JSValue promise_reaction_job(::JSContext* ctx, int argc, ::JSValue* argv);

MCNAPI int push_scope(::JSParseState* s);

MCNAPI void
put_lvalue(::JSParseState* s, int opcode, int scope, uint name, int label, ::PutLValueEnum special, int is_let);

MCNAPI void put_short_code(::DynBuf* bc_out, int op, int idx);

MCNAPI int remainingElementsCount_add(::JSContext* ctx, ::JSValue resolve_element_env, int addend);

MCNAPI int resize_properties(::JSContext* ctx, ::JSShape** psh, ::JSObject* p, uint count);

MCNAPI int resolve_labels(::JSContext* ctx, ::JSFunctionDef* s);

MCNAPI int resolve_pseudo_var(::JSContext* ctx, ::JSFunctionDef* s, uint var_name);

MCNAPI int resolve_scope_private_field1(
    ::JSContext*     ctx,
    int*             pis_ref,
    int*             pvar_kind,
    ::JSFunctionDef* s,
    uint             var_name,
    int              scope_level
);

MCNAPI int resolve_scope_var(
    ::JSContext*     ctx,
    ::JSFunctionDef* s,
    uint             var_name,
    int              scope_level,
    int              op,
    ::DynBuf*        bc,
    uchar*           bc_buf,
    ::LabelSlot*     ls,
    int              pos_next
);

MCNAPI int set_array_length(::JSContext* ctx, ::JSObject* p, ::JSValue val, int flags);

MCNAPI ::JSValue set_date_field(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv, int magic);

MCNAPI double set_date_fields(double* fields, int is_local);

MCNAPI void set_eval_ret_undefined(::JSParseState* s);

MCNAPI void set_object_name(::JSParseState* s, uint name);

MCNAPI int simple_next_token(uchar const** pp, int no_line_terminator);

MCNAPI int skip_dead_code(::JSFunctionDef* s, uchar const* bc_buf, int bc_len, int pos, int* linep);

MCNAPI int ss_check(::JSContext* ctx, ::StackSizeState* s, int pos, int op, int stack_len, int catch_pos);

MCNAPI int64 string_advance_index(::JSString* p, int64 index, int unicode);

MCNAPI int string_buffer_concat_value(::StringBuffer* s, ::JSValue v);

MCNAPI int string_buffer_concat_value_free(::StringBuffer* s, ::JSValue v);

MCNAPI ::JSValue string_buffer_end(::StringBuffer* s);

MCNAPI int string_buffer_fill(::StringBuffer* s, int c, int count);

MCNAPI int string_buffer_init2(::JSContext* ctx, ::StringBuffer* s, int size, int is_wide);

MCNAPI int string_buffer_putc16(::StringBuffer* s, uint c);

MCNAPI int string_buffer_putc8(::StringBuffer* s, uint c);

MCNAPI int string_buffer_realloc(::StringBuffer* s, int new_len, int c);

MCNAPI int string_buffer_widen(::StringBuffer* s, int size);

MCNAPI int string_buffer_write16(::StringBuffer* s, ushort const* p, int len);

MCNAPI int string_get_tzoffset(uchar const* sp, int* pp, int* tzp, int strict);

MCNAPI int string_indexof(::JSString* p1, ::JSString* p2, int from);

MCNAPI int string_rope_get(::JSValue val, uint idx);

MCNAPI int typed_array_init(::JSContext* ctx, ::JSValue obj, ::JSValue buffer, uint64 offset, uint64 len);

MCNAPI void update_token_ident(::JSParseState* s);

MCNAPI int validate_typed_array(::JSContext* ctx, ::JSValue this_val);

MCNAPI void var_object_test(
    ::JSContext*     ctx,
    ::JSFunctionDef* s,
    uint             var_name,
    int              op,
    ::DynBuf*        bc,
    int*             plabel_done,
    int              is_with
);
#endif

MCNAPI uint crc32c_value(uchar const* data, uint64 count);

MCNAPI void srtp_aes_encrypt(::v128_t* plaintext, ::srtp_aes_expanded_key_t const* exp_key);

MCNAPI ::srtp_err_status_t
srtp_aes_expand_encryption_key(uchar const* key, int key_len, ::srtp_aes_expanded_key_t* expanded_key);

#if defined(LL_PLAT_A)
MCNAPI void srtp_aes_icm_advance(::srtp_aes_icm_ctx_t* c);

MCNAPI ::srtp_err_status_t srtp_aes_icm_alloc(::srtp_cipher_t** c, int key_len, int tlen);

MCNAPI ::srtp_err_status_t srtp_aes_icm_context_init(void* cv, uchar const* key);

MCNAPI ::srtp_err_status_t srtp_aes_icm_dealloc(::srtp_cipher_t* c);

MCNAPI ::srtp_err_status_t srtp_aes_icm_encrypt(void* cv, uchar* buf, uint* enc_len);

MCNAPI ::srtp_err_status_t srtp_aes_icm_set_iv(void* cv, uchar* iv, ::srtp_cipher_direction_t direction);
#endif

MCNAPI ::srtp_err_status_t srtp_cipher_dealloc(::srtp_cipher_t* c);

MCNAPI ::srtp_err_status_t srtp_cipher_decrypt(::srtp_cipher_t* c, uchar* buffer, uint* num_octets_to_output);

MCNAPI ::srtp_err_status_t srtp_cipher_encrypt(::srtp_cipher_t* c, uchar* buffer, uint* num_octets_to_output);

MCNAPI int srtp_cipher_get_key_length(::srtp_cipher_t const* c);

MCNAPI ::srtp_err_status_t srtp_cipher_get_tag(::srtp_cipher_t* c, uchar* buffer, uint* tag_len);

MCNAPI ::srtp_err_status_t srtp_cipher_init(::srtp_cipher_t* c, uchar const* key);

MCNAPI ::srtp_err_status_t srtp_cipher_output(::srtp_cipher_t* c, uchar* buffer, uint* num_octets_to_output);

MCNAPI ::srtp_err_status_t srtp_cipher_set_aad(::srtp_cipher_t* c, uchar const* aad, uint aad_len);

MCNAPI ::srtp_err_status_t srtp_cipher_set_iv(::srtp_cipher_t* c, uchar* iv, int direction);

MCNAPI ::srtp_err_status_t srtp_cipher_type_self_test(::srtp_cipher_type_t const* ct);

MCNAPI ::srtp_err_status_t
srtp_cipher_type_test(::srtp_cipher_type_t const* ct, ::srtp_cipher_test_case_t const* test_data);

#if defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t srtp_null_cipher_alloc(::srtp_cipher_t** c, int key_len, int tlen);

MCNAPI ::srtp_err_status_t srtp_null_cipher_dealloc(::srtp_cipher_t* c);

MCNAPI ::srtp_err_status_t srtp_null_cipher_init(void* cv, uchar const* key);
#endif

MCNAPI int srtp_auth_get_key_length(::srtp_auth_t const* a);

MCNAPI int srtp_auth_get_prefix_length(::srtp_auth_t const* a);

MCNAPI int srtp_auth_get_tag_length(::srtp_auth_t const* a);

MCNAPI ::srtp_err_status_t srtp_auth_type_self_test(::srtp_auth_type_t const* at);

MCNAPI ::srtp_err_status_t srtp_auth_type_test(::srtp_auth_type_t const* at, ::srtp_auth_test_case_t const* test_data);

#if defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t srtp_hmac_alloc(::srtp_auth_t** a, int key_len, int out_len);

MCNAPI ::srtp_err_status_t
srtp_hmac_compute(void* statev, uchar const* message, int msg_octets, int tag_len, uchar* result);

MCNAPI ::srtp_err_status_t srtp_hmac_dealloc(::srtp_auth_t* a);

MCNAPI ::srtp_err_status_t srtp_hmac_init(void* statev, uchar const* key, int key_len);

MCNAPI ::srtp_err_status_t srtp_hmac_start(void* statev);

MCNAPI ::srtp_err_status_t srtp_hmac_update(void* statev, uchar const* message, int msg_octets);

MCNAPI ::srtp_err_status_t srtp_null_auth_alloc(::srtp_auth_t** a, int key_len, int out_len);

MCNAPI ::srtp_err_status_t srtp_null_auth_dealloc(::srtp_auth_t* a);
#endif

MCNAPI void srtp_sha1_core(uint const* M, uint* hash_value);

MCNAPI void srtp_sha1_final(::srtp_sha1_ctx_t* ctx, uint* output);

MCNAPI void srtp_sha1_init(::srtp_sha1_ctx_t* ctx);

MCNAPI void srtp_sha1_update(::srtp_sha1_ctx_t* ctx, uchar const* msg, int octets_in_msg);

MCNAPI void* srtp_crypto_alloc(uint64 size);

MCNAPI void srtp_crypto_free(void* ptr);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_alloc_auth(uint id, ::srtp_auth_t** ap, int key_len, int tag_len);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_alloc_cipher(uint id, ::srtp_cipher_t** cp, int key_len, int tag_len);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_init();

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_load_auth_type(::srtp_auth_type_t const* new_at, uint id);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_load_cipher_type(::srtp_cipher_type_t const* new_ct, uint id);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_load_debug_module(::srtp_debug_module_t* new_dm);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_shutdown();

MCNAPI ::srtp_err_status_t srtp_replace_auth_type(::srtp_auth_type_t const* new_at, uint id);

MCNAPI void srtp_err_report(::srtp_err_reporting_level_t level, char const* format, ...);

MCNAPI ::srtp_err_status_t srtp_err_reporting_init();

MCNAPI ::srtp_err_status_t srtp_install_err_report_handler(void (*func)(::srtp_err_reporting_level_t, char const*));

MCNAPI ::srtp_err_status_t srtp_key_limit_clone(::srtp_key_limit_ctx_t* original, ::srtp_key_limit_ctx_t** new_key);

MCNAPI ::srtp_err_status_t srtp_key_limit_set(::srtp_key_limit_ctx_t* key, uint64 const s);

MCNAPI ::srtp_key_event_t srtp_key_limit_update(::srtp_key_limit_ctx_t* key);

#if !defined(LL_PLAT_A)
MCNAPI int bitvector_alloc(::bitvector_t* v, uint length);
#endif

MCNAPI void bitvector_dealloc(::bitvector_t* v);

MCNAPI void bitvector_left_shift(::bitvector_t* x, int shift);

MCNAPI void bitvector_set_to_zero(::bitvector_t* x);

MCNAPI void octet_string_set_to_zero(void* s, uint64 len);

MCNAPI char* srtp_octet_string_hex_string(void const* s, int length);

MCNAPI int srtp_octet_string_is_eq(uchar* a, uchar* b, int len);

MCNAPI void v128_copy_octet_string(::v128_t* x, uchar const* s);

MCNAPI char* v128_hex_string(::v128_t* x);

MCNAPI void v128_left_shift(::v128_t* x, int shift);

MCNAPI ::srtp_err_status_t srtp_rdb_add_index(::srtp_rdb_t* rdb, uint p_index);

MCNAPI ::srtp_err_status_t srtp_rdb_check(::srtp_rdb_t const* rdb, uint p_index);

MCNAPI uint srtp_rdb_get_value(::srtp_rdb_t const* rdb);

MCNAPI ::srtp_err_status_t srtp_rdb_increment(::srtp_rdb_t* rdb);

MCNAPI ::srtp_err_status_t srtp_rdb_init(::srtp_rdb_t* rdb);

MCNAPI ::srtp_err_status_t srtp_rdbx_add_index(::srtp_rdbx_t* rdbx, int delta);

MCNAPI ::srtp_err_status_t srtp_rdbx_check(::srtp_rdbx_t const* rdbx, int delta);

MCNAPI ::srtp_err_status_t srtp_rdbx_dealloc(::srtp_rdbx_t* rdbx);

MCNAPI int srtp_rdbx_estimate_index(::srtp_rdbx_t const* rdbx, uint64* guess, ushort s);

MCNAPI LL_PLATVAL_CA(uint, uint64) srtp_rdbx_get_window_size(::srtp_rdbx_t const* rdbx);

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t srtp_rdbx_init(::srtp_rdbx_t* rdbx, uint ws);
#endif

MCNAPI ::srtp_err_status_t srtp_rdbx_set_roc_seq(::srtp_rdbx_t* rdbx, uint roc, ushort seq);

#if defined(LL_PLAT_A)
MCNAPI int base_key_length(::srtp_cipher_type_t const* cipher, int key_length);
#endif

MCNAPI ::srtp_err_status_t srtp_add_stream(::srtp_ctx_t_* session, ::srtp_policy_t const* policy);

#if defined(LL_PLAT_A)
MCNAPI void srtp_calc_aead_iv(::srtp_session_keys_t* session_keys, ::v128_t* iv, uint64* seq, ::srtp_hdr_t* hdr);

MCNAPI ::srtp_err_status_t
srtp_calc_aead_iv_srtcp(::srtp_session_keys_t* session_keys, ::v128_t* iv, uint seq_num, ::srtcp_hdr_t* hdr);
#endif

MCNAPI ::srtp_err_status_t srtp_create(::srtp_ctx_t_** session, ::srtp_policy_t const* policy);

MCNAPI ::srtp_err_status_t
srtp_crypto_policy_set_from_profile_for_rtcp(::srtp_crypto_policy_t* policy, ::srtp_profile_t profile);

MCNAPI ::srtp_err_status_t
srtp_crypto_policy_set_from_profile_for_rtp(::srtp_crypto_policy_t* policy, ::srtp_profile_t profile);

MCNAPI ::srtp_err_status_t srtp_dealloc(::srtp_ctx_t_* session);

MCNAPI void srtp_err_handler(::srtp_err_reporting_level_t level, char const* msg);

MCNAPI void srtp_event_reporter(::srtp_event_data_t* data);

#if defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t
srtp_get_est_pkt_index(::srtp_hdr_t* hdr, ::srtp_stream_ctx_t_* stream, uint64* est, int* delta);
#endif

MCNAPI ::srtp_session_keys_t*
srtp_get_session_keys(::srtp_stream_ctx_t_* stream, uchar* hdr, uint const* pkt_octet_len, uint* mki_size);

MCNAPI void* srtp_get_user_data(::srtp_ctx_t_* ctx);

MCNAPI ::srtp_err_status_t srtp_init();

MCNAPI uint srtp_inject_mki(uchar* mki_tag_location, ::srtp_session_keys_t* session_keys, uint use_mki);

MCNAPI ::srtp_err_status_t srtp_install_event_handler(void (*func)(::srtp_event_data_t*));

MCNAPI ::srtp_err_status_t srtp_install_log_handler(void (*func)(::srtp_log_level_t, char const*, void*), void* data);

#if defined(LL_PLAT_A)
MCNAPI ::srtp_err_status_t srtp_kdf_generate(::srtp_kdf_t* kdf, ::srtp_prf_label label, uchar* key, uint length);

MCNAPI ::srtp_err_status_t srtp_kdf_init(::srtp_kdf_t* kdf, uchar const* key, int key_len);

MCNAPI ::srtp_err_status_t srtp_process_header_encryption(
    ::srtp_stream_ctx_t_*  stream,
    ::srtp_hdr_xtnd_t*     xtn_hdr,
    ::srtp_session_keys_t* session_keys
);
#endif

MCNAPI ::srtp_err_status_t srtp_protect(::srtp_ctx_t_* ctx, void* rtp_hdr, int* pkt_octet_len);

MCNAPI ::srtp_err_status_t
srtp_protect_mki(::srtp_ctx_t_* ctx, void* rtp_hdr, int* pkt_octet_len, uint use_mki, uint mki_index);

MCNAPI ::srtp_err_status_t srtp_protect_rtcp(::srtp_ctx_t_* ctx, void* rtcp_hdr, int* pkt_octet_len);

MCNAPI ::srtp_err_status_t
srtp_protect_rtcp_mki(::srtp_ctx_t_* ctx, void* rtcp_hdr, int* pkt_octet_len, uint use_mki, uint mki_index);

MCNAPI ::srtp_err_status_t srtp_remove_stream(::srtp_ctx_t_* session, uint ssrc);

MCNAPI void srtp_set_user_data(::srtp_ctx_t_* ctx, void* data);

MCNAPI ::srtp_err_status_t srtp_shutdown();

MCNAPI ::srtp_err_status_t srtp_stream_alloc(::srtp_stream_ctx_t_** str_ptr, ::srtp_policy_t const* p);

MCNAPI ::srtp_err_status_t
srtp_stream_clone(::srtp_stream_ctx_t_ const* stream_template, uint ssrc, ::srtp_stream_ctx_t_** str_ptr);

MCNAPI ::srtp_err_status_t
srtp_stream_dealloc(::srtp_stream_ctx_t_* stream, ::srtp_stream_ctx_t_ const* stream_template);

MCNAPI ::srtp_err_status_t srtp_stream_init(::srtp_stream_ctx_t_* srtp, ::srtp_policy_t const* p);

MCNAPI ::srtp_err_status_t
srtp_stream_init_keys(::srtp_stream_ctx_t_* srtp, ::srtp_master_key_t* master_key, uint const current_mki_index);

MCNAPI ::srtp_err_status_t srtp_unprotect(::srtp_ctx_t_* ctx, void* srtp_hdr, int* pkt_octet_len);

MCNAPI ::srtp_err_status_t srtp_unprotect_mki(::srtp_ctx_t_* ctx, void* srtp_hdr, int* pkt_octet_len, uint use_mki);

MCNAPI ::srtp_err_status_t srtp_unprotect_rtcp(::srtp_ctx_t_* ctx, void* srtcp_hdr, int* pkt_octet_len);

MCNAPI ::srtp_err_status_t
srtp_unprotect_rtcp_mki(::srtp_ctx_t_* ctx, void* srtcp_hdr, int* pkt_octet_len, uint use_mki);

MCNAPI ::srtp_err_status_t srtp_update(::srtp_ctx_t_* session, ::srtp_policy_t const* policy);

MCNAPI uint srtp_validate_policy_master_keys(::srtp_policy_t const* policy);

MCNAPI void CopyPlane(uchar const* src_y, int src_stride_y, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int I420Rect(
    uchar* dst_y,
    int    dst_stride_y,
    uchar* dst_u,
    int    dst_stride_u,
    uchar* dst_v,
    int    dst_stride_v,
    int    x,
    int    y,
    int    width,
    int    height,
    int    value_y,
    int    value_u,
    int    value_v
);

MCNAPI void SetPlane(uchar* dst_y, int dst_stride_y, int width, int height, uint value);

MCNAPI void CopyRow_C(uchar const* src, uchar* dst, int count);

MCNAPI void InterpolateRow_C(uchar* dst_ptr, uchar const* src_ptr, int64 src_stride, int width, int source_y_fraction);

MCNAPI void SetRow_C(uchar* dst, uchar v8, int width);

#if !defined(LL_PLAT_A)
MCNAPI void ScaleAddCols0_C(int dst_width, int boxheight, int x, int dx, ushort const* src_ptr, uchar* dst_ptr);

MCNAPI void ScaleAddCols1_C(int dst_width, int boxheight, int x, int dx, ushort const* src_ptr, uchar* dst_ptr);

MCNAPI void ScaleAddCols2_C(int dst_width, int boxheight, int x, int dx, ushort const* src_ptr, uchar* dst_ptr);
#endif

MCNAPI void
ScaleRowUp2_Bilinear_Any_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void ScaleRowUp2_Linear_Any_C(uchar const* src_ptr, uchar* dst_ptr, int dst_width);

MCNAPI int FixedDiv1_C(int num, int div);

MCNAPI int FixedDiv_C(int num, int div);

MCNAPI void ScaleAddRow_C(uchar const* src_ptr, ushort* dst_ptr, int src_width);

MCNAPI void ScaleColsUp2_C(uchar* dst_ptr, uchar const* src_ptr, int dst_width, int x, int dx);

MCNAPI void ScaleCols_C(uchar* dst_ptr, uchar const* src_ptr, int dst_width, int x, int dx);

MCNAPI void ScaleFilterCols64_C(uchar* dst_ptr, uchar const* src_ptr, int dst_width, int x32, int dx);

MCNAPI void ScaleFilterCols_C(uchar* dst_ptr, uchar const* src_ptr, int dst_width, int x, int dx);

MCNAPI void ScaleRowDown2Box_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown2Linear_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown2_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown34_0_Box_C(uchar const* src_ptr, int64 src_stride, uchar* d, int dst_width);

MCNAPI void ScaleRowDown34_1_Box_C(uchar const* src_ptr, int64 src_stride, uchar* d, int dst_width);

MCNAPI void ScaleRowDown34_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown38_2_Box_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int dst_width);

MCNAPI void ScaleRowDown38_3_Box_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int dst_width);

MCNAPI void ScaleRowDown38_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown4Box_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown4_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void
ScaleRowUp2_Bilinear_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void ScaleRowUp2_Linear_C(uchar const* src_ptr, uchar* dst_ptr, int dst_width);

MCNAPI ::srtp_err_status_t external_crypto_init();

MCNAPI ::srtp_err_status_t external_hmac_alloc(::srtp_auth_t** a, int key_len, int out_len);

MCNAPI ::srtp_err_status_t external_hmac_compute(void*, uchar const*, int, int tag_len, uchar* result);

MCNAPI ::srtp_err_status_t external_hmac_dealloc(::srtp_auth_t* a);

MCNAPI ::srtp_err_status_t external_hmac_init(void* state, uchar const* key, int key_len);

#if !defined(LL_PLAT_A)
MCNAPI void LogSslError();

MCNAPI int socket_ctrl(::bio_st* b, int cmd, int num, void* ptr);

MCNAPI int socket_free(::bio_st* b);

MCNAPI int socket_new(::bio_st* b);

MCNAPI int socket_puts(::bio_st* b, char const* str);

MCNAPI int socket_read(::bio_st* b, char* out, int outl);

MCNAPI int socket_write(::bio_st* b, char const* in, int inl);

MCNAPI uint adler32(uint adler, uchar const* buf, uint len);

MCNAPI uint adler32_z(uint adler, uchar const* buf, uint64 len);

MCNAPI uint compressBound(uint sourceLen);

MCNAPI uint crc32(uint crc, uchar const* buf, uint len);

MCNAPI uint crc32_z(uint crc, uchar const* buf, uint64 len);
#endif

MCNAPI int deflate(::z_stream_s* strm, int flush);

#if !defined(LL_PLAT_A)
MCNAPI uint deflateBound(::z_stream_s* strm, uint sourceLen);
#endif

MCNAPI int deflateEnd(::z_stream_s* strm);

MCNAPI int deflateInit2_(
    ::z_stream_s* strm,
    int           level,
    int           method,
    int           windowBits,
    int           memLevel,
    int           strategy,
    char const*   version,
    int           stream_size
);

MCNAPI int deflateReset(::z_stream_s* strm);

#if defined(LL_PLAT_A)
MCNAPI ::block_state deflate_fast(::internal_state* s, int flush);

MCNAPI ::block_state deflate_huff(::internal_state* s, int flush);

MCNAPI ::block_state deflate_rle(::internal_state* s, int flush);

MCNAPI ::block_state deflate_slow(::internal_state* s, int flush);

MCNAPI ::block_state deflate_stored(::internal_state* s, int flush);

MCNAPI void fill_window(::internal_state* s);

MCNAPI void flush_pending(::z_stream_s* strm);

MCNAPI uint longest_match(::internal_state* s, uint cur_match);
#endif

MCNAPI void inflate_fast(::z_stream_s* strm, uint start);

MCNAPI int inflate(::z_stream_s* strm, int flush);

MCNAPI int inflateEnd(::z_stream_s* strm);

MCNAPI int inflateInit2_(::z_stream_s* strm, int windowBits, char const* version, int stream_size);

#if defined(LL_PLAT_A)
MCNAPI int updatewindow(::z_stream_s* strm, uchar const* end, uint copy);
#endif

MCNAPI int inflate_table(::codetype type, ushort* lens, uint codes, ::code** table, uint* bits, ushort* work);

MCNAPI void _tr_align(::internal_state* s);

MCNAPI void _tr_flush_bits(::internal_state* s);

#if !defined(LL_PLAT_A)
MCNAPI void _tr_flush_block(::internal_state* s, char* buf, uint stored_len, int last);
#endif

MCNAPI void _tr_init(::internal_state* s);

#if !defined(LL_PLAT_A)
MCNAPI void _tr_stored_block(::internal_state* s, char* buf, uint stored_len, int last);
#endif

#if defined(LL_PLAT_A)
MCNAPI void build_tree(::internal_state* s, ::tree_desc_s* desc);

MCNAPI void compress_block(::internal_state* s, ::ct_data_s const* ltree, ::ct_data_s const* dtree);

MCNAPI void init_block(::internal_state* s);

MCNAPI void send_tree(::internal_state* s, ::ct_data_s* tree, int max_code);
#endif

MCNAPI void* zcalloc(void* opaque, uint items, uint size);

MCNAPI void zcfree(void* opaque, void* ptr);

MCNAPI uint SuperFastHashIncremental(char const* data, uint64 len, uint lastHash);

#if defined(LL_PLAT_S)
MCNAPI ::std::optional<::LogLevel> LogLevelFromString(::std::string const& str);

MCNAPI ::std::shared_ptr<::Bedrock::Services::IDiscoveryService> makeServerDiscoveryService(
    ::Bedrock::Services::DiscoveryConfig const&             discoveryConfig,
    ::std::shared_ptr<::Bedrock::Http::DispatcherInterface> dispatcher,
    ::Bedrock::NotNullNonOwnerPtr<::IMinecraftEventing>     eventing
);

MCAPI int main(int argc, char** argv);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void _tickAbilitiesComponent(
    ::ActorOwnerComponent& actorOwnerComponent,
    ::PlayerComponent&     playerComponent,
    ::AgentCapabilities&   capabilities
);

MCNAPI void _tickBalloonComponent(::ActorOwnerComponent& actorOwnerComponent, ::BalloonComponent& balloonComponent);

MCNAPI void _tickBossComponent(
    ::ActorOwnerComponent&               actorOwnerComponent,
    ::BossComponent&                     bossComponent,
    ::Optional<::MobFlagComponent const> mobFlagComponent
);

MCNAPI void
_tickBreedableComponent(::ActorOwnerComponent& actorOwnerComponent, ::BreedableComponent& breedableComponent);

MCNAPI void _tickBurnsInDaylightComponent(
    ::ActorOwnerComponent&            actorOwnerComponent,
    ::BurnsInDaylightComponent const& burnsInDaylightComponent
);

MCNAPI void _tickDanceComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::DanceComponent&             danceComponent,
    ::StateVectorComponent const& stateVectorComponent
);

MCAPI void _tickExplodeComponent(::ActorOwnerComponent& actorOwnerComponent, ::ExplodeComponent& explodeComponent);

MCNAPI void _tickTimerComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::HopperComponent&            hopperComponent,
    ::StateVectorComponent const& stateVectorComponent
);

MCNAPI void _tickInsomniaComponent(::ActorOwnerComponent& actorOwnerComponent, ::InsomniaComponent& insomniaComponent);

MCNAPI void _tickTransformationComponent(
    ::ActorOwnerComponent&     actorOwnerComponent,
    ::TransformationComponent& transformationComponent
);

MCNAPI void initBuildingBlocks();

MCNAPI ::std::map<::std::string, ::std::string> GetMobProperties(::Actor const* mob);

MCNAPI void _fillCommonScriptPluginProperties(
    ::Social::Events::Event&    event,
    ::ScriptPluginResult const& pluginResult,
    bool                        isClient
);

MCNAPI void _runActorLegacyTick(
    ::EntityContext&            entity,
    ::ActorOwnerComponent&      actorOwnerComponent,
    ::ActorTickNeededComponent& actorTickNeededComponent
);

MCNAPI void _runActorLimitedLifetimeTick(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void _tickBodyControlComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::BodyControlComponent&       bodyControlComponent,
    ::ActorRotationComponent&     actorRotationComponent,
    ::MobBodyRotationComponent&   mobBodyRotationComponent,
    ::ActorHeadRotationComponent& actorHeadRotationComponent
);

MCNAPI void
_tickBoostableComponent(::ActorOwnerComponent& actorOwnerComponent, ::BoostableComponent& boostableComponent);

MCNAPI void _tickComponent(::ActorOwnerComponent& actorOwnerComponent, ::CommandBlockComponent& commandBlockComponent);

MCNAPI void _tickDamageOverTimeComponent(
    ::ActorOwnerComponent&     actorOwnerComponent,
    ::DamageOverTimeComponent& damageOverTimeComponent
);

MCNAPI void _tickEnvironmentSensorComponent(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void _runGlobalActorLegacyTick(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void doHorsePreTravelSystem(
    ::StrictEntityContext&                                               context,
    ::Optional<::VehicleComponent>                                       vehicleComponent,
    ::ActorDataFlagComponent const&                                      synchedActorDataComponent,
    ::AirSpeedComponent&                                                 airSpeed,
    ::ViewT<::StrictEntityContext, ::MobFlagComponent const> const&      mobCheck,
    ::ViewT<::StrictEntityContext, ::OnGroundFlagComponent const> const& onGroundCheck,
    ::EntityModifier<::HorseWasOnGroundPreTravelComponent> const&        mod
);

MCNAPI void _tickHurtOnConditionComponent(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void doLavaMoveSystem(
    ::StrictEntityContext const&,
    ::Optional<::NavigationComponent const>                        navigationComponent,
    ::AABBShapeComponent const&                                    aabbShapeComponent,
    ::ActorRotationComponent const&                                actorRotationComponent,
    ::ActorDataFlagComponent const&                                synchedActorDataComponent,
    ::FallDistanceComponent&                                       fallDistanceComponent,
    ::MobTravelComponent&                                          mobTravelComponent,
    ::StateVectorComponent&                                        stateVectorComponent,
    ::Optional<::CanStandOnPowderSnowComponent const>              canStandOnPowderSnowComponent,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> canStandOnPowderSnowFromEquipmentComponent,
    ::IConstBlockSource const&                                     region
);

MCNAPI void doTickNavigationTravelSystem(
    ::StrictEntityContext&                        context,
    ::ActorOwnerComponent&                        actorOwnerComponent,
    ::MobTravelComponent&                         mobTravelComponent,
    ::NavigationComponent&                        navigationComponent,
    ::EntityModifier<::MobTravelComponent> const& mod
);

MCNAPI void _checkTickedActorsForOutOfWorld(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void doPlayerMovementStatsEventSystem(
    ::StrictEntityContext&,
    ::ActorOwnerComponent&               actorOwnerComponent,
    ::PlayerPreMobTravelComponent const& playerPreMobTravelComponent,
    ::StateVectorComponent const&        stateVectorComponent
);

MCNAPI void doResetMoveDirectionJumpPendingSystem(
    ::StrictEntityContext&,
    ::JumpPendingScaleComponent const&              jumpPendingScaleComponent,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::VehicleComponent const&                       vehicleComponent,
    ::MobTravelComponent&                           mobTravelComponent
);

MCNAPI void
doResetPositionModeSystem(::StrictEntityContext&, ::PlayerPositionModeComponent& playerPositionModeComponent);

MCNAPI void doTeleportInterpolatorResetSystem(
    ::StrictEntityContext&,
    ::Optional<::MovementInterpolatorComponent> movementInterpolatorComponent,
    ::PlayerPositionModeComponent const&        playerPositionModeComponent,
    ::FallDistanceComponent&                    fallDistanceComponent,
    ::StateVectorComponent&                     stateVectorComponent
);

MCNAPI void doTeleportPositionModeEventSystem(
    ::StrictEntityContext&,
    ::ActorOwnerComponent&               actorOwnerComponent,
    ::PlayerPositionModeComponent const& playerPositionModeComponent
);

MCNAPI void _tickTeleportComponent(::ActorOwnerComponent& actorOwnerComponent, ::TeleportComponent& teleportComponent);

MCNAPI void _tickTimerComponent(::ActorOwnerComponent& actorOwnerComponent, ::TimerComponent& timerComponent);

MCNAPI void doTravelTypeSensingSystem(
    ::StrictEntityContext const&                   context,
    ::Optional<::MovementAbilitiesComponent const> abilitiesComponent,
    ::Optional<::WasInWaterFlagComponent const>    wasInWaterFlagComponent,
    ::Optional<::OnGroundFlagComponent const>      onGroundFlagComponent,
    ::Optional<::ImmuneToLavaDragComponent const>  immuneToLavaDragComponent,
    ::AABBShapeComponent const&                    aabbShapeComponent,
    ::SubBBsComponent const&                       subBBsComponent,
    ::ActorDataFlagComponent const&                synchedActorDataComponent,
    ::EntityModifier<
        ::AirTravelFlagComponent,
        ::GlidingTravelFlagComponent,
        ::GroundTravelFlagComponent,
        ::LavaTravelFlagComponent,
        ::WaterTravelFlagComponent,
        ::PlayerFlyingTravelComponent,
        ::LiquidTravelFlagComponent> const& mod,
    ::IConstBlockSource const&              region
);

MCNAPI void doTickTriggerJumpSystem(
    ::StrictEntityContext const&                    context,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::VehicleComponent const&                       vehicleComponent,
    ::AABBShapeComponent const&                     aabbShapeComponent,
    ::StateVectorComponent const&                   stateVectorComponent,
    ::JumpPendingScaleComponent const&              jumpPendingScaleComponent,
    ::MovementAttributesComponent const&            attributesComponent,
    ::Optional<::OnGroundFlagComponent const>       onGroundFlagComponent,
    ::Optional<::DashActionComponent const>         dashActionComponent,
    ::Optional<::MobIsJumpingFlagComponent const>   mobIsJumping,
    ::Optional<::WasInLavaFlagComponent const>      wasInLava,
    ::Optional<::WasInWaterFlagComponent const>     wasInWater,
    ::EntityModifier<::TriggerJumpRequestComponent, ::PowerJumpFlagComponent, ::DashJumpFlagComponent> const& mod,
    ::IConstBlockSource const&                                                                                region
);
#endif

LL_PLATVAL_CA(MCFOLD, MCNAPI)::I18n& getI18n();

MCNAPI ::std::string makeGuestDisplayName(::std::string hostName, ::SubClientId subclientId);

MCNAPI ::mce::UUID makeGuestUUID(::mce::UUID const& hostUuid, ::SubClientId subclientId);

MCNAPI ::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)>
createUniqueRakPeer(::RakNet::RakPeerConfiguration const& config);

MCNAPI ::std::string toString(::AgentActionType type);

#if !defined(LL_PLAT_A)
MCNAPI ::ShapedRecipePayload toShapedPayload(::ShapedRecipe const& recipe, bool includeUnlocking);

MCNAPI ::ShapelessRecipePayload toShapelessPayload(::ShapelessRecipe const& recipe, bool includeUnlocking);
#endif

MCNAPI ::InventoryContentPacket InventoryContentPacketFromPlayerInventoryId(::ContainerID id, ::Player& player);

#if !defined(LL_PLAT_A)
MCNAPI ::TextPacket makeAuthorMessage(
    ::TextPacketType               t,
    ::std::string                  author,
    ::std::string                  message,
    bool                           localize,
    ::std::optional<::std::string> filtered,
    ::std::string                  xuid,
    ::std::string                  platformId
);

MCNAPI ::TextPacket makeMessageOnly(
    ::TextPacketType               t,
    ::std::string                  message,
    bool                           localize,
    ::std::optional<::std::string> filtered,
    ::std::string                  xuid,
    ::std::string                  platformId
);

MCNAPI ::TextPacket makeMessageParams(
    ::TextPacketType             t,
    ::std::string                message,
    ::std::vector<::std::string> params,
    bool                         localize,
    ::std::string                xuid,
    ::std::string                platformId
);
#endif

MCNAPI ::TrimDataPacket
prepareFromRegistries(::TrimPatternRegistry const& patternRegistry, ::TrimMaterialRegistry const& materialRegistry);

#if defined(LL_PLAT_S)
MCNAPI ::DiscoveryEnvironment stringToDiscoveryEnvironment(::std::string const& str);
#endif

MCNAPI void bindModuleToDDUI(::Scripting::ModuleBindingBuilder& moduleBuilder);

#if !defined(LL_PLAT_A)
MCNAPI bool _extractConstructionData(
    ::CompoundTag const&          tag,
    ::ActorDefinitionIdentifier&  outDefinition,
    ::Vec3&                       outPosition,
    ::Vec2&                       outRotation,
    ::DataLoadHelper&             dataLoadHelper,
    ::DimensionHeightRange const& heightRange
);

MCNAPI void _addEnvironmentSubfilter(
    ::std::string const&                 legacyPredicate,
    ::FilterGroup::CollectionType        type,
    ::std::string const&                 filterName,
    ::SharedTypes::Legacy::FilterSubject subject,
    ::FilterOperator                     op,
    ::ActorFilterGroup::Processing       process
);

MCNAPI void _addLegacyFilterDefinition(
    ::std::string const&                 legacyPredicate,
    ::FilterGroup::CollectionType        type,
    ::std::string const&                 filterName,
    ::SharedTypes::Legacy::FilterSubject subject,
    ::FilterOperator                     op,
    ::ActorFilterGroup::Processing       process
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString const& EntityCanonicalName(::ActorType entityType);

LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorType EntityTypeFromString(::std::string const& str);

MCNAPI ::std::string EntityTypeIdWithoutCategories(::ActorType entityType, ::ActorTypeNamespaceRules namespaceRule);

MCNAPI ::std::string EntityTypeToFormattedLocString(::ActorType entityType, ::ActorTypeNamespaceRules namespaceRule);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string EntityTypeToLocString(
    ::ActorType               entityType,
    ::ActorTypeNamespaceRules namespaceRule
);

MCNAPI ::std::string EntityTypeToString(::ActorType entityType, ::ActorTypeNamespaceRules namespaceRule);

MCNAPI void EntityTypeToStringAndNamespace(::ActorType entityType, ::std::string& nameOut, ::std::string& namespaceOut);

MCNAPI ::KeyOrNameResult
buildActorDisplayName(::ActorType actorType, ::std::string const& nameTag, ::Actor const* actor);

MCNAPI ::std::string getInvalidRespawnBlockMessage(::DimensionType const& dimension);

MCNAPI ::SharedTypes::CreativeItemCategory CreativeItemCategoryFromString(::std::string const& str);

MCNAPI void bindCreativeItemCategoryType(::cereal::ReflectionCtx& ctx);

MCNAPI ::std::unique_ptr<::ListTag> _saveBlockList(::std::vector<::BlockType const*> const& blockList);

#if !defined(LL_PLAT_A)
MCNAPI int& getSampleCount(
    ::std::vector<::std::pair<::MapSample, int>>& samples,
    ::mce::Color const&                           sampledColor,
    ::Block const&                                sampledBlock
);

MCNAPI bool _spawnMinecart(
    ::MinecartType     type,
    ::Actor*           spawningActor,
    ::BlockSource&     region,
    ::Vec3 const&      pos,
    ::ItemStack const& item
);
#endif

MCNAPI ::SharedTypes::Legacy::UseAnimation UseAnimationFromString(::std::string const& str);

#if !defined(LL_PLAT_A)
MCNAPI void buildItemsSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::Legacy::ComponentItemData>>& root,
    ::SemVersion const&                                                                                      version
);
#endif

MCNAPI ::ItemInstance toItemInstance(::RecipeIngredient const& ingredient);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string _resultItemName(::Recipe const& recipe);

MCNAPI void checkAndAddConvertedVariantFilter(
    ::Json::Value&       anyOfFilter,
    ::std::string const  biomeName,
    ::std::string const& targetBiome,
    int                  targetVariant
);

MCNAPI void convertBiomesFilterToGenericFilter(::Json::Value& tradeItem);

MCNAPI ::std::optional<::TradeItem> fromSharedTypes(
    ::SharedTypes::v1_21_30::TradeItem trade,
    ::ItemRegistryRef const            itemRegistry,
    int                                defaultAux,
    bool                               usingUpcomingCreatorFeaturesExperiment
);

MCNAPI ::Json::Value getBiomeFilteredChoice(
    int const                           auxValue,
    ::std::vector<::std::string> const& biomes,
    ::Json::Value const&                originalItem
);

MCNAPI bool parseSingleTradeJson(::SharedTypes::v1_21_30::TradeItem& inoutTrade, ::Json::Value const& inputData);

MCNAPI bool parseTradeChoicesJson(
    ::SharedTypes::v1_21_30::TradeItemList& inoutTrade,
    ::Json::Value&                          inputData,
    ::SemVersion const&                     format
);

MCNAPI bool parseTradeGroupJson(
    ::Puv::Logger&                       logger,
    ::SharedTypes::v1_21_30::TradeGroup& inoutTradeGroup,
    ::Json::Value const&                 inputRootData,
    ::SemVersion const&                  format
);

MCNAPI ::Json::Value upgradeTraderMaterialFunction(::Json::Value& tradeItem);

MCNAPI ::SharedTypes::v1_21_90::CameraPresetFile parseLegacy(
    ::Puv::Input const&                                      input,
    ::Puv::Logger&                                           logger,
    ::MolangVersion                                          molangVersion,
    ::gsl::not_null<::cereal::ReflectionCtx const*>          ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
);

MCNAPI bool isChunkAtStage(::std::weak_ptr<::LevelChunk> lcwp, ::ChunkState stateToCheck);
#endif

MCNAPI ::Block const* _loadLayerBlock(::Json::Value const& layer);

MCNAPI ::std::optional<::std::vector<::BlockLayer>>
_parseLayersV3(::Json::Value const& root, ::LevelData const& levelData);

MCNAPI ::std::optional<::FlatWorldPresetID> flatWorldPresetIDFromString(::std::string const& str);

MCNAPI ::std::unordered_map<::FlatWorldPresetID, ::FlatWorldPreset> const& getFlatWorldPresets();

#if !defined(LL_PLAT_A)
MCNAPI ::std::shared_ptr<::PoolAliasBinding> toPoolAlias(::SharedTypes::v1_21_20::PoolAliases::Direct const& direct);

MCNAPI ::std::shared_ptr<::PoolAliasBinding> toPoolAlias(::SharedTypes::v1_21_20::PoolAliases::Random const& random);

MCNAPI ::std::unordered_set<::Block const*> const getNetherBlendBlocks();

MCNAPI ::std::unordered_set<::BlockType const*> const getOverworldBlendBlocks();

MCNAPI ::std::string join(::std::string prefix, ::std::string_view chunkKey);

MCNAPI ::std::string join(::std::string_view prefix, ::LevelChunkTag tag);

MCNAPI bool _parseEnchantInfo(::Json::Value& enchants, ::SpecificEnchantFunction::EnchantInfo& info);

MCNAPI void addToFillQueue(
    ::CircuitSceneGraph&                                                      graph,
    ::CircuitComponentList&                                                   powerAssociationMap,
    ::BaseCircuitComponent*                                                   newComponent,
    ::CircuitTrackingInfo&                                                    info,
    ::BlockPos const&                                                         newPos,
    uchar                                                                     face,
    ::std::queue<::CircuitTrackingInfo, ::std::deque<::CircuitTrackingInfo>>& positions
);

MCNAPI void checkComponent(
    ::CircuitSceneGraph&                                                      graph,
    ::CircuitComponentList&                                                   powerAssociationMap,
    ::CircuitComponentType                                                    typeId,
    uchar                                                                     id,
    ::BlockPos const&                                                         otherPos,
    ::CircuitTrackingInfo&                                                    info,
    ::std::queue<::CircuitTrackingInfo, ::std::deque<::CircuitTrackingInfo>>& positions,
    bool                                                                      goingDown
);

MCNAPI void PushCircularReference(
    ::std::unordered_map<::BlockPos, ::RedstoneTorchCapacitor*>&                      relatedTorches,
    ::BlockPos const&                                                                 pos,
    ::std::queue<::RedstoneTorchCapacitor*, ::std::deque<::RedstoneTorchCapacitor*>>& list
);
#endif

MCNAPI int fseek(::Core::File& file, int64 offset, int origin);

MCNAPI int64 ftell(::Core::File& file);

MCNAPI void initMallocRedirect(
    void (*enableForCurrentThread)(),
    void (*disableForCurrentThread)(),
    ::Bedrock::MallocRedirect::InitParams* initParams
);

MCNAPI ::Bedrock::NonOwnerPointer<::WorkerPool> createWorkerPool(
    ::std::string_view                                       name,
    ::Core::Profile::ThreadFrameType                         frameType,
    ::WorkerConfiguration const&                             config,
    ::std::shared_ptr<::Bedrock::WorkerPoolHandleInterface>& destHandle
);

#if !defined(LL_PLAT_A)
MCNAPI void Bedrock_Diagnostics_log(
    ::BedrockLog::LogCategory category,
    ::std::bitset<3>          channelMask,
    ::BedrockLog::LogRule     rule,
    ::LogAreaID               area,
    uint                      priority,
    char const*               function,
    int                       line,
    char const*               pszFormat,
    char*                     args
);
#endif

MCNAPI void Bedrock_Diagnostics_logFmt(
    ::BedrockLog::LogCategory                          category,
    ::std::bitset<3>                                   channelMask,
    ::BedrockLog::LogRule                              rule,
    ::LogAreaID                                        area,
    uint                                               priority,
    char const*                                        function,
    int                                                line,
    ::fmt::v11::basic_string_view<char>                format,
    ::fmt::v11::basic_format_args<::fmt::v11::context> args
);

LL_PLATVAL_CA(MCAPI, MCNAPI) void BedrockLogOut(uint const _priority, char const* pszFormat, ...);

#if defined(LL_PLAT_S)
MCNAPI void PlatformBedrockLogOut(uint const _priority, char const* buf, uint64 nullTerminatorPos);
#endif

MCNAPI bool Bedrock_Diagnostics_shouldDebugBreak();

MCNAPI ::Bedrock::FileType getFileType(::Core::PathView filePath, ::IFileAccess& fileAccess);

MCNAPI ::PackType PackTypeFromString(::std::string const& value);

MCNAPI ::std::string const& StringFromPackType(::PackType value);

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::PackType, ::std::string> createPackTypeToStringMap();

MCNAPI ::std::unordered_map<::std::string, ::PackType> createStringToPackTypeMap();
#endif

MCNAPI ::PackMaps const& getPackMaps();

MCNAPI double GetEngagementMetricsTimeSinceAppStart_DEPRECATED();

MCNAPI int64 utf8proc_decompose(uchar const* str, int64 strlen, int* buffer, int64 bufsize, int options);

MCNAPI int64 utf8proc_decompose_char(int uc, int* dst, int64 bufsize, int options, int* last_boundclass);

MCNAPI int64 utf8proc_iterate(uchar const* str, int64 strlen, int* dst);

MCNAPI int64 utf8proc_map(uchar const* str, int64 strlen, uchar** dstptr, int options);

MCNAPI int64 utf8proc_reencode(int* buffer, int64 length, int options);

MCNAPI ::std::string gatherTypeStrings(::std::vector<::Json::ValueType> const& types);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string keyLookup(
    ::std::unordered_map<::std::string, ::std::vector<char> const> const& keyMap,
    ::std::string const&                                                  packIdentity
);
#endif

MCNAPI ::AssetWorkItemFactory<
    ::IteratePackResult,
    ::brstd::move_only_function<::AnyWorkItem(::brstd::copyable_function<::AnyWorkItem(::IteratePackResult&&)>)>>
createIteratePackWorkItem(
    ::PackInstance const& pack,
    uint                  packIndex,
    ::Core::Path          path,
    ::Core::Path          extension,
    ::std::vector<uint>   advancePackLayers,
    uint                  batchSize
);

MCNAPI ::AssetWorkItemFactory<
    ::ParseJsonResult,
    ::brstd::move_only_function<::AnyWorkItem(::brstd::copyable_function<::AnyWorkItem(::ParseJsonResult&&)>)>>
createParseJsonFileWorkItem(::IteratePackResult packFile);

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<int, ::std::string> createPackParseErrorTypeEventMap();

MCNAPI ::std::unordered_map<int, ::std::string> createPackParseErrorTypeLOCMap();
#endif

#if defined(LL_PLAT_A)
MCNAPI int fclose_file_func(void* opaque, void* stream);

MCNAPI int ferror_file_func(void* opaque, void* stream);

MCNAPI void* fopen64_file_func(void* opaque, void const* filename, int mode);

MCNAPI int64 fseek64_file_func(void* opaque, void* stream, uint64 offset, int origin);

MCNAPI uint64 ftell64_file_func(void* opaque, void* stream);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::_iobuf* mcpeOpenFile(char const* filename, char const* mode);
#endif

MCNAPI int unzClose(void* file);

MCNAPI int unzCloseCurrentFile(void* file);

MCNAPI int unzLocateFile(void* file, char const* szFileName, int iCaseSensitivity);

MCNAPI int unzOpenCurrentFile3(void* file, int* method, int* level, int raw, char const* password);

#if defined(LL_PLAT_A)
MCNAPI void*
unzOpenInternal(void const* path, ::zlib_filefunc64_32_def_s* pzlib_filefunc64_32_def, int is64bitOpenFunction);
#endif

MCNAPI int unzReadCurrentFile(void* file, void* buf, uint len);

MCNAPI int zipClose(void* file, char const* global_comment);

#if !defined(LL_PLAT_A)
MCNAPI int zipCloseFileInZipRaw64(void* file, uint64 uncompressed_size, uint crc32);
#endif

MCNAPI void* zipOpen3(
    void const*                 pathname,
    int                         append,
    char const**                globalcomment,
    ::zlib_filefunc64_32_def_s* pzlib_filefunc64_32_def
);

#if !defined(LL_PLAT_A)
MCNAPI int zipOpenNewFileInZip4_64(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   windowBits,
    int                   memLevel,
    int                   strategy,
    char const*           password,
    uint                  crcForCrypting,
    uint                  versionMadeBy,
    uint                  flagBase,
    int                   zip64
);
#endif

MCNAPI int zipWriteInFileInZip(void* file, void const* buf, uint len);

#if !defined(LL_PLAT_S)
MCNAPI void FT_Bitmap_Init(::FT_Bitmap_* abitmap);

MCNAPI void FT_Bitmap_New(::FT_Bitmap_* abitmap);

MCNAPI void FT_Trace_Disable();

MCNAPI void FT_Trace_Enable();
#endif

#if defined(LL_PLAT_A)
MCNAPI void Horizontal_Sweep_Init(::black_TWorker_* worker, short min, short max);

MCNAPI void Horizontal_Sweep_Step(::black_TWorker_* worker);

MCNAPI int
af_cjk_hints_apply(uint glyph_index, ::AF_GlyphHintsRec_* hints, ::FT_Outline_* outline, ::AF_CJKMetricsRec_* metrics);

MCNAPI int af_cjk_hints_init(::AF_GlyphHintsRec_* hints, ::AF_CJKMetricsRec_* metrics);

MCNAPI void af_cjk_metrics_scale(::AF_CJKMetricsRec_* metrics, ::AF_ScalerRec_* scaler);

MCNAPI int af_indic_hints_apply(
    uint                 glyph_index,
    ::AF_GlyphHintsRec_* hints,
    ::FT_Outline_*       outline,
    ::AF_CJKMetricsRec_* metrics
);

MCNAPI int af_indic_hints_init(::AF_GlyphHintsRec_* hints, ::AF_CJKMetricsRec_* metrics);

MCNAPI void af_indic_metrics_scale(::AF_CJKMetricsRec_* metrics, ::AF_ScalerRec_* scaler);

MCNAPI void bsdf_raster_done(::FT_RasterRec_* raster);

MCNAPI int bsdf_raster_new(::FT_MemoryRec_* memory, ::BSDF_TRaster_** araster);

MCNAPI void cff_builder_close_contour(::CFF_Builder_* builder);

MCNAPI void cff_builder_done(::CFF_Builder_* builder);

MCNAPI int cff_check_points(::CFF_Builder_* builder, int count);

MCNAPI void cid_driver_done(::FT_ModuleRec_* driver);

MCNAPI int compare_offsets(void const* a, void const* b);

MCNAPI void ft_sdf_done(::FT_RendererRec_* render);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_free_large(::jpeg_common_struct* cinfo, void* object, uint64 sizeofobject);

MCNAPI void jpeg_free_small(::jpeg_common_struct* cinfo, void* object, uint64 sizeofobject);

MCNAPI void* jpeg_get_large(::jpeg_common_struct* cinfo, uint64 sizeofobject);

MCNAPI void* jpeg_get_small(::jpeg_common_struct* cinfo, uint64 sizeofobject);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AssertDialogResponse modalErrorMessageGdk(::std::string const& title, ::std::string const& message);
#endif

#if defined(LL_PLAT_A)
MCNAPI void parse_font_name(::CID_FaceRec_* face, ::CID_Parser_* parser);

MCNAPI int pcf_property_get(::FT_ModuleRec_* module, char const* property_name, void const* value);

MCNAPI int
pcf_property_set(::FT_ModuleRec_* module, char const* property_name, void const* value, uchar value_is_string);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_set_palette_to_rgb(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_tRNS_to_alpha(::png_struct_def* __restrict png_ptr);
#endif

#if defined(LL_PLAT_A)
MCNAPI void ps_builder_done(::PS_Builder_* builder);

MCNAPI void sdf_raster_done(::FT_RasterRec_* raster);

MCNAPI int sdf_raster_new(::FT_MemoryRec_* memory, ::SDF_TRaster_** araster);

MCNAPI void sfnt_stream_close(::FT_StreamRec_* stream);

MCNAPI int t1_builder_check_points(::T1_BuilderRec_* builder, int count);

MCNAPI void t1_builder_close_contour(::T1_BuilderRec_* builder);

MCNAPI void t1_builder_done(::T1_BuilderRec_* builder);

MCNAPI int tt_cmap12_init(::TT_CMap12Rec_* cmap, uchar* table);

MCNAPI int tt_cmap13_init(::TT_CMap13Rec_* cmap, uchar* table);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::BrotliDictionary const* BrotliGetDictionary();

MCNAPI void* BrotliDefaultAllocFunc(void* opaque, uint64 size);

MCNAPI void BrotliDefaultFreeFunc(void* opaque, void* address);

MCNAPI ::BrotliSharedDictionaryStruct*
BrotliSharedDictionaryCreateInstance(void* (*alloc_func)(void*, uint64), void (*free_func)(void*, void*), void* opaque);

MCNAPI void BrotliSharedDictionaryDestroyInstance(::BrotliSharedDictionaryStruct* dict);

MCNAPI ::BrotliTransforms const* BrotliGetTransforms();

MCNAPI int BrotliTransformDictionaryWord(
    uchar*                    dst,
    uchar const*              word,
    int                       len,
    ::BrotliTransforms const* transforms,
    int                       transform_idx
);

MCNAPI void BrotliInitBitReader(::BrotliBitReader* const br);

MCNAPI int BrotliWarmupBitReader(::BrotliBitReader* const br);

MCNAPI ::BrotliDecoderResult
BrotliDecoderDecompress(uint64 encoded_size, uchar const* encoded_buffer, uint64* decoded_size, uchar* decoded_buffer);

MCNAPI ::BrotliDecoderResult BrotliDecoderDecompressStream(
    ::BrotliDecoderStateStruct* s,
    uint64*                     available_in,
    uchar const**               next_in,
    uint64*                     available_out,
    uchar**                     next_out,
    uint64*                     total_out
);

MCNAPI void BrotliBuildCodeLengthsHuffmanTable(::HuffmanCode* table, uchar const* const code_lengths, ushort* count);

MCNAPI uint
BrotliBuildHuffmanTable(::HuffmanCode* root_table, int root_bits, ushort const* const symbol_lists, ushort* count);

MCNAPI uint BrotliBuildSimpleHuffmanTable(::HuffmanCode* table, int root_bits, ushort* val, uint num_symbols);

MCNAPI int BrotliDecoderHuffmanTreeGroupInit(
    ::BrotliDecoderStateStruct* s,
    ::HuffmanTreeGroup*         group,
    uint64                      alphabet_size_max,
    uint64                      alphabet_size_limit,
    uint64                      ntrees
);

MCNAPI void BrotliDecoderStateCleanup(::BrotliDecoderStateStruct* s);

MCNAPI void BrotliDecoderStateCleanupAfterMetablock(::BrotliDecoderStateStruct* s);

MCNAPI int BrotliDecoderStateInit(
    ::BrotliDecoderStateStruct* s,
    void* (*alloc_func)(void*, uint64),
    void (*free_func)(void*, void*),
    void* opaque
);

MCNAPI void BrotliDecoderStateMetablockBegin(::BrotliDecoderStateStruct* s);

MCNAPI int BZ2_bzDecompress(::bz_stream* strm);

MCNAPI int BZ2_bzDecompressEnd(::bz_stream* strm);

MCNAPI int BZ2_bzDecompressInit(::bz_stream* strm, int verbosity, int small);

MCNAPI void BZ2_bz__AssertH__fail(int errcode);

MCNAPI char const* BZ2_bzlibVersion();

MCNAPI int BZ2_indexIntoF(int indx, int* cftab);

MCNAPI int BZ2_decompress(::DState* s);

MCNAPI void
BZ2_hbCreateDecodeTables(int* limit, int* base, int* perm, uchar* length, int minLen, int maxLen, int alphaSize);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_Done_Memory(::FT_MemoryRec_* memory);

MCNAPI ::FT_MemoryRec_* FT_New_Memory();

MCNAPI int FT_Stream_Open(::FT_StreamRec_* stream, char const* filepathname);
#endif

#if defined(LL_PLAT_A)
MCNAPI void ft_close_stream_by_free(::FT_StreamRec_* stream);

MCNAPI void ft_free(::FT_MemoryRec_* memory, void* block);

MCNAPI void af_cjk_metrics_check_digits(::AF_CJKMetricsRec_* metrics, ::FT_FaceRec_* face);

MCNAPI int af_cjk_metrics_init(::AF_CJKMetricsRec_* metrics, ::FT_FaceRec_* face);

MCNAPI void af_cjk_metrics_init_widths(::AF_CJKMetricsRec_* metrics, ::FT_FaceRec_* face);

MCNAPI int af_dummy_hints_apply(
    uint                   glyph_index,
    ::AF_GlyphHintsRec_*   hints,
    ::FT_Outline_*         outline,
    ::AF_StyleMetricsRec_* metrics
);

MCNAPI int af_dummy_hints_init(::AF_GlyphHintsRec_* hints, ::AF_StyleMetricsRec_* metrics);

MCNAPI void af_face_globals_free(::AF_FaceGlobalsRec_* globals);

MCNAPI int af_face_globals_new(::FT_FaceRec_* face, ::AF_FaceGlobalsRec_** aglobals, ::AF_ModuleRec_* module);

MCNAPI void af_glyph_hints_done(::AF_GlyphHintsRec_* hints);

MCNAPI int af_glyph_hints_reload(::AF_GlyphHintsRec_* hints, ::FT_Outline_* outline);

MCNAPI int af_indic_metrics_init(::AF_CJKMetricsRec_* metrics, ::FT_FaceRec_* face);

MCNAPI int af_latin_hints_apply(
    uint                   glyph_index,
    ::AF_GlyphHintsRec_*   hints,
    ::FT_Outline_*         outline,
    ::AF_LatinMetricsRec_* metrics
);

MCNAPI int af_latin_hints_init(::AF_GlyphHintsRec_* hints, ::AF_LatinMetricsRec_* metrics);

MCNAPI int af_latin_metrics_init(::AF_LatinMetricsRec_* metrics, ::FT_FaceRec_* face);

MCNAPI void af_latin_metrics_scale(::AF_LatinMetricsRec_* metrics, ::AF_ScalerRec_* scaler);

MCNAPI void af_autofitter_done(::FT_ModuleRec_* ft_module);

MCNAPI int af_autofitter_init(::FT_ModuleRec_* ft_module);

MCNAPI int af_autofitter_load_glyph(
    ::AF_ModuleRec_*    module,
    ::FT_GlyphSlotRec_* slot,
    ::FT_SizeRec_*      size,
    uint                glyph_index,
    int                 load_flags
);

MCNAPI void* af_get_interface(::FT_ModuleRec_* module, char const* module_interface);

MCNAPI int af_property_get(::FT_ModuleRec_* ft_module, char const* property_name, void* value);

MCNAPI int
af_property_set(::FT_ModuleRec_* ft_module, char const* property_name, void const* value, uchar value_is_string);
#endif

#if defined(LL_PLAT_C)
MCNAPI char const* af_shaper_get_cluster(char const* p, ::AF_StyleMetricsRec_* metrics, void* buf_, uint* count);

MCNAPI int FT_Get_Advance(::FT_FaceRec_* face, uint gindex, int flags, int* padvance);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int
FT_Bitmap_Convert(::FT_LibraryRec_* library, ::FT_Bitmap_ const* source, ::FT_Bitmap_* target, int alignment);

MCNAPI int FT_Bitmap_Done(::FT_LibraryRec_* library, ::FT_Bitmap_* bitmap);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_DivFix(int a_, int b_);

MCNAPI int FT_Hypot(int x, int y);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uchar FT_Matrix_Check(::FT_Matrix_ const* matrix);

MCNAPI int FT_Matrix_Invert(::FT_Matrix_* matrix);

MCNAPI void FT_Matrix_Multiply(::FT_Matrix_ const* a, ::FT_Matrix_* b);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_Matrix_Multiply_Scaled(::FT_Matrix_ const* a, ::FT_Matrix_* b, int scaling);

MCNAPI int FT_MulDiv(int a_, int b_, int c_);

MCNAPI int FT_MulDiv_No_Round(int a_, int b_, int c_);

MCNAPI int FT_MulFix(int a_, int b_);

MCNAPI int FT_RoundFix(int a);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uint FT_Vector_NormLen(::FT_Vector_* vector);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_Vector_Transform_Scaled(::FT_Vector_* vector, ::FT_Matrix_ const* matrix, int scaling);

MCNAPI int ft_corner_is_flat(int in_x, int in_y, int out_x, int out_y);

MCNAPI int ft_corner_orientation(int in_x, int in_y, int out_x, int out_y);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_GlyphLoader_Add(::FT_GlyphLoaderRec_* loader);

MCNAPI int FT_GlyphLoader_CheckPoints(::FT_GlyphLoaderRec_* loader, uint n_points, uint n_contours);

MCNAPI int FT_GlyphLoader_CheckSubGlyphs(::FT_GlyphLoaderRec_* loader, uint n_subs);

MCNAPI int FT_GlyphLoader_CreateExtra(::FT_GlyphLoaderRec_* loader);

MCNAPI void FT_GlyphLoader_Done(::FT_GlyphLoaderRec_* loader);

MCNAPI void FT_GlyphLoader_Prepare(::FT_GlyphLoaderRec_* loader);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_GlyphLoader_Reset(::FT_GlyphLoaderRec_* loader);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_GlyphLoader_Rewind(::FT_GlyphLoaderRec_* loader);

MCNAPI int ft_hash_num_init(::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI int ft_hash_num_insert(int num, uint64 data, ::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI uint64* ft_hash_num_lookup(int num, ::FT_HashRec_* hash);

MCNAPI void ft_hash_str_free(::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI int ft_hash_str_init(::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI int ft_hash_str_insert(char const* key, uint64 data, ::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI uint64* ft_hash_str_lookup(char const* key, ::FT_HashRec_* hash);
#endif

#if defined(LL_PLAT_A)
MCNAPI int hash_insert(::FT_Hashkey_ key, uint64 data, ::FT_HashRec_* hash, ::FT_MemoryRec_* memory);

MCNAPI uchar hash_num_compare(::FT_Hashkey_* a, ::FT_Hashkey_* b);

MCNAPI uint64 hash_num_lookup(::FT_Hashkey_* key);

MCNAPI uchar hash_str_compare(::FT_Hashkey_* a, ::FT_Hashkey_* b);

MCNAPI uint64 hash_str_lookup(::FT_Hashkey_* key);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Done_FreeType(::FT_LibraryRec_* library);

MCNAPI int FT_Init_FreeType(::FT_LibraryRec_** alibrary);

MCNAPI void FT_Set_Default_Properties(::FT_LibraryRec_* library);

MCNAPI int FT_Activate_Size(::FT_SizeRec_* size);

MCNAPI int FT_Add_Module(::FT_LibraryRec_* library, ::FT_Module_Class_ const* clazz);

MCNAPI int
FT_CMap_New(::FT_CMap_ClassRec_ const* clazz, void* init_data, ::FT_CharMapRec_* charmap, ::FT_CMapRec_** acmap);

MCNAPI int FT_Done_Face(::FT_FaceRec_* face);

MCNAPI void FT_Done_GlyphSlot(::FT_GlyphSlotRec_* slot);

MCNAPI int FT_Done_Library(::FT_LibraryRec_* library);

MCNAPI int FT_Done_Size(::FT_SizeRec_* size);
#endif

#if defined(LL_PLAT_C)
MCNAPI uint FT_Get_Char_Index(::FT_FaceRec_* face, uint charcode);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Get_Glyph_Name(::FT_FaceRec_* face, uint glyph_index, void* buffer, uint buffer_max);

MCNAPI ::FT_ModuleRec_* FT_Get_Module(::FT_LibraryRec_* library, char const* module_name);

MCNAPI void const* FT_Get_Module_Interface(::FT_LibraryRec_* library, char const* mod_name);
#endif

#if defined(LL_PLAT_C)
MCNAPI uint FT_Get_Next_Char(::FT_FaceRec_* face, uint charcode, uint* agindex);

MCNAPI int FT_Load_Char(::FT_FaceRec_* face, uint char_code, int load_flags);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Load_Glyph(::FT_FaceRec_* face, uint glyph_index, int load_flags);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Match_Size(::FT_FaceRec_* face, ::FT_Size_RequestRec_* req, uchar ignore_width, uint* size_index);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_New_GlyphSlot(::FT_FaceRec_* face, ::FT_GlyphSlotRec_** aslot);

MCNAPI int FT_New_Library(::FT_MemoryRec_* memory, ::FT_LibraryRec_** alibrary);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_New_Memory_Face(
    ::FT_LibraryRec_* library,
    uchar const*      file_base,
    int               file_size,
    int               face_index,
    ::FT_FaceRec_**   aface
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_New_Size(::FT_FaceRec_* face, ::FT_SizeRec_** asize);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Open_Face(::FT_LibraryRec_* library, ::FT_Open_Args_ const* args, int face_index, ::FT_FaceRec_** aface);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Request_Metrics(::FT_FaceRec_* face, ::FT_Size_RequestRec_* req);

MCNAPI int FT_Request_Size(::FT_FaceRec_* face, ::FT_Size_RequestRec_* req);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_Select_Metrics(::FT_FaceRec_* face, uint strike_index);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Select_Size(::FT_FaceRec_* face, int strike_index);

MCNAPI int FT_Set_Charmap(::FT_FaceRec_* face, ::FT_CharMapRec_* charmap);

MCNAPI void FT_Stream_Free(::FT_StreamRec_* stream, int external);

MCNAPI int FT_Stream_New(::FT_LibraryRec_* library, ::FT_Open_Args_ const* args, ::FT_StreamRec_** astream);
#endif

#if defined(LL_PLAT_A)
MCNAPI void destroy_face(::FT_MemoryRec_* memory, ::FT_FaceRec_* face, ::FT_DriverRec_* driver);
#endif

#if defined(LL_PLAT_C)
MCNAPI int ft_glyphslot_alloc_bitmap(::FT_GlyphSlotRec_* slot, uint size);
#endif

#if defined(LL_PLAT_A)
MCNAPI void ft_glyphslot_done(::FT_GlyphSlotRec_* slot);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void ft_glyphslot_free_bitmap(::FT_GlyphSlotRec_* slot);

MCNAPI void ft_glyphslot_set_bitmap(::FT_GlyphSlotRec_* slot, uchar* buffer);

MCNAPI void* ft_module_get_service(::FT_ModuleRec_* module, char const* service_id, uchar global);

MCNAPI int
ft_property_string_set(::FT_LibraryRec_* library, char const* module_name, char const* property_name, char* value);

MCNAPI void* ft_service_list_lookup(::FT_ServiceDescRec_ const* service_descriptors, char const* service_id);
#endif

#if defined(LL_PLAT_C)
MCNAPI void ft_synthesize_vertical_metrics(::FT_Glyph_Metrics_* metrics, int advance);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void ft_validator_error(::FT_ValidatorRec_ volatile* valid, int error);
#endif

#if defined(LL_PLAT_A)
MCNAPI void memory_stream_close(::FT_StreamRec_* stream);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Outline_Decompose(::FT_Outline_* outline, ::FT_Outline_Funcs_ const* func_interface, void* user);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Outline_EmboldenXY(::FT_Outline_* outline, int xstrength, int ystrength);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_Outline_Get_CBox(::FT_Outline_ const* outline, ::FT_BBox_* acbox);

MCNAPI void FT_Outline_Transform(::FT_Outline_ const* outline, ::FT_Matrix_ const* matrix);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_Outline_Translate(::FT_Outline_ const* outline, int xOffset, int yOffset);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_Vector_Transform(::FT_Vector_* vector, ::FT_Matrix_ const* matrix);

MCNAPI int ps_property_get(::FT_ModuleRec_* module, char const* property_name, void* value);

MCNAPI int
ps_property_set(::FT_ModuleRec_* module, char const* property_name, void const* value, uchar value_is_string);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Raccess_Get_DataOffsets(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int               map_offset,
    int               rdata_pos,
    int               tag,
    uchar             sort_by_res_id,
    int**             offsets,
    int*              count
);

MCNAPI int FT_Raccess_Get_HeaderInfo(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int               rfork_offset,
    int*              map_offset,
    int*              rdata_pos
);
#endif

#if defined(LL_PLAT_A)
MCNAPI int ft_raccess_sort_ref_by_id(void const* a, void const* b);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_Stream_Close(::FT_StreamRec_* stream);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Stream_EnterFrame(::FT_StreamRec_* stream, uint count);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void FT_Stream_ExitFrame(::FT_StreamRec_* stream);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Stream_ExtractFrame(::FT_StreamRec_* stream, uint count, uchar** pbytes);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uchar FT_Stream_GetByte(::FT_StreamRec_* stream);

MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_GetULong(::FT_StreamRec_* stream);

MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_GetULongLE(::FT_StreamRec_* stream);

MCNAPI ushort FT_Stream_GetUShort(::FT_StreamRec_* stream);

MCNAPI ushort FT_Stream_GetUShortLE(::FT_StreamRec_* stream);
#endif

#if defined(LL_PLAT_C)
MCNAPI void FT_Stream_OpenMemory(::FT_StreamRec_* stream, uchar const* base, uint size);
#endif

#if !defined(LL_PLAT_S)
MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_Pos(::FT_StreamRec_* stream);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Stream_Read(::FT_StreamRec_* stream, uchar* buffer, uint count);

MCNAPI int FT_Stream_ReadAt(::FT_StreamRec_* stream, uint pos, uchar* buffer, uint count);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uchar FT_Stream_ReadByte(::FT_StreamRec_* stream, int* error);

MCNAPI int FT_Stream_ReadFields(::FT_StreamRec_* stream, ::FT_Frame_Field_ const* fields, void* structure);

MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_ReadULong(::FT_StreamRec_* stream, int* error);

MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_ReadULongLE(::FT_StreamRec_* stream, int* error);

MCNAPI LL_PLATVAL_CA(uint, uint64) FT_Stream_ReadUOffset(::FT_StreamRec_* stream, int* error);

MCNAPI ushort FT_Stream_ReadUShort(::FT_StreamRec_* stream, int* error);

MCNAPI ushort FT_Stream_ReadUShortLE(::FT_StreamRec_* stream, int* error);

MCNAPI void FT_Stream_ReleaseFrame(::FT_StreamRec_* stream, uchar** pbytes);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Stream_Seek(::FT_StreamRec_* stream, uint pos);

MCNAPI int FT_Stream_Skip(::FT_StreamRec_* stream, int distance);

MCNAPI uint FT_Stream_TryRead(::FT_StreamRec_* stream, uchar* buffer, uint count);
#endif

#if !defined(LL_PLAT_S)
MCNAPI LL_PLATVAL_CA(int, int64) FT_Vector_Length(::FT_Vector_* vec);

MCNAPI void FT_List_Add(::FT_ListRec_* list, ::FT_ListNodeRec_* node);

MCNAPI void FT_List_Finalize(
    ::FT_ListRec_* list,
    void (*destroy)(::FT_MemoryRec_*, void*, void*),
    ::FT_MemoryRec_* memory,
    void*            user
);

MCNAPI ::FT_ListNodeRec_* FT_List_Find(::FT_ListRec_* list, void* data);

MCNAPI int FT_List_Iterate(::FT_ListRec_* list, int (*iterator)(::FT_ListNodeRec_*, void*), void* user);
#endif

#if defined(LL_PLAT_C)
MCNAPI void* ft_mem_alloc(::FT_MemoryRec_* memory, int size, int* p_error);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void ft_mem_free(::FT_MemoryRec_* memory, void const* P);
#endif

#if defined(LL_PLAT_C)
MCNAPI void* ft_mem_qalloc(::FT_MemoryRec_* memory, int size, int* p_error);

MCNAPI void*
ft_mem_qrealloc(::FT_MemoryRec_* memory, int item_size, int cur_count, int new_count, void* block, int* p_error);

MCNAPI void*
ft_mem_realloc(::FT_MemoryRec_* memory, int item_size, int cur_count, int new_count, void* block, int* p_error);

MCNAPI int ft_mem_strcpyn(char* dst, char const* src, uint size);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void* ft_mem_strdup(::FT_MemoryRec_* memory, char const* str, int* p_error);
#endif

#if defined(LL_PLAT_A)
MCNAPI void BDF_Face_Done(::FT_FaceRec_* bdfface);

MCNAPI int
BDF_Face_Init(::FT_StreamRec_* stream, ::FT_FaceRec_* bdfface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI int BDF_Glyph_Load(::FT_GlyphSlotRec_* slot, ::FT_SizeRec_* size, uint glyph_index, int load_flags);

MCNAPI int BDF_Size_Request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI uint bdf_cmap_char_index(::FT_CMapRec_* bdfcmap, uint charcode);

MCNAPI uint bdf_cmap_char_next(::FT_CMapRec_* bdfcmap, uint* acharcode);

MCNAPI void bdf_cmap_done(::FT_CMapRec_* bdfcmap);

MCNAPI int bdf_cmap_init(::FT_CMapRec_* bdfcmap, void* init_data);

MCNAPI void* bdf_driver_requester(::FT_ModuleRec_* module, char const* name);

MCNAPI int bdf_get_bdf_property(::BDF_FaceRec_* face, char const* prop_name, ::BDF_PropertyRec_* aproperty);

MCNAPI int bdf_get_charset_id(::BDF_FaceRec_* face, char const** acharset_encoding, char const** acharset_registry);

MCNAPI int64 _bdf_atol(char const* s);

MCNAPI short _bdf_atos(char const* s);

MCNAPI uint64 _bdf_atoul(char const* s);

MCNAPI ushort _bdf_atous(char const* s);

MCNAPI void bdf_free_font(::bdf_font_t_* font);

MCNAPI int by_encoding(void const* a, void const* b);
#endif

#if defined(LL_PLAT_C)
MCNAPI int FT_Stream_OpenBzip2(::FT_StreamRec_* stream, ::FT_StreamRec_* source);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint cff_cmap_encoding_char_index(::CFF_CMapStdRec_* cmap, uint char_code);

MCNAPI uint cff_cmap_encoding_char_next(::CFF_CMapStdRec_* cmap, uint* pchar_code);

MCNAPI void cff_cmap_encoding_done(::CFF_CMapStdRec_* cmap);

MCNAPI int cff_cmap_encoding_init(::CFF_CMapStdRec_* cmap, void* pointer);

MCNAPI uint cff_cmap_unicode_char_index(::PS_UnicodesRec_* unicodes, uint char_code);

MCNAPI uint cff_cmap_unicode_char_next(::PS_UnicodesRec_* unicodes, uint* pchar_code);

MCNAPI void cff_cmap_unicode_done(::PS_UnicodesRec_* unicodes);

MCNAPI int cff_cmap_unicode_init(::PS_UnicodesRec_* unicodes, void* pointer);

MCNAPI char const* cff_sid_to_glyph_name(::TT_FaceRec_* face, uint idx);

MCNAPI int cff_get_cid_from_glyph_index(::TT_FaceRec_* face, uint glyph_index, uint* cid);

MCNAPI int cff_get_cmap_info(::FT_CharMapRec_* charmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int cff_get_glyph_name(::TT_FaceRec_* face, uint glyph_index, void* buffer, uint buffer_max);

MCNAPI void* cff_get_interface(::FT_ModuleRec_* driver, char const* module_interface);

MCNAPI int cff_get_is_cid(::TT_FaceRec_* face, uchar* is_cid);

MCNAPI int cff_get_kerning(::FT_FaceRec_* ttface, uint left_glyph, uint right_glyph, ::FT_Vector_* kerning);

MCNAPI int cff_get_mm_var(::TT_FaceRec_* face, ::FT_MM_Var_** master);

MCNAPI uint cff_get_name_index(::TT_FaceRec_* face, char const* glyph_name);

MCNAPI char const* cff_get_ps_name(::TT_FaceRec_* face);

MCNAPI int cff_get_ros(::TT_FaceRec_* face, char const** registry, char const** ordering, int* supplement);

MCNAPI int cff_glyph_load(::FT_GlyphSlotRec_* cffslot, ::FT_SizeRec_* cffsize, uint glyph_index, int load_flags);

MCNAPI int cff_hadvance_adjust(::TT_FaceRec_* face, uint gindex, int* avalue);

MCNAPI void cff_metrics_adjust(::TT_FaceRec_* face);

MCNAPI int cff_ps_get_font_extra(::TT_FaceRec_* face, ::PS_FontExtraRec_* afont_extra);

MCNAPI int cff_ps_get_font_info(::TT_FaceRec_* face, ::PS_FontInfoRec_* afont_info);

MCNAPI int cff_ps_has_glyph_names(::FT_FaceRec_* face);

MCNAPI int cff_set_instance(::TT_FaceRec_* face, uint instance_index);

MCNAPI int cff_slot_load(::CFF_GlyphSlotRec_* glyph, ::CFF_SizeRec_* size, uint glyph_index, int load_flags);

MCNAPI void cff_done_blend(::TT_FaceRec_* face);

MCNAPI uchar cff_fd_select_get(::CFF_FDSelectRec_* fdselect, uint glyph_index);

MCNAPI int cff_font_load(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int               face_index,
    ::CFF_FontRec_*   font,
    ::TT_FaceRec_*    face,
    uchar             pure_cff,
    uchar             cff2
);

MCNAPI ushort cff_get_standard_encoding(uint charcode);

MCNAPI char* cff_index_get_name(::CFF_FontRec_* font, uint element);

MCNAPI int cff_index_init(::CFF_IndexRec_* idx, ::FT_StreamRec_* stream, uchar load, uchar cff2);

MCNAPI void cff_subfont_done(::FT_MemoryRec_* memory, ::CFF_SubFontRec_* subfont);

MCNAPI void cff_vstore_done(::CFF_VStoreRec_* vstore, ::FT_MemoryRec_* memory);

MCNAPI void cff_driver_done(::FT_ModuleRec_* module);

MCNAPI int cff_driver_init(::FT_ModuleRec_* module);

MCNAPI void cff_face_done(::FT_FaceRec_* cffface);

MCNAPI int
cff_face_init(::FT_StreamRec_* stream, ::FT_FaceRec_* cffface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void cff_make_private_dict(::CFF_SubFontRec_* subfont, ::PS_PrivateRec_* priv);

MCNAPI void cff_size_done(::FT_SizeRec_* cffsize);

MCNAPI int cff_size_init(::FT_SizeRec_* cffsize);

MCNAPI int cff_size_request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI void cff_slot_done(::FT_GlyphSlotRec_* slot);

MCNAPI int cff_slot_init(::FT_GlyphSlotRec_* slot);

MCNAPI void remove_style(char* family_name, char const* style_name);

MCNAPI int cff_parse_blend(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_cid_ros(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_font_bbox(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_font_matrix(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_maxstack(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_multiple_master(::CFF_ParserRec_* parser);

MCNAPI int64 cff_parse_num(::CFF_ParserRec_* parser, uchar** d);

MCNAPI int cff_parse_private_dict(::CFF_ParserRec_* parser);

MCNAPI int cff_parse_vsindex(::CFF_ParserRec_* parser);

MCNAPI int cff_parser_run(::CFF_ParserRec_* parser, uchar* start, uchar* limit);

MCNAPI int cid_load_glyph(::T1_DecoderRec_* decoder, uint glyph_index);

MCNAPI int cid_slot_load_glyph(::FT_GlyphSlotRec_* cidglyph, ::FT_SizeRec_* cidsize, uint glyph_index, int load_flags);

MCNAPI void cid_parse_font_matrix(::CID_FaceRec_* face, ::CID_Parser_* parser);

MCNAPI int cid_read_subrs(::CID_FaceRec_* face);

MCNAPI void parse_expansion_factor(::CID_FaceRec_* face, ::CID_Parser_* parser);

MCNAPI void parse_fd_array(::CID_FaceRec_* face, ::CID_Parser_* parser);

MCNAPI int cid_driver_init(::FT_ModuleRec_* module);

MCNAPI void cid_face_done(::FT_FaceRec_* cidface);

MCNAPI int
cid_face_init(::FT_StreamRec_* stream, ::FT_FaceRec_* cidface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void cid_size_done(::FT_SizeRec_* cidsize);

MCNAPI int cid_size_init(::FT_SizeRec_* cidsize);

MCNAPI int cid_size_request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI void cid_slot_done(::FT_GlyphSlotRec_* slot);

MCNAPI int cid_slot_init(::FT_GlyphSlotRec_* slot);

MCNAPI int cid_get_cid_from_glyph_index(::CID_FaceRec_* face, uint glyph_index, uint* cid);

MCNAPI void* cid_get_interface(::FT_ModuleRec_* module, char const* cid_interface);

MCNAPI int cid_get_is_cid(::CID_FaceRec_* face, uchar* is_cid);

MCNAPI char const* cid_get_postscript_name(::CID_FaceRec_* face);

MCNAPI int cid_get_ros(::CID_FaceRec_* face, char const** registry, char const** ordering, int* supplement);

MCNAPI int cid_ps_get_font_extra(::FT_FaceRec_* face, ::PS_FontExtraRec_* afont_extra);

MCNAPI int cid_ps_get_font_info(::FT_FaceRec_* face, ::PS_FontInfoRec_* afont_info);
#endif

#if defined(LL_PLAT_C)
MCNAPI int
FT_Gzip_Uncompress(::FT_MemoryRec_* memory, uchar* output, uint* output_len, uchar const* input, uint input_len);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Stream_OpenGzip(::FT_StreamRec_* stream, ::FT_StreamRec_* source);
#endif

#if defined(LL_PLAT_A)
MCNAPI void* ft_gzip_alloc(void* opaque, uint items, uint size);

MCNAPI int ft_gzip_check_header(::FT_StreamRec_* stream);

MCNAPI int ft_gzip_file_fill_output(::FT_GZipFileRec_* zip);

MCNAPI void ft_gzip_free(void* opaque, void* address);

MCNAPI void ft_gzip_stream_close(::FT_StreamRec_* stream);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int FT_Stream_OpenLZW(::FT_StreamRec_* stream, ::FT_StreamRec_* source);
#endif

#if defined(LL_PLAT_A)
MCNAPI void ft_lzw_stream_close(::FT_StreamRec_* stream);

MCNAPI int ft_lzwstate_get_code(::FT_LzwStateRec_* state);
#endif

#if defined(LL_PLAT_C)
MCNAPI uint ft_lzwstate_io(::FT_LzwStateRec_* state, uchar* buffer, uint out_size);
#endif

#if defined(LL_PLAT_A)
MCNAPI void PCF_Face_Done(::FT_FaceRec_* pcfface);

MCNAPI int
PCF_Face_Init(::FT_StreamRec_* stream, ::FT_FaceRec_* pcfface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI int PCF_Glyph_Load(::FT_GlyphSlotRec_* slot, ::FT_SizeRec_* size, uint glyph_index, int load_flags);

MCNAPI int PCF_Size_Request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI uint pcf_cmap_char_index(::FT_CMapRec_* pcfcmap, uint charcode);

MCNAPI uint pcf_cmap_char_next(::FT_CMapRec_* pcfcmap, uint* acharcode);

MCNAPI void pcf_cmap_done(::FT_CMapRec_* pcfcmap);

MCNAPI int pcf_cmap_init(::FT_CMapRec_* pcfcmap, void* init_data);

MCNAPI void pcf_driver_done(::FT_ModuleRec_* module);

MCNAPI int pcf_driver_init(::FT_ModuleRec_* module);

MCNAPI void* pcf_driver_requester(::FT_ModuleRec_* module, char const* name);

MCNAPI int pcf_get_bdf_property(::PCF_FaceRec_* face, char const* prop_name, ::BDF_PropertyRec_* aproperty);

MCNAPI int pcf_get_charset_id(::PCF_FaceRec_* face, char const** acharset_encoding, char const** acharset_registry);

MCNAPI ::PCF_PropertyRec_* pcf_find_property(::PCF_FaceRec_* face, char const* prop);

MCNAPI int pcf_get_encodings(::FT_StreamRec_* stream, ::PCF_FaceRec_* face);

MCNAPI int pcf_interpret_style(::PCF_FaceRec_* pcf);

MCNAPI uint pfr_cmap_char_index(::PFR_CMapRec_* cmap, uint char_code);

MCNAPI uint pfr_cmap_char_next(::PFR_CMapRec_* cmap, uint* pchar_code);

MCNAPI void pfr_cmap_done(::PFR_CMapRec_* cmap);

MCNAPI int pfr_cmap_init(::PFR_CMapRec_* cmap, void* pointer);

MCNAPI int pfr_get_kerning(::FT_FaceRec_* pfrface, uint left, uint right, ::FT_Vector_* avector);

MCNAPI void* pfr_get_service(::FT_ModuleRec_* module, char const* service_id);

MCNAPI int pfr_aux_name_load(uchar* p, uint len, ::FT_MemoryRec_* memory, char** astring);

MCNAPI int pfr_extra_item_load_bitmap_info(uchar* p, uchar* limit, ::PFR_PhyFontRec_* phy_font);

MCNAPI int pfr_extra_item_load_font_id(uchar* p, uchar* limit, ::PFR_PhyFontRec_* phy_font);

MCNAPI int pfr_extra_item_load_kerning_pairs(uchar* p, uchar* limit, ::PFR_PhyFontRec_* phy_font);

MCNAPI int pfr_extra_item_load_stem_snaps(uchar* p, uchar* limit, ::PFR_PhyFontRec_* phy_font);

MCNAPI int pfr_phy_font_load(::PFR_PhyFontRec_* phy_font, ::FT_StreamRec_* stream, uint offset, uint size);

MCNAPI void pfr_face_done(::FT_FaceRec_* pfrface);

MCNAPI int pfr_face_get_kerning(::FT_FaceRec_* pfrface, uint glyph1, uint glyph2, ::FT_Vector_* kerning);

MCNAPI int
pfr_face_init(::FT_StreamRec_* stream, ::FT_FaceRec_* pfrface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void pfr_slot_done(::FT_GlyphSlotRec_* pfrslot);

MCNAPI int pfr_slot_init(::FT_GlyphSlotRec_* pfrslot);

MCNAPI int pfr_slot_load(::FT_GlyphSlotRec_* pfrslot, ::FT_SizeRec_* pfrsize, uint gindex, int load_flags);

MCNAPI int afm_compare_kern_pairs(void const* a, void const* b);

MCNAPI void afm_parser_done(::AFM_ParserRec_* parser);

MCNAPI int afm_parser_init(::AFM_ParserRec_* parser, ::FT_MemoryRec_* memory, uchar* base, uchar* limit);

MCNAPI int afm_parser_parse(::AFM_ParserRec_* parser);

MCNAPI int afm_parser_read_vals(::AFM_ParserRec_* parser, ::AFM_ValueRec_* vals, int n);

MCNAPI int cff_decoder_prepare(::CFF_Decoder_* decoder, ::CFF_SizeRec_* size, uint glyph_index);

MCNAPI int64 PS_Conv_ToInt(uchar** cursor, uchar* limit);

MCNAPI void cf2_computeDarkening(
    int   emRatio,
    int   ppem,
    int   stemWidth,
    int*  darkenAmount,
    int   boldenAmount,
    uchar stemDarkened,
    int*  darkenParams
);

MCNAPI void cf2_builder_cubeTo(::CF2_OutlineCallbacksRec_* callbacks, ::CF2_CallbackParamsRec_* const params);

MCNAPI void cf2_builder_lineTo(::CF2_OutlineCallbacksRec_* callbacks, ::CF2_CallbackParamsRec_* const params);

MCNAPI void cf2_builder_moveTo(::CF2_OutlineCallbacksRec_* callbacks, ::CF2_CallbackParamsRec_* const params);

MCNAPI void cf2_free_instance(void* ptr);

MCNAPI int cf2_getSeacComponent(::PS_Decoder_* decoder, int code, ::CF2_BufferRec_* buf);

MCNAPI int cf2_getT1SeacComponent(::PS_Decoder_* decoder, uint glyph_index, ::CF2_BufferRec_* buf);

MCNAPI void cf2_glyphpath_closeOpenPath(::CF2_GlyphPathRec_* glyphpath);

MCNAPI void cf2_glyphpath_computeOffset(::CF2_GlyphPathRec_* glyphpath, int x1, int y1, int x2, int y2, int* x, int* y);

MCNAPI void cf2_glyphpath_curveTo(::CF2_GlyphPathRec_* glyphpath, int x1, int y1, int x2, int y2, int x3, int y3);

MCNAPI void cf2_glyphpath_lineTo(::CF2_GlyphPathRec_* glyphpath, int x, int y);

MCNAPI void cf2_glyphpath_moveTo(::CF2_GlyphPathRec_* glyphpath, int x, int y);

MCNAPI void cf2_glyphpath_pushPrevElem(
    ::CF2_GlyphPathRec_* glyphpath,
    ::CF2_HintMapRec_*   hintmap,
    ::FT_Vector_*        nextP0,
    ::FT_Vector_         nextP1,
    uchar                close
);

MCNAPI void cf2_hintmap_build(
    ::CF2_HintMapRec_*  hintmap,
    ::CF2_ArrStackRec_* hStemHintArray,
    ::CF2_ArrStackRec_* vStemHintArray,
    ::CF2_HintMaskRec_* hintMask,
    int                 hintOrigin,
    uchar               initialMap
);

MCNAPI void
cf2_hintmap_insertHint(::CF2_HintMapRec_* hintmap, ::CF2_HintRec_* bottomHintEdge, ::CF2_HintRec_* topHintEdge);

MCNAPI int cf2_hintmap_map(::CF2_HintMapRec_* hintmap, int csCoord);

MCNAPI void cf2_doBlend(::CFF_BlendRec_* const blend, ::CF2_StackRec_* opStack, uint numBlends);

MCNAPI void cf2_doFlex(
    ::CF2_StackRec_*     opStack,
    int*                 curX,
    int*                 curY,
    ::CF2_GlyphPathRec_* glyphPath,
    uchar const*         readFromStack,
    uchar                doConditionalLastRead
);

MCNAPI void cf2_doStems(
    ::CF2_FontRec_* const font,
    ::CF2_StackRec_*      opStack,
    ::CF2_ArrStackRec_*   stemHintArray,
    int*                  width,
    uchar*                haveWidth,
    int                   hintOffset
);

MCNAPI void cf2_interpT2CharString(
    ::CF2_FontRec_*             font,
    ::CF2_BufferRec_* const     buf,
    ::CF2_OutlineCallbacksRec_* callbacks,
    ::FT_Vector_ const*         translation,
    uchar                       doingSeac,
    int                         curX,
    int                         curY,
    int*                        width
);

MCNAPI int cff_builder_add_contour(::CFF_Builder_* builder);

MCNAPI void cff_builder_init(
    ::CFF_Builder_*      builder,
    ::TT_FaceRec_*       face,
    ::CFF_SizeRec_*      size,
    ::CFF_GlyphSlotRec_* glyph,
    uchar                hinting
);

MCNAPI uint cff_random(uint r);

MCNAPI void ps_builder_init(::PS_Builder_* ps_builder, void* builder, uchar is_t1);

MCNAPI void ps_decoder_init(::PS_Decoder_* ps_decoder, void* decoder, uchar is_t1);

MCNAPI void ps_parser_done(::PS_ParserRec_* parser);

MCNAPI void ps_parser_init(::PS_ParserRec_* parser, uchar* base, uchar* limit, ::FT_MemoryRec_* memory);

MCNAPI void ps_parser_skip_PS_token(::PS_ParserRec_* parser);

MCNAPI void ps_parser_skip_spaces(::PS_ParserRec_* parser);

MCNAPI int ps_parser_to_coord_array(::PS_ParserRec_* parser, int max_coords, short* coords);

MCNAPI int64 ps_parser_to_fixed(::PS_ParserRec_* parser, int power_ten);

MCNAPI int64 ps_parser_to_int(::PS_ParserRec_* parser);

MCNAPI void ps_parser_to_token(::PS_ParserRec_* parser, ::T1_TokenRec_* token);

MCNAPI void
ps_parser_to_token_array(::PS_ParserRec_* parser, ::T1_TokenRec_* tokens, uint max_tokens, int* pnum_tokens);

MCNAPI int ps_table_add(::PS_TableRec_* table, int idx, void const* object, uint length);

MCNAPI void ps_table_done(::PS_TableRec_* table);

MCNAPI int ps_table_new(::PS_TableRec_* table, int count, ::FT_MemoryRec_* memory);

MCNAPI void ps_table_release(::PS_TableRec_* table);

MCNAPI int skip_procedure(uchar** acur, uchar* limit);

MCNAPI int t1_builder_add_contour(::T1_BuilderRec_* builder);

MCNAPI void t1_builder_init(
    ::T1_BuilderRec_*   builder,
    ::FT_FaceRec_*      face,
    ::FT_SizeRec_*      size,
    ::FT_GlyphSlotRec_* glyph,
    uchar               hinting
);

MCNAPI void t1_decrypt(uchar* buffer, uint64 length, ushort seed);

MCNAPI void t1_make_subfont(::FT_FaceRec_* face, ::PS_PrivateRec_* priv, ::CFF_SubFontRec_* subfont);

MCNAPI int cf2_stack_getReal(::CF2_StackRec_* stack, uint idx);

MCNAPI int cf2_stack_popFixed(::CF2_StackRec_* stack);

MCNAPI int cf2_stack_popInt(::CF2_StackRec_* stack);

MCNAPI void cf2_stack_setReal(::CF2_StackRec_* stack, uint idx, int val);

MCNAPI char const* psaux_get_glyph_name(::T1_FaceRec_* face, uint idx);

MCNAPI uint t1_cmap_custom_char_index(::T1_CMapCustomRec_* cmap, uint char_code);

MCNAPI uint t1_cmap_custom_char_next(::T1_CMapCustomRec_* cmap, uint* pchar_code);

MCNAPI void t1_cmap_custom_done(::T1_CMapCustomRec_* cmap);

MCNAPI int t1_cmap_custom_init(::T1_CMapCustomRec_* cmap, void* pointer);

MCNAPI int t1_cmap_expert_init(::T1_CMapStdRec_* cmap, void* pointer);

MCNAPI int t1_cmap_standard_init(::T1_CMapStdRec_* cmap, void* pointer);

MCNAPI uint t1_cmap_std_char_index(::T1_CMapStdRec_* cmap, uint char_code);

MCNAPI uint t1_cmap_std_char_next(::T1_CMapStdRec_* cmap, uint* pchar_code);

MCNAPI void t1_cmap_std_done(::T1_CMapStdRec_* cmap);

MCNAPI uint t1_cmap_unicode_char_index(::PS_UnicodesRec_* unicodes, uint char_code);

MCNAPI uint t1_cmap_unicode_char_next(::PS_UnicodesRec_* unicodes, uint* pchar_code);

MCNAPI void t1_cmap_unicode_done(::PS_UnicodesRec_* unicodes);

MCNAPI int t1_cmap_unicode_init(::PS_UnicodesRec_* unicodes, void* pointer);

MCNAPI void t1_decoder_done(::T1_DecoderRec_* decoder);

MCNAPI int t1_decoder_parse_metrics(::T1_DecoderRec_* decoder, uchar* charstring_base, uint charstring_len);

MCNAPI int t1_lookup_glyph_by_stdcharcode_ps(::PS_Decoder_* decoder, int charcode);

MCNAPI void psh_glyph_interpolate_normal_points(::PSH_GlyphRec_* glyph, int dimension);

MCNAPI void psh_glyph_interpolate_other_points(::PSH_GlyphRec_* glyph, int dimension);

MCNAPI void psh_hint_align(::PSH_HintRec_* hint, ::PSH_GlobalsRec_* globals, int dimension, ::PSH_GlyphRec_* glyph);

MCNAPI int psh_hint_table_init(
    ::PSH_Hint_TableRec_* table,
    ::PS_Hint_TableRec_*  hints,
    ::PS_Mask_TableRec_*  hint_masks,
    ::PS_Mask_TableRec_*  counter_masks,
    ::FT_MemoryRec_*      memory
);

MCNAPI void psh_blues_set_zones(
    ::PSH_BluesRec_* target,
    uint             count,
    short*           blues,
    uint             count_others,
    short*           other_blues,
    int              fuzz,
    int              family
);

MCNAPI void psh_globals_destroy(::PSH_GlobalsRec_* globals);

MCNAPI int psh_globals_new(::FT_MemoryRec_* memory, ::PS_PrivateRec_* priv, ::PSH_GlobalsRec_** aglobals);

MCNAPI void ps_hinter_done(::PS_Hinter_Module_Rec_* module);

MCNAPI int ps_hinter_init(::PS_Hinter_Module_Rec_* module);

MCNAPI ::PSH_Globals_FuncsRec_* pshinter_get_globals_funcs(::FT_ModuleRec_* module);

MCNAPI ::T1_Hints_FuncsRec_ const* pshinter_get_t1_funcs(::FT_ModuleRec_* module);

MCNAPI ::T2_Hints_FuncsRec_ const* pshinter_get_t2_funcs(::FT_ModuleRec_* module);

MCNAPI int ps_dimension_add_t1stem(::PS_DimensionRec_* dim, int pos, int len, ::FT_MemoryRec_* memory, uint* aindex);

MCNAPI int ps_dimension_set_mask_bits(
    ::PS_DimensionRec_* dim,
    uchar const*        source,
    uint                source_pos,
    uint                source_bits,
    uint                end_point,
    ::FT_MemoryRec_*    memory
);

MCNAPI int ps_hints_close(::PS_HintsRec_* hints, uint end_point);

MCNAPI void ps_hints_t1reset(::PS_HintsRec_* hints, uint end_point);

MCNAPI void ps_hints_t2counter(::PS_HintsRec_* hints, uint bit_count, uchar const* bytes);

MCNAPI void ps_hints_t2mask(::PS_HintsRec_* hints, uint end_point, uint bit_count, uchar const* bytes);

MCNAPI void t1_hints_open(::T1_HintsRec_* hints);

MCNAPI void t2_hints_open(::T2_HintsRec_* hints);

MCNAPI int compare_uni_maps(void const* a, void const* b);

MCNAPI char const* ps_get_macintosh_name(uint name_index);

MCNAPI char const* ps_get_standard_strings(uint sid);

MCNAPI uint ps_unicode_value(char const* glyph_name);

MCNAPI uint ps_unicodes_char_index(::PS_UnicodesRec_* table, uint unicode);

MCNAPI uint ps_unicodes_char_next(::PS_UnicodesRec_* table, uint* unicode);

MCNAPI int ps_unicodes_init(
    ::FT_MemoryRec_*   memory,
    ::PS_UnicodesRec_* table,
    uint               num_glyphs,
    char const* (*get_glyph_name)(void*, uint),
    void (*free_glyph_name)(void*, char const*),
    void* glyph_data
);

MCNAPI void* psnames_get_service(::FT_ModuleRec_* module, char const* service_id);

MCNAPI int Render_Glyph(::black_TWorker_* worker);

MCNAPI void Split_Conic(::TPoint_* base);

MCNAPI void Split_Cubic(::TPoint_* base);

MCNAPI void Vertical_Sweep_Init(::black_TWorker_* worker, short min, short max);

MCNAPI void Vertical_Sweep_Step(::black_TWorker_* worker);

MCNAPI void ft_black_done(::black_TRaster_* raster);

MCNAPI int ft_black_new(::FT_MemoryRec_* memory, ::black_TRaster_** araster);

MCNAPI int ft_black_render(::FT_RasterRec_* raster, ::FT_Raster_Params_ const* params);

MCNAPI void ft_raster1_get_cbox(::FT_RendererRec_* render, ::FT_GlyphSlotRec_* slot, ::FT_BBox_* cbox);

MCNAPI int ft_raster1_init(::FT_RendererRec_* render);

MCNAPI int ft_raster1_transform(
    ::FT_RendererRec_*  render,
    ::FT_GlyphSlotRec_* slot,
    ::FT_Matrix_ const* matrix,
    ::FT_Vector_ const* delta
);

MCNAPI int bsdf_init_distance_map(::FT_Bitmap_ const* source, ::BSDF_Worker_* worker);

MCNAPI int bsdf_raster_render(::FT_RasterRec_* raster, ::FT_Raster_Params_ const* params);

MCNAPI int finalize_sdf(::BSDF_Worker_* worker, ::FT_Bitmap_ const* target);

MCNAPI int sdf_conic_to(::FT_Vector_ const* control_1, ::FT_Vector_ const* to, void* user);

MCNAPI int
sdf_cubic_to(::FT_Vector_ const* control_1, ::FT_Vector_ const* control_2, ::FT_Vector_ const* to, void* user);

MCNAPI int sdf_line_to(::FT_Vector_ const* to, void* user);

MCNAPI int sdf_move_to(::FT_Vector_ const* to, void* user);

MCNAPI int sdf_raster_render(::FT_RasterRec_* raster, ::FT_Raster_Params_ const* params);

MCNAPI int split_sdf_conic(::FT_MemoryRec_* memory, ::FT_Vector_* control_points, uint max_splits, ::SDF_Edge_** out);

MCNAPI int split_sdf_cubic(::FT_MemoryRec_* memory, ::FT_Vector_* control_points, uint max_splits, ::SDF_Edge_** out);

MCNAPI void ft_sdf_get_cbox(::FT_RendererRec_* render, ::FT_GlyphSlotRec_* slot, ::FT_BBox_* cbox);

MCNAPI int ft_sdf_init(::FT_RendererRec_* render);

MCNAPI void* ft_sdf_requester(::FT_RendererRec_* render, char const* module_interface);

MCNAPI int ft_sdf_transform(
    ::FT_RendererRec_*  render,
    ::FT_GlyphSlotRec_* slot,
    ::FT_Matrix_ const* matrix,
    ::FT_Vector_ const* delta
);

MCNAPI int sdf_property_get(::FT_ModuleRec_* module, char const* property_name, void* value);

MCNAPI int
sdf_property_set(::FT_ModuleRec_* module, char const* property_name, void const* value, uchar value_is_string);

MCNAPI int sfnt_get_charset_id(::TT_FaceRec_* face, char const** acharset_encoding, char const** acharset_registry);

MCNAPI int sfnt_get_glyph_name(::FT_FaceRec_* face, uint glyph_index, void* buffer, uint buffer_max);

MCNAPI void* sfnt_get_interface(::FT_ModuleRec_* module, char const* module_interface);

MCNAPI uchar sfnt_get_name_id(::TT_FaceRec_* face, ushort id, int* win, int* apple);

MCNAPI uint sfnt_get_name_index(::FT_FaceRec_* face, char const* glyph_name);

MCNAPI char const* sfnt_get_ps_name(::TT_FaceRec_* face);

MCNAPI int sfnt_is_alphanumeric(int c);

MCNAPI int sfnt_is_postscript(int c);

MCNAPI void sfnt_done_face(::TT_FaceRec_* face);

MCNAPI int sfnt_init_face(
    ::FT_StreamRec_* stream,
    ::TT_FaceRec_*   face,
    int              face_instance_index,
    int              num_params,
    ::FT_Parameter_* params
);

MCNAPI int sfnt_load_face(
    ::FT_StreamRec_* stream,
    ::TT_FaceRec_*   face,
    int              face_instance_index,
    int              num_params,
    ::FT_Parameter_* params
);

MCNAPI int tt_face_get_name(::TT_FaceRec_* face, ushort nameid, char** name);

MCNAPI char* tt_name_ascii_from_other(::TT_NameRec_* entry, ::FT_MemoryRec_* memory);

MCNAPI char* tt_name_ascii_from_utf16(::TT_NameRec_* entry, ::FT_MemoryRec_* memory);

MCNAPI int tt_face_find_bdf_prop(::TT_FaceRec_* face, char const* property_name, ::BDF_PropertyRec_* aprop);

MCNAPI uint tt_cmap0_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap0_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap0_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap0_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap10_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap10_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap10_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap10_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap12_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap12_char_map_binary(::TT_CMapRec_* cmap, uint* pchar_code, uchar next);

MCNAPI uint tt_cmap12_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap12_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI void tt_cmap12_next(::TT_CMap12Rec_* cmap);

MCNAPI int tt_cmap12_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap13_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap13_char_map_binary(::TT_CMapRec_* cmap, uint* pchar_code, uchar next);

MCNAPI uint tt_cmap13_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap13_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap13_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap14_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap14_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI uint tt_cmap14_char_var_index(::TT_CMapRec_* cmap, ::TT_CMapRec_* ucmap, uint charcode, uint variantSelector);

MCNAPI int tt_cmap14_char_var_isdefault(::TT_CMapRec_* cmap, uint charcode, uint variantSelector);

MCNAPI uint* tt_cmap14_char_variants(::TT_CMapRec_* cmap, ::FT_MemoryRec_* memory, uint charCode);

MCNAPI void tt_cmap14_done(::TT_CMap14Rec_* cmap);

MCNAPI uint* tt_cmap14_get_def_chars(::TT_CMapRec_* cmap, uchar* p, ::FT_MemoryRec_* memory);

MCNAPI int tt_cmap14_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap14_init(::TT_CMap14Rec_* cmap, uchar* table);

MCNAPI int tt_cmap14_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint* tt_cmap14_variant_chars(::TT_CMapRec_* cmap, ::FT_MemoryRec_* memory, uint variantSelector);

MCNAPI uint* tt_cmap14_variants(::TT_CMapRec_* cmap, ::FT_MemoryRec_* memory);

MCNAPI uint tt_cmap2_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap2_char_next(::TT_CMapRec_* cmap, uint* pcharcode);

MCNAPI int tt_cmap2_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap2_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap4_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap4_char_map_binary(::TT_CMapRec_* cmap, uint* pcharcode, uchar next);

MCNAPI uint tt_cmap4_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap4_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap4_init(::TT_CMap4Rec_* cmap, uchar* table);

MCNAPI void tt_cmap4_next(::TT_CMap4Rec_* cmap);

MCNAPI int tt_cmap4_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap6_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap6_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap6_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap6_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI uint tt_cmap8_char_index(::TT_CMapRec_* cmap, uint char_code);

MCNAPI uint tt_cmap8_char_next(::TT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int tt_cmap8_get_info(::TT_CMapRec_* cmap, ::TT_CMapInfo_* cmap_info);

MCNAPI int tt_cmap8_validate(uchar* table, ::FT_ValidatorRec_ volatile* valid);

MCNAPI int tt_cmap_init(::TT_CMapRec_* cmap, uchar* table);

MCNAPI uint tt_cmap_unicode_char_index(::PS_UnicodesRec_* unicodes, uint char_code);

MCNAPI uint tt_cmap_unicode_char_next(::PS_UnicodesRec_* unicodes, uint* pchar_code);

MCNAPI void tt_cmap_unicode_done(::PS_UnicodesRec_* unicodes);

MCNAPI int tt_cmap_unicode_init(::PS_UnicodesRec_* unicodes, void* pointer);

MCNAPI int tt_get_cmap_info(::FT_CharMapRec_* charmap, ::TT_CMapInfo_* cmap_info);

MCNAPI char const* tt_get_glyph_name(::TT_FaceRec_* face, uint idx);

MCNAPI int tt_face_colr_blend_layer(
    ::TT_FaceRec_*      face,
    uint                color_index,
    ::FT_GlyphSlotRec_* dstSlot,
    ::FT_GlyphSlotRec_* srcSlot
);

MCNAPI void tt_face_free_colr(::TT_FaceRec_* face);

MCNAPI uchar tt_face_get_color_glyph_clipbox(::TT_FaceRec_* face, uint base_glyph, ::FT_ClipBox_* clip_box);

MCNAPI uchar
tt_face_get_colorline_stops(::TT_FaceRec_* face, ::FT_ColorStop_* color_stop, ::FT_ColorStopIterator_* iterator);

MCNAPI uchar tt_face_get_colr_layer(
    ::TT_FaceRec_*       face,
    uint                 base_glyph,
    uint*                aglyph_index,
    uint*                acolor_index,
    ::FT_LayerIterator_* iterator
);

MCNAPI uchar tt_face_get_paint(::TT_FaceRec_* face, ::FT_Opaque_Paint_ opaque_paint, ::FT_COLR_Paint_* paint);

MCNAPI uchar
tt_face_get_paint_layers(::TT_FaceRec_* face, ::FT_LayerIterator_* iterator, ::FT_Opaque_Paint_* opaque_paint);

MCNAPI int tt_face_load_colr(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI void tt_face_free_cpal(::TT_FaceRec_* face);

MCNAPI int tt_face_load_cpal(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_palette_set(::TT_FaceRec_* face, uint palette_index);

MCNAPI int tt_face_get_kerning(::TT_FaceRec_* face, uint left_glyph, uint right_glyph);

MCNAPI int tt_face_load_kern(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI void tt_face_free_name(::TT_FaceRec_* face);

MCNAPI int tt_face_load_bhed(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_cmap(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_font_dir(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_gasp(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_head(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_maxp(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_name(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_os2(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_pclt(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_post(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI void tt_face_get_metrics(::TT_FaceRec_* face, uchar vertical, uint gindex, short* abearing, ushort* aadvance);

MCNAPI int tt_face_load_hhea(::TT_FaceRec_* face, ::FT_StreamRec_* stream, uchar vertical);

MCNAPI int tt_face_load_hmtx(::TT_FaceRec_* face, ::FT_StreamRec_* stream, uchar vertical);

MCNAPI int load_post_names(::TT_FaceRec_* face);

MCNAPI void tt_face_free_ps_names(::TT_FaceRec_* face);

MCNAPI int tt_face_get_ps_name(::TT_FaceRec_* face, uint idx, char** PSname);

MCNAPI void tt_face_free_sbit(::TT_FaceRec_* face);

MCNAPI int tt_face_load_sbit(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_sbit_decoder_load_bit_aligned(
    ::TT_SBitDecoderRec_* decoder,
    uchar*                p,
    uchar*                limit,
    int                   x_pos,
    int                   y_pos,
    uint                  recurse_count
);

MCNAPI int tt_sbit_decoder_load_byte_aligned(
    ::TT_SBitDecoderRec_* decoder,
    uchar*                p,
    uchar*                limit,
    int                   x_pos,
    int                   y_pos,
    uint                  recurse_count
);

MCNAPI int tt_sbit_decoder_load_compound(
    ::TT_SBitDecoderRec_* decoder,
    uchar*                p,
    uchar*                limit,
    int                   x_pos,
    int                   y_pos,
    uint                  recurse_count
);

MCNAPI int tt_sbit_decoder_load_image(
    ::TT_SBitDecoderRec_* decoder,
    uint                  glyph_index,
    int                   x_pos,
    int                   y_pos,
    uint                  recurse_count,
    uchar                 metrics_only
);

MCNAPI void tt_face_free_svg(::TT_FaceRec_* face);

MCNAPI int tt_face_load_svg(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_svg_doc(::FT_GlyphSlotRec_* glyph, uint glyph_index);

MCNAPI int gray_conic_to(::FT_Vector_ const* control, ::FT_Vector_ const* to, ::gray_TWorker_* worker);

MCNAPI int gray_convert_glyph(::gray_TWorker_* worker);

MCNAPI int gray_convert_glyph_inner(::gray_TWorker_* worker, int continued);

MCNAPI int gray_cubic_to(
    ::FT_Vector_ const* control1,
    ::FT_Vector_ const* control2,
    ::FT_Vector_ const* to,
    ::gray_TWorker_*    worker
);

MCNAPI int gray_line_to(::FT_Vector_ const* to, ::gray_TWorker_* worker);

MCNAPI int gray_move_to(::FT_Vector_ const* to, ::gray_TWorker_* worker);

MCNAPI void gray_raster_done(::FT_RasterRec_* raster);

MCNAPI int gray_raster_new(::FT_MemoryRec_* memory, ::gray_TRaster_** araster);

MCNAPI int gray_raster_render(::FT_RasterRec_* raster, ::FT_Raster_Params_ const* params);

MCNAPI void ft_smooth_get_cbox(::FT_RendererRec_* render, ::FT_GlyphSlotRec_* slot, ::FT_BBox_* cbox);

MCNAPI int ft_smooth_init(::FT_RendererRec_* render);

MCNAPI void ft_smooth_lcd_spans(int y, int count, ::FT_Span_ const* spans, ::TOrigin_* target);

MCNAPI void ft_smooth_overlap_spans(int y, int count, ::FT_Span_ const* spans, ::TOrigin_* target);

MCNAPI int ft_smooth_raster_lcd(::FT_RendererRec_* render, ::FT_Outline_* outline, ::FT_Bitmap_* bitmap);

MCNAPI int ft_smooth_raster_lcdv(::FT_RendererRec_* render, ::FT_Outline_* outline, ::FT_Bitmap_* bitmap);

MCNAPI int ft_smooth_transform(
    ::FT_RendererRec_*  render,
    ::FT_GlyphSlotRec_* slot,
    ::FT_Matrix_ const* matrix,
    ::FT_Vector_ const* delta
);

MCNAPI void ft_svg_done(::SVG_RendererRec_* svg_module);

MCNAPI void* ft_svg_get_interface(::FT_ModuleRec_* module, char const* ft_svg_interface);

MCNAPI int ft_svg_init(::SVG_RendererRec_* svg_module);

MCNAPI int ft_svg_preset_slot(::FT_ModuleRec_* module, ::FT_GlyphSlotRec_* slot, uchar cache);

MCNAPI int ft_svg_property_get(::FT_ModuleRec_* module, char const* property_name, void const* value);

MCNAPI int
ft_svg_property_set(::FT_ModuleRec_* module, char const* property_name, void const* value, uchar value_is_string);

MCNAPI int ft_svg_transform(
    ::FT_RendererRec_*  renderer,
    ::FT_GlyphSlotRec_* slot,
    ::FT_Matrix_ const* _matrix,
    ::FT_Vector_ const* _delta
);

MCNAPI void* tt_get_interface(::FT_ModuleRec_* driver, char const* tt_interface);

MCNAPI int tt_get_kerning(::FT_FaceRec_* ttface, uint left_glyph, uint right_glyph, ::FT_Vector_* kerning);

MCNAPI int tt_glyph_load(::FT_GlyphSlotRec_* ttslot, ::FT_SizeRec_* ttsize, uint glyph_index, int load_flags);

MCNAPI int tt_property_get(::FT_ModuleRec_* module, char const* property_name, void const* value);

MCNAPI int
tt_property_set(::FT_ModuleRec_* module, char const* property_name, void const* value, uchar value_is_string);

MCNAPI int tt_size_request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI void TT_Forget_Glyph_Frame(::TT_LoaderRec_* loader);

MCNAPI int TT_Hint_Glyph(::TT_LoaderRec_* loader, uchar is_composite);

MCNAPI int TT_Load_Composite_Glyph(::TT_LoaderRec_* loader);

MCNAPI int TT_Load_Glyph_Header(::TT_LoaderRec_* loader);

MCNAPI int TT_Load_Simple_Glyph(::TT_LoaderRec_* load);

MCNAPI int TT_Process_Composite_Component(
    ::TT_LoaderRec_*   loader,
    ::FT_SubGlyphRec_* subglyph,
    uint               start_point,
    uint               num_base_points
);

MCNAPI int TT_Process_Composite_Glyph(::TT_LoaderRec_* loader, uint start_point, uint start_contour);

MCNAPI int TT_Process_Simple_Glyph(::TT_LoaderRec_* loader);

MCNAPI int compute_glyph_metrics(::TT_LoaderRec_* loader, uint glyph_index);

MCNAPI int load_truetype_glyph(::TT_LoaderRec_* loader, uint glyph_index, uint recurse_count, uchar header_only);

MCNAPI int tt_loader_init(
    ::TT_LoaderRec_*    loader,
    ::TT_SizeRec_*      size,
    ::FT_GlyphSlotRec_* glyph,
    int                 load_flags,
    uchar               glyf_table_only
);

MCNAPI int TT_Get_MM_Var(::TT_FaceRec_* face, ::FT_MM_Var_** master);

MCNAPI int TT_Set_Named_Instance(::TT_FaceRec_* face, uint instance_index);

MCNAPI int TT_Vary_Apply_Glyph_Deltas(
    ::TT_FaceRec_* face,
    uint           glyph_index,
    ::FT_Outline_* outline,
    ::FT_Vector_*  unrounded,
    uint           n_points
);

MCNAPI void ft_var_done_item_variation_store(::TT_FaceRec_* face, ::GX_ItemVarStoreRec_* itemStore);

MCNAPI int
ft_var_get_item_delta(::TT_FaceRec_* face, ::GX_ItemVarStoreRec_* itemStore, uint outerIndex, uint innerIndex);

MCNAPI void ft_var_load_avar(::TT_FaceRec_* face);

MCNAPI int ft_var_load_hvvar(::TT_FaceRec_* face, uchar vertical);

MCNAPI void ft_var_load_mvar(::TT_FaceRec_* face);

MCNAPI void tt_apply_mvar(::TT_FaceRec_* face);

MCNAPI int tt_cvt_ready_iterator(::FT_ListNodeRec_* node, void* user);

MCNAPI void tt_delta_interpolate(int p1, int p2, int ref1, int ref2, ::FT_Vector_* in_points, ::FT_Vector_* out_points);

MCNAPI void tt_done_blend(::TT_FaceRec_* face);

MCNAPI int tt_face_vary_cvt(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_hadvance_adjust(::TT_FaceRec_* face, uint gindex, int* avalue);

MCNAPI void
tt_interpolate_deltas(::FT_Outline_* outline, ::FT_Vector_* out_points, ::FT_Vector_* in_points, uchar* has_delta);

MCNAPI int tt_size_reset_iterator(::FT_ListNodeRec_* node, void* user);

MCNAPI int tt_vadvance_adjust(::TT_FaceRec_* face, uint gindex, int* avalue);

MCNAPI int64 Current_Ppem(::TT_ExecContextRec_* exc);

MCNAPI int64 Current_Ppem_Stretched(::TT_ExecContextRec_* exc);

MCNAPI int64 Current_Ratio(::TT_ExecContextRec_* exc);

MCNAPI void Ins_UNKNOWN(::TT_ExecContextRec_* exc);

MCNAPI int TT_Load_Context(::TT_ExecContextRec_* exec, ::TT_FaceRec_* face, ::TT_SizeRec_* size);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int TT_RunIns(::TT_ExecContextRec_* exc);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _iup_worker_interpolate(::IUP_WorkerRec_* worker, uint p1, uint p2, uint ref1, uint ref2);

MCNAPI uchar tt_check_single_notdef(::FT_FaceRec_* ttface);

MCNAPI void tt_driver_done(::FT_ModuleRec_* ttdriver);

MCNAPI int tt_driver_init(::FT_ModuleRec_* ttdriver);

MCNAPI void tt_face_done(::FT_FaceRec_* ttface);

MCNAPI int
tt_face_init(::FT_StreamRec_* stream, ::FT_FaceRec_* ttface, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void tt_size_done(::FT_SizeRec_* ttsize);

MCNAPI void tt_size_done_bytecode(::FT_SizeRec_* ftsize);

MCNAPI int tt_size_init(::FT_SizeRec_* ttsize);

MCNAPI int tt_size_reset(::TT_SizeRec_* size, uchar only_height);

MCNAPI int tt_size_run_prep(::TT_SizeRec_* size, uchar pedantic);

MCNAPI int tt_slot_init(::FT_GlyphSlotRec_* slot);

MCNAPI int compare_ppem(void const* a, void const* b);

MCNAPI uint64 tt_face_get_location(::TT_FaceRec_* face, uint gindex, uint* asize);

MCNAPI int tt_face_load_cvt(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_hdmx(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_loca(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int T1_Read_Metrics(::FT_FaceRec_* t1_face, ::FT_StreamRec_* stream);

MCNAPI int T1_Read_PFM(::FT_FaceRec_* t1_face, ::FT_StreamRec_* stream, ::AFM_FontInfoRec_* fi);

MCNAPI int compare_kern_pairs(void const* a, void const* b);

MCNAPI int t1_get_index(char const* name, uint64 len, void* user_data);

MCNAPI void* Get_Interface(::FT_ModuleRec_* module, char const* t1_interface);

MCNAPI int Get_Kerning(::FT_FaceRec_* t1face, uint left_glyph, uint right_glyph, ::FT_Vector_* kerning);

MCNAPI int t1_get_glyph_name(::T1_FaceRec_* face, uint glyph_index, void* buffer, uint buffer_max);

MCNAPI uint t1_get_name_index(::T1_FaceRec_* face, char const* glyph_name);

MCNAPI char const* t1_get_ps_name(::T1_FaceRec_* face);

MCNAPI int t1_ps_get_font_extra(::FT_FaceRec_* face, ::PS_FontExtraRec_* afont_extra);

MCNAPI int t1_ps_get_font_info(::FT_FaceRec_* face, ::PS_FontInfoRec_* afont_info);

MCNAPI int t1_ps_get_font_private(::FT_FaceRec_* face, ::PS_PrivateRec_* afont_private);

MCNAPI int t1_ps_has_glyph_names(::FT_FaceRec_* face);

MCNAPI int T1_Load_Glyph(::FT_GlyphSlotRec_* t1glyph, ::FT_SizeRec_* t1size, uint glyph_index, int load_flags);

MCNAPI int T1_Parse_Glyph(::T1_DecoderRec_* decoder, uint glyph_index);

MCNAPI int T1_Parse_Glyph_And_Get_Char_String(
    ::T1_DecoderRec_* decoder,
    uint              glyph_index,
    ::FT_Data_*       char_string,
    uchar*            force_scaling
);

MCNAPI void T1_Done_Blend(::T1_FaceRec_* face);

MCNAPI int T1_Get_MM_Var(::T1_FaceRec_* face, ::FT_MM_Var_** master);

MCNAPI int T1_Get_Multi_Master(::T1_FaceRec_* face, ::FT_Multi_Master_* master);

MCNAPI int T1_Reset_MM_Blend(::T1_FaceRec_* face, uint instance_index);

MCNAPI void parse_blend_axis_types(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_blend_design_map(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_blend_design_positions(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_buildchar(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_charstrings(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_encoding(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_private(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_subrs(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void parse_weight_vector(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI int t1_allocate_blend(::T1_FaceRec_* face, uint num_designs, uint num_axis);

MCNAPI void t1_parse_font_matrix(::T1_FaceRec_* face, ::T1_Loader_* loader);

MCNAPI void T1_Driver_Done(::FT_ModuleRec_* driver);

MCNAPI int T1_Driver_Init(::FT_ModuleRec_* module);

MCNAPI void T1_Face_Done(::FT_FaceRec_* t1face);

MCNAPI int
T1_Face_Init(::FT_StreamRec_* stream, ::FT_FaceRec_* t1face, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void T1_GlyphSlot_Done(::FT_GlyphSlotRec_* slot);

MCNAPI int T1_GlyphSlot_Init(::FT_GlyphSlotRec_* slot);

MCNAPI void T1_Size_Done(::FT_SizeRec_* t1size);

MCNAPI int T1_Size_Init(::FT_SizeRec_* t1size);

MCNAPI int T1_Size_Request(::FT_SizeRec_* t1size, ::FT_Size_RequestRec_* req);

MCNAPI int check_type1_format(::FT_StreamRec_* stream, char const* header_string, uint64 header_length);

MCNAPI void* T42_Get_Interface(::FT_ModuleRec_* module, char const* t42_interface);

MCNAPI int t42_get_glyph_name(::T42_FaceRec_* face, uint glyph_index, void* buffer, uint buffer_max);

MCNAPI uint t42_get_name_index(::T42_FaceRec_* face, char const* glyph_name);

MCNAPI char const* t42_get_ps_font_name(::T42_FaceRec_* face);

MCNAPI int t42_ps_get_font_extra(::FT_FaceRec_* face, ::PS_FontExtraRec_* afont_extra);

MCNAPI int t42_ps_get_font_info(::FT_FaceRec_* face, ::PS_FontInfoRec_* afont_info);

MCNAPI int t42_ps_has_glyph_names(::FT_FaceRec_* face);

MCNAPI void T42_Driver_Done(::FT_ModuleRec_* module);

MCNAPI int T42_Driver_Init(::FT_ModuleRec_* module);

MCNAPI void T42_Face_Done(::FT_FaceRec_* t42face);

MCNAPI int
T42_Face_Init(::FT_StreamRec_* stream, ::FT_FaceRec_* t42face, int face_index, int num_params, ::FT_Parameter_* params);

MCNAPI void T42_GlyphSlot_Done(::FT_GlyphSlotRec_* t42slot);

MCNAPI int T42_GlyphSlot_Init(::FT_GlyphSlotRec_* t42slot);

MCNAPI int T42_GlyphSlot_Load(::FT_GlyphSlotRec_* glyph, ::FT_SizeRec_* size, uint glyph_index, int load_flags);

MCNAPI void T42_Size_Done(::FT_SizeRec_* t42size);

MCNAPI int T42_Size_Init(::FT_SizeRec_* size);

MCNAPI int T42_Size_Request(::FT_SizeRec_* t42size, ::FT_Size_RequestRec_* req);

MCNAPI void t42_parse_charstrings(::T42_FaceRec_* face, ::T42_Loader_* loader);

MCNAPI void t42_parse_encoding(::T42_FaceRec_* face, ::T42_Loader_* loader);

MCNAPI void t42_parse_font_matrix(::T42_FaceRec_* face, ::T42_Loader_* loader);

MCNAPI void t42_parse_sfnts(::T42_FaceRec_* face, ::T42_Loader_* loader);

MCNAPI void FNT_Face_Done(::FT_FaceRec_* fntface);

MCNAPI int FNT_Face_Init(
    ::FT_StreamRec_* stream,
    ::FT_FaceRec_*   fntface,
    int              face_instance_index,
    int              num_params,
    ::FT_Parameter_* params
);

MCNAPI int FNT_Load_Glyph(::FT_GlyphSlotRec_* slot, ::FT_SizeRec_* size, uint glyph_index, int load_flags);

MCNAPI int FNT_Size_Request(::FT_SizeRec_* size, ::FT_Size_RequestRec_* req);

MCNAPI uint fnt_cmap_char_index(::FNT_CMapRec_* cmap, uint char_code);

MCNAPI uint fnt_cmap_char_next(::FNT_CMapRec_* cmap, uint* pchar_code);

MCNAPI int fnt_cmap_init(::FNT_CMapRec_* cmap, void* pointer);

MCNAPI int fnt_font_load(::FNT_FontRec_* font, ::FT_StreamRec_* stream);

MCNAPI int winfnt_get_header(::FT_FaceRec_* face, ::FT_WinFNT_HeaderRec_* aheader);

MCNAPI void* winfnt_get_service(::FT_ModuleRec_* module, char const* service_id);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int DGifCloseFile(::GifFileType* GifFile, int* ErrorCode);
#endif

#if defined(LL_PLAT_A)
MCNAPI int DGifDecompressInput(::GifFileType* GifFile, int* Code);

MCNAPI int DGifDecompressLine(::GifFileType* GifFile, uchar* Line, int LineLen);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void DGifDecreaseImageCounter(::GifFileType* GifFile);

MCNAPI int DGifExtensionToGCB(uint64 const GifExtensionLength, uchar const* GifExtension, ::GraphicsControlBlock* GCB);

MCNAPI int DGifGetCodeNext(::GifFileType* GifFile, uchar** CodeBlock);

MCNAPI int DGifGetExtensionNext(::GifFileType* GifFile, uchar** Extension);

MCNAPI int DGifGetImageHeader(::GifFileType* GifFile);

MCNAPI int DGifGetLine(::GifFileType* GifFile, uchar* Line, int LineLen);

MCNAPI int DGifGetScreenDesc(::GifFileType* GifFile);

MCNAPI ::GifFileType* DGifOpen(void* userData, int (*readFunc)(::GifFileType*, uchar*, int), int* Error);

MCNAPI int DGifSlurp(::GifFileType* GifFile);

MCNAPI int GifAddExtensionBlock(
    int*               ExtensionBlockCount,
    ::ExtensionBlock** ExtensionBlocks,
    int                Function,
    uint               Len,
    uchar*             ExtData
);

MCNAPI void GifFreeExtensions(int* ExtensionBlockCount, ::ExtensionBlock** ExtensionBlocks);

MCNAPI void GifFreeMapObject(::ColorMapObject* Object);

MCNAPI void GifFreeSavedImages(::GifFileType* GifFile);

MCNAPI ::ColorMapObject* GifMakeMapObject(int ColorCount, ::GifColorType const* ColorMap);

MCNAPI void* openbsd_reallocarray(void* optr, uint64 nmemb, uint64 size);
#endif

#if defined(LL_PLAT_C)
MCNAPI void* cgltf_default_alloc(void* user, uint64 size);

MCNAPI ::cgltf_result cgltf_default_file_read(
    ::cgltf_memory_options const* memory_options,
    ::cgltf_file_options const*   file_options,
    char const*                   path,
    uint64*                       size,
    void**                        data
);

MCNAPI void cgltf_default_file_release(
    ::cgltf_memory_options const* memory_options,
    ::cgltf_file_options const*   file_options,
    void*                         data
);

MCNAPI void cgltf_default_free(void* user, void* ptr);

MCNAPI int cgltf_element_read_float(
    uchar const*           element,
    ::cgltf_type           type,
    ::cgltf_component_type component_type,
    int                    normalized,
    float*                 out,
    uint64                 element_size
);

MCNAPI void cgltf_free(::cgltf_data* data);

MCNAPI int cgltf_json_strcmp(::jsmntok_t const* tok, uchar const* json_chunk, char const* str);

MCNAPI ::cgltf_result
cgltf_parse_json(::cgltf_options* options, uchar const* json_chunk, uint64 size, ::cgltf_data** out_data);

MCNAPI int cgltf_parse_json_anisotropy(
    ::cgltf_options*    options,
    ::jsmntok_t const*  tokens,
    int                 i,
    uchar const*        json_chunk,
    ::cgltf_anisotropy* out_anisotropy
);

MCNAPI int cgltf_parse_json_attribute_list(
    ::cgltf_options*    options,
    ::jsmntok_t const*  tokens,
    int                 i,
    uchar const*        json_chunk,
    ::cgltf_attribute** out_attributes,
    uint64*             out_attributes_count
);

MCNAPI int cgltf_parse_json_cameras(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    ::cgltf_data*      out_data
);

MCNAPI int cgltf_parse_json_diffuse_transmission(
    ::cgltf_options*              options,
    ::jsmntok_t const*            tokens,
    int                           i,
    uchar const*                  json_chunk,
    ::cgltf_diffuse_transmission* out_diff_transmission
);

MCNAPI int cgltf_parse_json_dispersion(
    ::jsmntok_t const*  tokens,
    int                 i,
    uchar const*        json_chunk,
    ::cgltf_dispersion* out_dispersion
);

MCNAPI int cgltf_parse_json_iridescence(
    ::cgltf_options*     options,
    ::jsmntok_t const*   tokens,
    int                  i,
    uchar const*         json_chunk,
    ::cgltf_iridescence* out_iridescence
);

MCNAPI int cgltf_parse_json_lights(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    ::cgltf_data*      out_data
);

MCNAPI int cgltf_parse_json_material_mapping_data(
    ::cgltf_options*          options,
    ::jsmntok_t const*        tokens,
    int                       i,
    uchar const*              json_chunk,
    ::cgltf_material_mapping* out_mappings,
    uint64*                   offset
);

MCNAPI int cgltf_parse_json_root(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    ::cgltf_data*      out_data
);

MCNAPI int cgltf_parse_json_string_array(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    char***            out_array,
    uint64*            out_size
);

MCNAPI int cgltf_parse_json_texture_view(
    ::cgltf_options*      options,
    ::jsmntok_t const*    tokens,
    int                   i,
    uchar const*          json_chunk,
    ::cgltf_texture_view* out_texture_view
);

MCNAPI int cgltf_parse_json_unprocessed_extension(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    ::cgltf_extension* out_extension
);

MCNAPI int cgltf_parse_json_variants(
    ::cgltf_options*   options,
    ::jsmntok_t const* tokens,
    int                i,
    uchar const*       json_chunk,
    ::cgltf_data*      out_data
);

MCNAPI int cgltf_skip_json(::jsmntok_t const* tokens, int i);

MCNAPI int jsmn_parse(::jsmn_parser* parser, char const* js, uint64 len, ::jsmntok_t* tokens, uint64 num_tokens);

MCNAPI uchar* resample_row_1(uchar* out, uchar* in_near, uchar* in_far, int w, int hs);

MCNAPI int codebook_decode_deinterleave_repeat(
    ::stb_vorbis* f,
    ::Codebook*   c,
    float**       outputs,
    int           ch,
    int*          c_inter_p,
    int*          p_inter_p,
    int           len,
    int           total_decode
);

MCNAPI int codebook_decode_scalar_raw(::stb_vorbis* f, ::Codebook* c);

MCNAPI void compute_accelerated_huffman(::Codebook* c);

MCNAPI int compute_codewords(::Codebook* c, uchar* len, int n, uint* values);

MCNAPI void compute_sorted_huffman(::Codebook* c, uchar* lengths, uint* values);

MCNAPI void crc32_init();

MCNAPI void decode_residue(::stb_vorbis* f, float** residue_buffers, int ch, int n, int rn, uchar* do_not_decode);

MCNAPI float float32_unpack(uint x);

MCNAPI void flush_packet(::stb_vorbis* f);

MCNAPI uint get32(::stb_vorbis* f);

MCNAPI int get32_packet(::stb_vorbis* f);

MCNAPI int get8_packet(::stb_vorbis* f);

MCNAPI uint get_bits(::stb_vorbis* f, int n);

MCNAPI int ilog(int n);

MCNAPI void imdct_step3_inner_r_loop(int lim, float* e, int d0, int k_off, float* A, int k1);

MCNAPI void imdct_step3_iter0_loop(int n, float* e, int i_off, int k_off, float* A);

MCNAPI int init_blocksize(::stb_vorbis* f, int b, int n);

MCNAPI void inverse_mdct(float* buffer, int n, ::stb_vorbis* f, int blocktype);

MCNAPI int is_whole_packet_present(::stb_vorbis* f);

MCNAPI int lookup1_values(int entries, int dim);

MCNAPI int next_segment(::stb_vorbis* f);

MCNAPI int point_compare(void const* p, void const* q);

MCNAPI void* setup_malloc(::stb_vorbis* f, int sz);

MCNAPI int start_packet(::stb_vorbis* f);

MCNAPI int start_page(::stb_vorbis* f);

MCNAPI int start_page_no_capturepattern(::stb_vorbis* f);

MCNAPI int uint32_compare(void const* p, void const* q);

MCNAPI void vorbis_deinit(::stb_vorbis* p);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_CreateCompress(::jpeg_compress_struct* cinfo, int version, uint64 structsize);

MCNAPI void jpeg_destroy_compress(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg_finish_compress(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_suppress_tables(::jpeg_compress_struct* cinfo, uchar suppress);

MCNAPI void jpeg_start_compress(::jpeg_compress_struct* cinfo, uchar write_all_tables);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uint jpeg_write_scanlines(::jpeg_compress_struct* cinfo, uchar** scanlines, uint num_lines);
#endif

#if defined(LL_PLAT_A)
MCNAPI void arith_encode(::jpeg_compress_struct* cinfo, uchar* st, int val);

MCNAPI void emit_restart(::jpeg_compress_struct* cinfo, int restart_num);

MCNAPI int encode_mcu(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_AC_first(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_AC_refine(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_DC_first(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_DC_refine(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI void finish_pass(::jpeg_compress_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_arith_encoder(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI int compress_data(::jpeg_compress_struct* cinfo, short*** input_buf);

MCNAPI int compress_data(::jpeg_compress_struct* cinfo, uchar*** input_buf);

MCNAPI int compress_first_pass(::jpeg_compress_struct* cinfo, short*** input_buf);

MCNAPI int compress_first_pass(::jpeg_compress_struct* cinfo, uchar*** input_buf);

MCNAPI int compress_output(::jpeg_compress_struct* cinfo, short*** input_buf);

MCNAPI int compress_output(::jpeg_compress_struct* cinfo, uchar*** input_buf);
#endif

#if defined(LL_PLAT_C)
MCNAPI void j12init_c_coef_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void jinit_c_coef_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
cmyk_ycck_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);

MCNAPI void
grayscale_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void j12init_color_converter(::jpeg_compress_struct* cinfo);

MCNAPI void j16init_color_converter(::jpeg_compress_struct* cinfo);

MCNAPI void jinit_color_converter(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
null_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);

MCNAPI void null_method(::jpeg_compress_struct* cinfo);

MCNAPI void
rgb_gray_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);

MCNAPI void
rgb_rgb_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);

MCNAPI void
rgb_ycc_convert(::jpeg_compress_struct* cinfo, uchar** input_buf, uchar*** output_buf, uint output_row, int num_rows);

MCNAPI void rgb_ycc_start(::jpeg_compress_struct* cinfo);

MCNAPI void convsamp(uchar** sample_data, uint start_col, int* workspace);

MCNAPI void convsamp_float(uchar** sample_data, uint start_col, float* workspace);

MCNAPI void forward_DCT(
    ::jpeg_compress_struct* cinfo,
    ::jpeg_component_info*  compptr,
    uchar**                 sample_data,
    short (*coef_blocks)[64],
    uint start_row,
    uint start_col,
    uint num_blocks
);

MCNAPI void forward_DCT_float(
    ::jpeg_compress_struct* cinfo,
    ::jpeg_component_info*  compptr,
    uchar**                 sample_data,
    short (*coef_blocks)[64],
    uint start_row,
    uint start_col,
    uint num_blocks
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void j12init_forward_dct(::jpeg_compress_struct* cinfo);

MCNAPI void jinit_forward_dct(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void quantize(short* coef_block, int* divisors, int* workspace);

MCNAPI void quantize_float(short* coef_block, float* divisors, float* workspace);

MCNAPI void start_pass_fdctmgr(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void j12init_c_diff_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void j16init_c_diff_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void jinit_c_diff_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);
#endif

#if defined(LL_PLAT_A)
MCNAPI int encode_mcu_gather(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_huff(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int
encode_one_block(::working_state* state, short* block, int last_dc_val, ::c_derived_tbl* dctbl, ::c_derived_tbl* actbl);

MCNAPI void finish_pass_gather(::jpeg_compress_struct* cinfo);

MCNAPI void finish_pass_huff(::jpeg_compress_struct* cinfo);

MCNAPI int flush_bits(::working_state* state);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_huff_encoder(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_gen_optimal_table(::jpeg_compress_struct* cinfo, ::JHUFF_TBL* htbl, int* freq);

MCNAPI void jpeg_make_c_derived_tbl(::jpeg_compress_struct* cinfo, uchar isDC, int tblno, ::c_derived_tbl** pdtbl);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_compress_master(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint
encode_mcus_gather(::jpeg_compress_struct* cinfo, int*** diff_buf, uint MCU_row_num, uint MCU_col_num, uint nMCU);

MCNAPI uint
encode_mcus_huff(::jpeg_compress_struct* cinfo, int*** diff_buf, uint MCU_row_num, uint MCU_col_num, uint nMCU);

MCNAPI void finish_pass_gather(::jpeg_compress_struct* cinfo);

MCNAPI void finish_pass_huff(::jpeg_compress_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_lhuff_encoder(::jpeg_compress_struct* cinfo);

MCNAPI void j12init_lossless_compressor(::jpeg_compress_struct* cinfo);

MCNAPI void j16init_lossless_compressor(::jpeg_compress_struct* cinfo);

MCNAPI void jinit_lossless_compressor(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
jpeg_difference1(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference2(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference3(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference4(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference5(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference6(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void
jpeg_difference7(::jpeg_compress_struct* cinfo, int ci, uchar* input_buf, uchar* prev_row, int* diff_buf, uint width);

MCNAPI void jpeg_difference_first_row(
    ::jpeg_compress_struct* cinfo,
    int                     ci,
    uchar*                  input_buf,
    uchar*                  prev_row,
    int*                    diff_buf,
    uint                    width
);

MCNAPI void noscale(::jpeg_compress_struct* cinfo, uchar* input_buf, uchar* output_buf, uint width);

MCNAPI void simple_downscale(::jpeg_compress_struct* cinfo, uchar* input_buf, uchar* output_buf, uint width);

MCNAPI void start_pass_lossless(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void j12init_c_main_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void j16init_c_main_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void jinit_c_main_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
process_data_simple_main(::jpeg_compress_struct* cinfo, short** input_buf, uint* in_row_ctr, uint in_rows_avail);

MCNAPI int emit_dqt(::jpeg_compress_struct* cinfo, int index);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_marker_writer(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void write_file_header(::jpeg_compress_struct* cinfo);

MCNAPI void write_file_trailer(::jpeg_compress_struct* cinfo);

MCNAPI void write_frame_header(::jpeg_compress_struct* cinfo);

MCNAPI void write_marker_byte(::jpeg_compress_struct* cinfo, int val);

MCNAPI void write_marker_header(::jpeg_compress_struct* cinfo, int marker, uint datalen);

MCNAPI void write_scan_header(::jpeg_compress_struct* cinfo);

MCNAPI void write_tables_only(::jpeg_compress_struct* cinfo);

MCNAPI void finish_pass_master(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jinit_c_master_control(::jpeg_compress_struct* cinfo, uchar transcode_only);
#endif

#if defined(LL_PLAT_A)
MCNAPI void pass_startup(::jpeg_compress_struct* cinfo);

MCNAPI void per_scan_setup(::jpeg_compress_struct* cinfo);

MCNAPI void prepare_for_pass(::jpeg_compress_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_abort(::jpeg_common_struct* cinfo);

MCNAPI ::JHUFF_TBL* jpeg_alloc_huff_table(::jpeg_common_struct* cinfo);

MCNAPI ::JQUANT_TBL* jpeg_alloc_quant_table(::jpeg_common_struct* cinfo);

MCNAPI void jpeg_destroy(::jpeg_common_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_add_quant_table(
    ::jpeg_compress_struct* cinfo,
    int                     which_tbl,
    uint const*             basic_table,
    int                     scale_factor,
    uchar                   force_baseline
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_default_colorspace(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg_set_defaults(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_set_quality(::jpeg_compress_struct* cinfo, int quality, uchar force_baseline);
#endif

#if defined(LL_PLAT_A)
MCNAPI void emit_bits(::phuff_entropy_encoder* entropy, uint code, int size);

MCNAPI void emit_eobrun(::phuff_entropy_encoder* entropy);

MCNAPI void emit_restart(::phuff_entropy_encoder* entropy, int restart_num);

MCNAPI int encode_mcu_AC_first(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI void encode_mcu_AC_first_prepare(
    short const* block,
    int const*   jpeg_natural_order_start,
    int          Sl,
    int          Al,
    ushort*      values,
    uint64*      bits
);

MCNAPI int encode_mcu_AC_refine(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_AC_refine_prepare(
    short const* block,
    int const*   jpeg_natural_order_start,
    int          Sl,
    int          Al,
    ushort*      absvalues,
    uint64*      bits
);

MCNAPI int encode_mcu_DC_first(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI int encode_mcu_DC_refine(::jpeg_compress_struct* cinfo, short (**MCU_data)[64]);

MCNAPI void finish_pass_gather_phuff(::jpeg_compress_struct* cinfo);

MCNAPI void finish_pass_phuff(::jpeg_compress_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_phuff_encoder(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void j12init_c_prep_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void j16init_c_prep_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);

MCNAPI void jinit_c_prep_controller(::jpeg_compress_struct* cinfo, uchar need_full_buffer);
#endif

#if defined(LL_PLAT_A)
MCNAPI void pre_process_context(
    ::jpeg_compress_struct* cinfo,
    uchar**                 input_buf,
    uint*                   in_row_ctr,
    uint                    in_rows_avail,
    uchar***                output_buf,
    uint*                   out_row_group_ctr,
    uint                    out_row_groups_avail
);

MCNAPI void pre_process_data(
    ::jpeg_compress_struct* cinfo,
    uchar**                 input_buf,
    uint*                   in_row_ctr,
    uint                    in_rows_avail,
    uchar***                output_buf,
    uint*                   out_row_group_ctr,
    uint                    out_row_groups_avail
);

MCNAPI void fullsize_downsample(
    ::jpeg_compress_struct* cinfo,
    ::jpeg_component_info*  compptr,
    uchar**                 input_data,
    uchar**                 output_data
);

MCNAPI void fullsize_smooth_downsample(
    ::jpeg_compress_struct* cinfo,
    ::jpeg_component_info*  compptr,
    uchar**                 input_data,
    uchar**                 output_data
);

MCNAPI void
h2v1_downsample(::jpeg_compress_struct* cinfo, ::jpeg_component_info* compptr, uchar** input_data, uchar** output_data);

MCNAPI void
h2v2_downsample(::jpeg_compress_struct* cinfo, ::jpeg_component_info* compptr, uchar** input_data, uchar** output_data);

MCNAPI void h2v2_smooth_downsample(
    ::jpeg_compress_struct* cinfo,
    ::jpeg_component_info*  compptr,
    uchar**                 input_data,
    uchar**                 output_data
);

MCNAPI void
int_downsample(::jpeg_compress_struct* cinfo, ::jpeg_component_info* compptr, uchar** input_data, uchar** output_data);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void j12init_downsampler(::jpeg_compress_struct* cinfo);

MCNAPI void j16init_downsampler(::jpeg_compress_struct* cinfo);

MCNAPI void jinit_downsampler(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void sep_downsample(
    ::jpeg_compress_struct* cinfo,
    uchar***                input_buf,
    uint                    in_row_index,
    uchar***                output_buf,
    uint                    out_row_group_index
);

MCNAPI void start_pass_downsample(::jpeg_compress_struct* cinfo);

MCNAPI int empty_mem_output_buffer(::jpeg_compress_struct* cinfo);

MCNAPI void init_mem_destination(::jpeg_compress_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_mem_dest(::jpeg_compress_struct* cinfo, uchar** outbuffer, uint* outsize);
#endif

#if defined(LL_PLAT_A)
MCNAPI void term_mem_destination(::jpeg_compress_struct* cinfo);

MCNAPI void emit_message(::jpeg_common_struct* cinfo, int msg_level);

MCNAPI void error_exit(::jpeg_common_struct* cinfo);

MCNAPI void format_message(::jpeg_common_struct* cinfo, char* buffer);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::jpeg_error_mgr* jpeg_std_error(::jpeg_error_mgr* err);
#endif

#if defined(LL_PLAT_A)
MCNAPI void output_message(::jpeg_common_struct* cinfo);

MCNAPI void reset_error_mgr(::jpeg_common_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_fdct_float(float* data);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg12_fdct_ifast(int* data);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_fdct_ifast(int* data);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg12_fdct_islow(int* data);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jpeg_fdct_islow(int* data);
#endif

#if defined(LL_PLAT_A)
MCNAPI auto alloc_barray(::jpeg_common_struct* cinfo, int pool_id, uint blocksperrow, uint numrows) -> short (**)[64];

MCNAPI void* alloc_large(::jpeg_common_struct* cinfo, int pool_id, uint64 sizeofobject);

MCNAPI uchar** alloc_sarray(::jpeg_common_struct* cinfo, int pool_id, uint samplesperrow, uint numrows);

MCNAPI void* alloc_small(::jpeg_common_struct* cinfo, int pool_id, uint64 sizeofobject);

MCNAPI void free_pool(::jpeg_common_struct* cinfo, int pool_id);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jinit_memory_mgr(::jpeg_common_struct* cinfo);
#endif

#if defined(LL_PLAT_A)
MCNAPI void realize_virt_arrays(::jpeg_common_struct* cinfo);

MCNAPI void self_destruct(::jpeg_common_struct* cinfo);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uint64 jpeg_mem_available(
    ::jpeg_common_struct* cinfo,
    uint64                min_bytes_needed,
    uint64                max_bytes_needed,
    uint64                already_allocated
);

MCNAPI LL_PLATVAL_CA(int, int64) jpeg_mem_init(::jpeg_common_struct* cinfo);

MCNAPI void jpeg_mem_term(::jpeg_common_struct* cinfo);
#endif

#if defined(LL_PLAT_C)
MCNAPI void jpeg_open_backing_store(::jpeg_common_struct* cinfo, ::backing_store_struct* info, int total_bytes_needed);
#endif

#if defined(LL_PLAT_A)
MCNAPI void add_huff_table(::jpeg_common_struct* cinfo, ::JHUFF_TBL** htblptr, uchar const* bits, uchar const* val);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void j12copy_sample_rows(
    short** input_array,
    int     source_row,
    short** output_array,
    int     dest_row,
    int     num_rows,
    uint    num_cols
);

MCNAPI void j16copy_sample_rows(
    ushort** input_array,
    int      source_row,
    ushort** output_array,
    int      dest_row,
    int      num_rows,
    uint     num_cols
);

MCNAPI void
jcopy_sample_rows(uchar** input_array, int source_row, uchar** output_array, int dest_row, int num_rows, uint num_cols);
#endif

#if defined(LL_PLAT_C)
MCNAPI int jdiv_round_up(int a, int b);

MCNAPI int jround_up(int a, int b);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void jzero_far(void* target, uint64 bytestozero);
#endif

#if defined(LL_PLAT_C)
MCNAPI void png_read_filter_row_avg3_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_read_filter_row_avg4_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_read_filter_row_paeth3_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_read_filter_row_paeth4_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_read_filter_row_sub3_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_read_filter_row_sub4_sse2(::png_row_info_struct* row_info, uchar* row, uchar const* prev);

MCNAPI void png_init_filter_functions_sse2(::png_struct_def* pp, uint bpp);
#endif

#if defined(LL_PLAT_A)
MCNAPI void png_build_16bit_table(::png_struct_def* __restrict png_ptr, ushort*** ptable, uint shift, int gamma_val);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_build_gamma_table(::png_struct_def* __restrict png_ptr, int bit_depth);

MCNAPI void png_calculate_crc(::png_struct_def* __restrict png_ptr, uchar const* ptr, uint64 length);

MCNAPI void png_check_IHDR(
    ::png_struct_def const* __restrict png_ptr,
    uint width,
    uint height,
    int  bit_depth,
    int  color_type,
    int  interlace_type,
    int  compression_type,
    int  filter_type
);

MCNAPI int png_check_fp_number(char const* string, uint64 size, int* statep, uint64* whereami);

MCNAPI int png_check_fp_string(char const* string, uint64 size);

MCNAPI int png_chunk_unknown_handling(::png_struct_def const* __restrict png_ptr, uint chunk_name);
#endif

#if defined(LL_PLAT_A)
MCNAPI int png_colorspace_endpoints_match(::png_xy const* xy1, ::png_xy const* xy2, int delta);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int png_colorspace_set_chromaticities(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    ::png_xy const* xy,
    int             preferred
);

MCNAPI void
png_colorspace_set_gamma(::png_struct_def const* __restrict png_ptr, ::png_colorspace* __restrict colorspace, int gAMA);

MCNAPI void png_colorspace_set_rgb_coefficients(::png_struct_def* __restrict png_ptr);

MCNAPI int png_colorspace_set_sRGB(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    int intent
);

MCNAPI void png_colorspace_sync(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI ::png_info_def* png_create_info_struct(::png_struct_def const* __restrict png_ptr);

MCNAPI ::png_struct_def* png_create_png_struct(
    char const* user_png_ver,
    void*       error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warn_fn)(::png_struct_def*, char const*),
    void* mem_ptr,
    void* (*malloc_fn)(::png_struct_def*, uint64),
    void (*free_fn)(::png_struct_def*, void*)
);

MCNAPI void png_destroy_gamma_table(::png_struct_def* __restrict png_ptr);

MCNAPI void png_destroy_info_struct(::png_struct_def const* __restrict png_ptr, ::png_info_def** info_ptr_ptr);

MCNAPI void
png_free_data(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint mask, int num);

MCNAPI uchar png_gamma_8bit_correct(uint value, int gamma_val);

MCNAPI ushort png_gamma_correct(::png_struct_def* __restrict png_ptr, uint value, int gamma_val);

MCNAPI int png_gamma_significant(int gamma_val);

MCNAPI void* png_get_io_ptr(::png_struct_def const* __restrict png_ptr);

MCNAPI int png_handle_as_unknown(::png_struct_def const* __restrict png_ptr, uchar const* chunk_name);

MCNAPI int png_icc_check_header(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    char const*  name,
    uint         profile_length,
    uchar const* profile,
    int          color_type
);

MCNAPI int png_icc_check_length(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    char const* name,
    uint        profile_length
);

MCNAPI int png_icc_check_tag_table(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    char const*  name,
    uint         profile_length,
    uchar const* profile
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void png_icc_set_sRGB(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    uchar const* profile,
    uint         adler
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int png_muldiv(int* res, int a, int times, int divisor);

MCNAPI int png_reciprocal(int a);

MCNAPI int png_reciprocal2(int a, int b);

MCNAPI void png_reset_crc(::png_struct_def* __restrict png_ptr);

MCNAPI void png_save_int_32(uchar* buf, int i);

MCNAPI int png_sig_cmp(uchar const* sig, uint64 start, uint64 num_to_check);
#endif

#if defined(LL_PLAT_A)
MCNAPI int png_xy_from_XYZ(::png_xy* xy, ::png_XYZ const* XYZ);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void* png_zalloc(void* png_ptr, uint items, uint size);

MCNAPI void png_zfree(void* png_ptr, void* ptr);

MCNAPI void png_zstream_error(::png_struct_def* __restrict png_ptr, int ret);

MCNAPI void png_app_error(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_app_warning(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_benign_error(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_chunk_benign_error(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_chunk_error(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_chunk_report(::png_struct_def const* __restrict png_ptr, char const* message, int error);

MCNAPI void png_chunk_warning(::png_struct_def const* __restrict png_ptr, char const* warning_message);
#endif

#if defined(LL_PLAT_A)
MCNAPI void png_default_error(::png_struct_def const* __restrict png_ptr, char const* error_message);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_error(::png_struct_def const* __restrict png_ptr, char const* error_message);

MCNAPI void png_fixed_error(::png_struct_def const* __restrict png_ptr, char const* name);
#endif

#if defined(LL_PLAT_A)
MCNAPI void png_format_buffer(::png_struct_def const* __restrict png_ptr, char* buffer, char const* error_message);
#endif

#if !defined(LL_PLAT_S)
MCNAPI char* png_format_number(char const* start, char* end, int format, uint64 number);

MCNAPI void png_formatted_warning(::png_struct_def const* __restrict png_ptr, char (*p)[32], char const* message);

MCNAPI void png_free_jmpbuf(::png_struct_def* __restrict png_ptr);

MCNAPI void* png_get_error_ptr(::png_struct_def const* __restrict png_ptr);

MCNAPI void png_longjmp(::png_struct_def const* __restrict png_ptr, int val);

MCNAPI uint64 png_safecat(char* buffer, uint64 bufsize, uint64 pos, char const* string);

MCNAPI void png_set_error_fn(
    ::png_struct_def* __restrict png_ptr,
    void* error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warning_fn)(::png_struct_def*, char const*)
);
#endif

#if defined(LL_PLAT_C)
MCNAPI auto png_set_longjmp_fn(
    ::png_struct_def* __restrict png_ptr,
    void (*longjmp_fn)(::_SETJMP_FLOAT128*, int),
    uint64 jmp_buf_size
) -> ::_SETJMP_FLOAT128 (*)[16];
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_warning(::png_struct_def const* __restrict png_ptr, char const* warning_message);

MCNAPI void png_warning_parameter(char (*p)[32], int number, char const* string);

MCNAPI void png_warning_parameter_signed(char (*p)[32], int number, int format, int value);

MCNAPI uint png_get_IHDR(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uint* width,
    uint* height,
    int*  bit_depth,
    int*  color_type,
    int*  interlace_type,
    int*  compression_type,
    int*  filter_type
);

MCNAPI uint
png_get_valid(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr, uint flag);

MCNAPI void* png_calloc(::png_struct_def const* __restrict png_ptr, uint64 size);

MCNAPI void png_destroy_png_struct(::png_struct_def* __restrict png_ptr);

MCNAPI void png_free(::png_struct_def const* __restrict png_ptr, void* ptr);

MCNAPI void* png_malloc(::png_struct_def const* __restrict png_ptr, uint64 size);

MCNAPI void* png_malloc_array(::png_struct_def const* __restrict png_ptr, int nelements, uint64 element_size);

MCNAPI void* png_malloc_base(::png_struct_def const* __restrict png_ptr, uint64 size);

MCNAPI void* png_malloc_warn(::png_struct_def const* __restrict png_ptr, uint64 size);

MCNAPI void* png_realloc_array(
    ::png_struct_def const* __restrict png_ptr,
    void const* old_array,
    int         old_elements,
    int         add_elements,
    uint64      element_size
);

MCNAPI void png_set_mem_fn(
    ::png_struct_def* __restrict png_ptr,
    void* mem_ptr,
    void* (*malloc_fn)(::png_struct_def*, uint64),
    void (*free_fn)(::png_struct_def*, void*)
);

MCNAPI ::png_struct_def* png_create_read_struct(
    char const* user_png_ver,
    void*       error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warn_fn)(::png_struct_def*, char const*)
);

MCNAPI void png_destroy_read_struct(
    ::png_struct_def** png_ptr_ptr,
    ::png_info_def**   info_ptr_ptr,
    ::png_info_def**   end_info_ptr_ptr
);

MCNAPI void png_read_end(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_read_image(::png_struct_def* __restrict png_ptr, uchar** image);

MCNAPI void png_read_info(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_read_row(::png_struct_def* __restrict png_ptr, uchar* row, uchar* dsp_row);

MCNAPI void png_read_update_info(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_default_read_data(::png_struct_def* png_ptr, uchar* data, uint64 length);

MCNAPI void png_read_data(::png_struct_def* __restrict png_ptr, uchar* data, uint64 length);

MCNAPI void png_set_read_fn(
    ::png_struct_def* __restrict png_ptr,
    void* io_ptr,
    void (*read_data_fn)(::png_struct_def*, uchar*, uint64)
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void png_do_expand(::png_row_info_struct* row_info, uchar* row, ::png_color_16_struct const* trans_color);

MCNAPI void png_do_gray_to_rgb(::png_row_info_struct* row_info, uchar* row);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_do_read_transformations(::png_struct_def* __restrict png_ptr, ::png_row_info_struct* row_info);

MCNAPI void png_init_read_transformations(::png_struct_def* __restrict png_ptr);

MCNAPI void png_read_transform_info(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_set_expand_gray_1_2_4_to_8(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_gray_to_rgb(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_read_user_transform_fn(
    ::png_struct_def* __restrict png_ptr,
    void (*read_user_transform_fn)(::png_struct_def*, ::png_row_info_struct*, uchar*)
);

MCNAPI void png_set_strip_16(::png_struct_def* __restrict png_ptr);
#endif

#if defined(LL_PLAT_A)
MCNAPI int png_cache_unknown_chunk(::png_struct_def* __restrict png_ptr, uint length);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_combine_row(::png_struct_def const* __restrict png_ptr, uchar* dp, int display);

MCNAPI int png_crc_finish(::png_struct_def* __restrict png_ptr, uint skip);

MCNAPI void png_do_read_interlace(::png_row_info_struct* row_info, uchar* row, int pass, uint transformations);

MCNAPI void png_handle_IEND(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_IHDR(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_PLTE(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_bKGD(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_cHRM(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_cICP(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_cLLI(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_eXIf(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_gAMA(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_hIST(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_iCCP(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_iTXt(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_mDCV(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_oFFs(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_pCAL(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_pHYs(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_sBIT(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_sCAL(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_sPLT(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_sRGB(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_tEXt(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_tIME(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void png_handle_tRNS(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);

MCNAPI void
png_handle_unknown(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length, int keep);

MCNAPI void png_handle_zTXt(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uint length);
#endif

#if defined(LL_PLAT_A)
MCNAPI int png_inflate_claim(::png_struct_def* __restrict png_ptr, uint owner);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_read_IDAT_data(::png_struct_def* __restrict png_ptr, uchar* output, uint64 avail_out);
#endif

#if defined(LL_PLAT_A)
MCNAPI uchar* png_read_buffer(::png_struct_def* __restrict png_ptr, uint64 new_size, int warn);
#endif

#if !defined(LL_PLAT_S)
MCNAPI uint png_read_chunk_header(::png_struct_def* __restrict png_ptr);

MCNAPI void png_read_filter_row(
    ::png_struct_def* __restrict pp,
    ::png_row_info_struct* row_info,
    uchar*                 row,
    uchar const*           prev_row,
    int                    filter
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void png_read_filter_row_avg(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_paeth_1byte_pixel(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void
png_read_filter_row_paeth_multibyte_pixel(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_sub(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_up(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_read_finish_IDAT(::png_struct_def* __restrict png_ptr);

MCNAPI void png_read_finish_row(::png_struct_def* __restrict png_ptr);

MCNAPI void png_read_sig(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_read_start_row(::png_struct_def* __restrict png_ptr);

MCNAPI uint png_check_keyword(::png_struct_def* __restrict png_ptr, char const* key, uchar* new_key);

MCNAPI void png_set_IHDR(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uint width,
    uint height,
    int  bit_depth,
    int  color_type,
    int  interlace_type,
    int  compression_type,
    int  filter_type
);

MCNAPI void png_set_PLTE(
    ::png_struct_def* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_struct const* palette,
    int                       num_palette
);

MCNAPI void png_set_bKGD(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_16_struct const* background
);

MCNAPI void png_set_cICP(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uchar colour_primaries,
    uchar transfer_function,
    uchar matrix_coefficients,
    uchar video_full_range_flag
);

MCNAPI void png_set_cLLI_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uint maxCLL,
    uint maxFALL
);

MCNAPI void png_set_eXIf_1(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uint   num_exif,
    uchar* exif
);

MCNAPI void
png_set_hIST(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, ushort const* hist);

MCNAPI void png_set_mDCV_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int  white_x,
    int  white_y,
    int  red_x,
    int  red_y,
    int  green_x,
    int  green_y,
    int  blue_x,
    int  blue_y,
    uint maxDL,
    uint minDL
);

MCNAPI void png_set_oFFs(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int offset_x,
    int offset_y,
    int unit_type
);

MCNAPI void png_set_pCAL(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    char const* purpose,
    int         X0,
    int         X1,
    int         type,
    int         nparams,
    char const* units,
    char**      params
);

MCNAPI void png_set_pHYs(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uint res_x,
    uint res_y,
    int  unit_type
);

MCNAPI void png_set_sBIT(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_8_struct const* sig_bit
);

MCNAPI void png_set_sCAL_s(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int         unit,
    char const* swidth,
    char const* sheight
);

MCNAPI void png_set_sPLT(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_sPLT_struct const* entries,
    int                      nentries
);

MCNAPI void png_set_tIME(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_time_struct const* mod_time
);

MCNAPI void png_set_tRNS(
    ::png_struct_def* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uchar const*                 trans_alpha,
    int                          num_trans,
    ::png_color_16_struct const* trans_color
);

MCNAPI int png_set_text_2(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_text_struct const* text_ptr,
    int                      num_text
);

MCNAPI void png_set_unknown_chunks(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_unknown_chunk_t const* unknowns,
    int                          num_unknowns
);

MCNAPI void png_do_bgr(::png_row_info_struct* row_info, uchar* row);

MCNAPI void png_do_check_palette_indexes(::png_struct_def* __restrict png_ptr, ::png_row_info_struct* row_info);

MCNAPI void png_do_invert(::png_row_info_struct* row_info, uchar* row);

MCNAPI void png_do_packswap(::png_row_info_struct* row_info, uchar* row);

MCNAPI void png_do_strip_channel(::png_row_info_struct* row_info, uchar* row, int at_start);

MCNAPI void png_do_swap(::png_row_info_struct* row_info, uchar* row);

MCNAPI void png_set_filler(::png_struct_def* __restrict png_ptr, uint filler, int filler_loc);

MCNAPI int png_set_interlace_handling(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_packing(::png_struct_def* __restrict png_ptr);

MCNAPI void png_default_flush(::png_struct_def* png_ptr);

MCNAPI void png_default_write_data(::png_struct_def* png_ptr, uchar* data, uint64 length);

MCNAPI void png_flush(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_write_fn(
    ::png_struct_def* __restrict png_ptr,
    void* io_ptr,
    void (*write_data_fn)(::png_struct_def*, uchar*, uint64),
    void (*output_flush_fn)(::png_struct_def*)
);

MCNAPI void png_write_data(::png_struct_def* __restrict png_ptr, uchar const* data, uint64 length);

MCNAPI ::png_struct_def* png_create_write_struct(
    char const* user_png_ver,
    void*       error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warn_fn)(::png_struct_def*, char const*)
);

MCNAPI void png_destroy_write_struct(::png_struct_def** png_ptr_ptr, ::png_info_def** info_ptr_ptr);

MCNAPI void png_write_end(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI void png_write_flush(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_info(::png_struct_def* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI void png_write_info_before_PLTE(::png_struct_def* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI void png_write_row(::png_struct_def* __restrict png_ptr, uchar const* row);

MCNAPI void png_do_write_transformations(::png_struct_def* __restrict png_ptr, ::png_row_info_struct* row_info);

MCNAPI void png_compress_IDAT(::png_struct_def* __restrict png_ptr, uchar const* input, uint64 input_len, int flush);
#endif

#if defined(LL_PLAT_A)
MCNAPI int png_deflate_claim(::png_struct_def* __restrict png_ptr, uint owner, uint64 data_size);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_do_write_interlace(::png_row_info_struct* row_info, uchar* row, int pass);

MCNAPI void png_free_buffer_list(::png_struct_def* __restrict png_ptr, ::png_compression_buffer** listp);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint64 png_image_size(::png_struct_def* __restrict png_ptr);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_save_uint_32(uchar* buf, uint i);
#endif

#if defined(LL_PLAT_A)
MCNAPI int
png_text_compress(::png_struct_def* __restrict png_ptr, uint chunk_name, ::compression_state* comp, uint prefix_len);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_write_IEND(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_IHDR(
    ::png_struct_def* __restrict png_ptr,
    uint width,
    uint height,
    int  bit_depth,
    int  color_type,
    int  compression_type,
    int  filter_type,
    int  interlace_type
);

MCNAPI void png_write_PLTE(::png_struct_def* __restrict png_ptr, ::png_color_struct const* palette, uint num_pal);

MCNAPI void png_write_bKGD(::png_struct_def* __restrict png_ptr, ::png_color_16_struct const* back, int color_type);

MCNAPI void png_write_cHRM_fixed(::png_struct_def* __restrict png_ptr, ::png_xy const* xy);

MCNAPI void png_write_cICP(
    ::png_struct_def* __restrict png_ptr,
    uchar colour_primaries,
    uchar transfer_function,
    uchar matrix_coefficients,
    uchar video_full_range_flag
);

MCNAPI void png_write_cLLI_fixed(::png_struct_def* __restrict png_ptr, uint maxCLL, uint maxFALL);

MCNAPI void
png_write_chunk(::png_struct_def* __restrict png_ptr, uchar const* chunk_string, uchar const* data, uint64 length);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
png_write_complete_chunk(::png_struct_def* __restrict png_ptr, uint chunk_name, uchar const* data, uint64 length);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void png_write_eXIf(::png_struct_def* __restrict png_ptr, uchar* exif, int num_exif);

MCNAPI void png_write_find_filter(::png_struct_def* __restrict png_ptr, ::png_row_info_struct* row_info);

MCNAPI void png_write_finish_row(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_gAMA_fixed(::png_struct_def* __restrict png_ptr, int file_gamma);

MCNAPI void png_write_hIST(::png_struct_def* __restrict png_ptr, ushort const* hist, int num_hist);

MCNAPI void png_write_iCCP(::png_struct_def* __restrict png_ptr, char const* name, uchar const* profile);

MCNAPI void png_write_iTXt(
    ::png_struct_def* __restrict png_ptr,
    int         compression,
    char const* key,
    char const* lang,
    char const* lang_key,
    char const* text
);

MCNAPI void png_write_mDCV_fixed(
    ::png_struct_def* __restrict png_ptr,
    ushort red_x,
    ushort red_y,
    ushort green_x,
    ushort green_y,
    ushort blue_x,
    ushort blue_y,
    ushort white_x,
    ushort white_y,
    uint   maxDL,
    uint   minDL
);

MCNAPI void png_write_oFFs(::png_struct_def* __restrict png_ptr, int x_offset, int y_offset, int unit_type);

MCNAPI void png_write_pCAL(
    ::png_struct_def* __restrict png_ptr,
    char*       purpose,
    int         X0,
    int         X1,
    int         type,
    int         nparams,
    char const* units,
    char**      params
);

MCNAPI void
png_write_pHYs(::png_struct_def* __restrict png_ptr, uint x_pixels_per_unit, uint y_pixels_per_unit, int unit_type);

MCNAPI void png_write_sBIT(::png_struct_def* __restrict png_ptr, ::png_color_8_struct const* sbit, int color_type);

MCNAPI void png_write_sCAL_s(::png_struct_def* __restrict png_ptr, int unit, char const* width, char const* height);

MCNAPI void png_write_sPLT(::png_struct_def* __restrict png_ptr, ::png_sPLT_struct const* spalette);

MCNAPI void png_write_sRGB(::png_struct_def* __restrict png_ptr, int srgb_intent);

MCNAPI void png_write_sig(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_start_row(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_tEXt(::png_struct_def* __restrict png_ptr, char const* key, char const* text, uint64 text_len);

MCNAPI void png_write_tIME(::png_struct_def* __restrict png_ptr, ::png_time_struct const* mod_time);

MCNAPI void png_write_tRNS(
    ::png_struct_def* __restrict png_ptr,
    uchar const*                 trans_alpha,
    ::png_color_16_struct const* tran,
    int                          num_trans,
    int                          color_type
);

MCNAPI void png_write_zTXt(::png_struct_def* __restrict png_ptr, char const* key, char const* text, int compression);
#endif

#if defined(LL_PLAT_C)
MCNAPI void NVSDK_NGX_Parameter_Populate_Unspecified_Defaults(::NVSDK_NGX_Parameter* pInParams);

MCNAPI void NGXInvalidParameterHandler(
    wchar_t const* expression,
    wchar_t const* function,
    wchar_t const* file,
    uint           line,
    uint64         pReserved
);

MCNAPI bool NGXSafeInitializeLog(
    wchar_t const* InPathToValidate,
    wchar_t const* InFileName,
    int            MinimumLoggingLevel,
    void (*logcallback)(char const*, ::NVSDK_NGX_Logging_Level, ::NVSDK_NGX_Feature),
    bool DisableOtherLoggingSinks
);

MCNAPI int nvFPrintf(::_iobuf* stream, char const* fmt, ...);

MCNAPI int nvSWprintf(wchar_t* dst, uint64 dstLen, wchar_t const* fmt, ...);

MCNAPI int nvSprintf(char* dst, uint64 dstLen, char const* fmt, ...);

MCNAPI bool IsValidDirectoryPath(wchar_t const* path);

MCNAPI int NGXGetPathFromRegistry(wchar_t const* InRegKeyHive, wchar_t const* InRegKeyName, wchar_t* OutPath);

MCNAPI HRESULT NGXGetPathUsingQAI(::_LUID const adapterLUID, wchar_t* pathToDriverStore);

MCNAPI void NVSDK_NGX_Parameter_SetF(::NVSDK_NGX_Parameter* InParameter, char const* InName, float InValue);

MCNAPI void NVSDK_NGX_Parameter_SetI(::NVSDK_NGX_Parameter* InParameter, char const* InName, int InValue);

MCNAPI void NVSDK_NGX_Parameter_SetUI(::NVSDK_NGX_Parameter* InParameter, char const* InName, uint InValue);
#endif

#if !defined(LL_PLAT_S)
MCNAPI int inflateReset(::z_stream_s* strm);

MCNAPI int inflateReset2(::z_stream_s* strm, int windowBits);
#endif

#if defined(LL_PLAT_C)
MCNAPI HRESULT GameInputCreate(::IUnknown** unknown);

MCNAPI int DoesLocalGameRuntimeDllExist(bool& exists);

MCNAPI int InitializeGameRuntimeDll(uint64 flags, ::_INITIALIZE_OPTIONS* const options);

MCNAPI int IsPackageFamilyNameInstalled(ushort const* familyName, bool& isInstalled);

MCNAPI bool IsUseLocalServicesRegistryOverrideSet();

MCNAPI int LoadGameRuntimeDll();

MCNAPI auto LoadGetPackagesByPackageFamilyFn() -> int64 (*)();

MCNAPI auto LoadRegGetValueWFn() -> int64 (*)();

MCNAPI HRESULT QueryApiImpl(::_GUID const& guidService, ::_GUID const& riid, void** ppvObject);

MCNAPI bool ShouldUseDllLocalServices();

MCNAPI void XErrorSetCallback(bool (*p1)(HRESULT, char const*, void*), void* p2);

MCNAPI HRESULT XGameActivationRegisterForEvent(
    ::XTaskQueueObject* p1,
    void*               p2,
    void (*p3)(void*, ::XGameActivationInfo const*),
    ::XTaskQueueRegistrationToken* p4
);

MCNAPI bool XGameActivationUnregisterForEvent(::XTaskQueueRegistrationToken p1, bool p2);

MCNAPI HRESULT XGameRuntimeInitialize();

MCNAPI bool XGameRuntimeIsFeatureAvailable(::XGameRuntimeFeature p1);

MCNAPI HRESULT XLaunchUri(::XUser* p1, char const* p2);

MCNAPI HRESULT XNetworkingGetConnectivityHint(::XNetworkingConnectivityHint* p1);

MCNAPI HRESULT XNetworkingRegisterConnectivityHintChanged(
    ::XTaskQueueObject* p1,
    void*               p2,
    void (*p3)(void*, ::XNetworkingConnectivityHint const*),
    ::XTaskQueueRegistrationToken* p4
);

MCNAPI bool XNetworkingUnregisterConnectivityHintChanged(::XTaskQueueRegistrationToken p1, bool p2);

MCNAPI HRESULT XPackageGetUserLocale(uint64 p1, char* p2);

MCNAPI HRESULT XSpeechSynthesizerCloseHandle(::XSpeechSynthesizer* p1);

MCNAPI HRESULT XSpeechSynthesizerCloseStreamHandle(::XSpeechSynthesizerStream* p1);

MCNAPI HRESULT XSpeechSynthesizerCreate(::XSpeechSynthesizer** p1);

MCNAPI HRESULT
XSpeechSynthesizerCreateStreamFromText(::XSpeechSynthesizer* p1, char const* p2, ::XSpeechSynthesizerStream** p3);

MCNAPI HRESULT
XSpeechSynthesizerEnumerateInstalledVoices(void* p1, bool (*p2)(::XSpeechSynthesizerVoiceInformation const*, void*));

MCNAPI HRESULT XSpeechSynthesizerGetStreamData(::XSpeechSynthesizerStream* p1, uint64 p2, void* p3, uint64* p4);

MCNAPI HRESULT XSpeechSynthesizerGetStreamDataSize(::XSpeechSynthesizerStream* p1, uint64* p2);

MCNAPI HRESULT XSpeechSynthesizerSetCustomVoice(::XSpeechSynthesizer* p1, char const* p2);

MCNAPI HRESULT XSpeechSynthesizerSetDefaultVoice(::XSpeechSynthesizer* p1);

MCNAPI void XStoreCloseContextHandle(::XStoreContext* p1);

MCNAPI void XStoreCloseProductsQueryHandle(::XStoreProductQuery* p1);

MCNAPI HRESULT XStoreCreateContext(::XUser* const p1, ::XStoreContext** p2);

MCNAPI HRESULT
XStoreEnumerateProductsQuery(::XStoreProductQuery* const p1, void* p2, bool (*p3)(::XStoreProduct const*, void*));

MCNAPI HRESULT
XStoreGetUserCollectionsIdAsync(::XStoreContext* const p1, char const* p2, char const* p3, ::XAsyncBlock* p4);

MCNAPI HRESULT XStoreGetUserCollectionsIdResult(::XAsyncBlock* p1, uint64 p2, char* p3);

MCNAPI HRESULT XStoreGetUserCollectionsIdResultSize(::XAsyncBlock* p1, uint64* p2);

MCNAPI HRESULT
XStoreGetUserPurchaseIdAsync(::XStoreContext* const p1, char const* p2, char const* p3, ::XAsyncBlock* p4);

MCNAPI HRESULT XStoreGetUserPurchaseIdResult(::XAsyncBlock* p1, uint64 p2, char* p3);

MCNAPI HRESULT XStoreGetUserPurchaseIdResultSize(::XAsyncBlock* p1, uint64* p2);

MCNAPI bool XStoreProductsQueryHasMorePages(::XStoreProductQuery* const p1);

MCNAPI HRESULT XStoreProductsQueryNextPageAsync(::XStoreProductQuery* const p1, ::XAsyncBlock* p2);

MCNAPI HRESULT XStoreProductsQueryNextPageResult(::XAsyncBlock* p1, ::XStoreProductQuery** p2);

MCNAPI HRESULT
XStoreQueryAssociatedProductsAsync(::XStoreContext* const p1, ::XStoreProductKind p2, uint p3, ::XAsyncBlock* p4);

MCNAPI HRESULT XStoreQueryAssociatedProductsResult(::XAsyncBlock* p1, ::XStoreProductQuery** p2);

MCNAPI HRESULT
XStoreQueryEntitledProductsAsync(::XStoreContext* const p1, ::XStoreProductKind p2, uint p3, ::XAsyncBlock* p4);

MCNAPI HRESULT XStoreQueryGameLicenseAsync(::XStoreContext* const p1, ::XAsyncBlock* p2);

MCNAPI HRESULT XStoreQueryGameLicenseResult(::XAsyncBlock* p1, ::XStoreGameLicense* p2);

MCNAPI HRESULT
XStoreQueryLicenseTokenAsync(::XStoreContext* const p1, char const** p2, uint64 p3, char const* p4, ::XAsyncBlock* p5);

MCNAPI HRESULT XStoreQueryLicenseTokenResult(::XAsyncBlock* p1, uint64 p2, char* p3);

MCNAPI HRESULT XStoreQueryLicenseTokenResultSize(::XAsyncBlock* p1, uint64* p2);

MCNAPI HRESULT XStoreQueryProductsResult(::XAsyncBlock* p1, ::XStoreProductQuery** p2);

MCNAPI HRESULT XStoreRegisterGameLicenseChanged(
    ::XStoreContext*    p1,
    ::XTaskQueueObject* p2,
    void*               p3,
    void (*p4)(void*),
    ::XTaskQueueRegistrationToken* p5
);

MCNAPI HRESULT
XStoreShowPurchaseUIAsync(::XStoreContext* const p1, char const* p2, char const* p3, char const* p4, ::XAsyncBlock* p5);

MCNAPI HRESULT XStoreShowPurchaseUIResult(::XAsyncBlock* p1);

MCNAPI HRESULT XStoreShowRateAndReviewUIAsync(::XStoreContext* const p1, ::XAsyncBlock* p2);

MCNAPI HRESULT XStoreShowRateAndReviewUIResult(::XAsyncBlock* p1, ::XStoreRateAndReviewResult* p2);

MCNAPI bool XStoreUnregisterGameLicenseChanged(::XStoreContext* p1, ::XTaskQueueRegistrationToken p2, bool p3);

MCNAPI ::XSystemAnalyticsInfo XSystemGetAnalyticsInfo();

MCNAPI HRESULT XSystemGetAppSpecificDeviceId(uint64 p1, char* p2, uint64* p3);

MCNAPI ::XSystemDeviceType XSystemGetDeviceType();

MCNAPI HRESULT XSystemGetXboxLiveSandboxId(uint64 p1, char* p2, uint64* p3);

MCNAPI bool XTaskQueueDispatch(::XTaskQueueObject* p1, ::XTaskQueuePort p2, uint p3);

MCNAPI HRESULT XTaskQueueDuplicateHandle(::XTaskQueueObject* p1, ::XTaskQueueObject** p2);

MCNAPI HRESULT XTaskQueueRegisterMonitor(
    ::XTaskQueueObject* p1,
    void*               p2,
    void (*p3)(void*, ::XTaskQueueObject*, ::XTaskQueuePort),
    ::XTaskQueueRegistrationToken* p4
);

MCNAPI void XTaskQueueSetCurrentProcessTaskQueue(::XTaskQueueObject* p1);

MCNAPI void XTaskQueueUnregisterMonitor(::XTaskQueueObject* p1, ::XTaskQueueRegistrationToken p2);

MCNAPI void XThreadAssertNotTimeSensitive();

MCNAPI HRESULT XUserAddAsync(::XUserAddOptions p1, ::XAsyncBlock* p2);

MCNAPI HRESULT XUserAddResult(::XAsyncBlock* p1, ::XUser** p2);

MCNAPI HRESULT XUserCheckPrivilege(
    ::XUser*                    p1,
    ::XUserPrivilegeOptions     p2,
    ::XUserPrivilege            p3,
    bool*                       p4,
    ::XUserPrivilegeDenyReason* p5
);

MCNAPI void XUserCloseHandle(::XUser* p1);

MCNAPI int XUserCompare(::XUser* p1, ::XUser* p2);

MCNAPI HRESULT XUserDuplicateHandle(::XUser* p1, ::XUser** p2);

MCNAPI HRESULT XUserFindForDevice(::APP_LOCAL_DEVICE_ID const* p1, ::XUser** p2);

MCNAPI HRESULT XUserFindUserById(uint64 p1, ::XUser** p2);

MCNAPI HRESULT XUserGetAgeGroup(::XUser* p1, ::XUserAgeGroup* p2);

MCNAPI HRESULT XUserGetGamertag(::XUser* p1, ::XUserGamertagComponent p2, uint64 p3, char* p4, uint64* p5);

MCNAPI HRESULT XUserGetId(::XUser* p1, uint64* p2);

MCNAPI HRESULT XUserGetIsGuest(::XUser* p1, bool* p2);

MCNAPI HRESULT XUserGetLocalId(::XUser* p1, ::XUserLocalId* p2);

MCNAPI HRESULT XUserGetTokenAndSignatureAsync(
    ::XUser*                                     p1,
    ::XUserGetTokenAndSignatureOptions           p2,
    char const*                                  p3,
    char const*                                  p4,
    uint64                                       p5,
    ::XUserGetTokenAndSignatureHttpHeader const* p6,
    uint64                                       p7,
    void const*                                  p8,
    ::XAsyncBlock*                               p9
);

MCNAPI HRESULT XUserGetTokenAndSignatureResult(
    ::XAsyncBlock*                    p1,
    uint64                            p2,
    void*                             p3,
    ::XUserGetTokenAndSignatureData** p4,
    uint64*                           p5
);

MCNAPI HRESULT XUserGetTokenAndSignatureResultSize(::XAsyncBlock* p1, uint64* p2);

MCNAPI HRESULT XUserRegisterForChangeEvent(
    ::XTaskQueueObject* p1,
    void*               p2,
    void (*p3)(void*, ::XUserLocalId, ::XUserChangeEvent),
    ::XTaskQueueRegistrationToken* p4
);

MCNAPI bool XUserUnregisterForChangeEvent(::XTaskQueueRegistrationToken p1, bool p2);
#endif

#if !defined(LL_PLAT_S)
MCNAPI LL_PLATVAL_CA(HRESULT, int) XalCleanupAsync(::XAsyncBlock* async);

MCNAPI ::std::vector<::BlockPos> _generateChunkStartPositions(::AABB const& area);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string getPersonaFullDetailCondition();
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool _clientHasMenuUI(::IClientInstance const* client);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::cg::MipMapSupport _globalMipMapSupport();

MCNAPI void _updateFramePacing(::std::shared_ptr<::OptionRegistry> const& Options);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void updateLevelSettingsConsideringPlayerIntents(
    ::Bedrock::NotNullNonOwnerPtr<::ILevel>             level,
    ::Bedrock::NotNullNonOwnerPtr<::IAppPlatform> const appPlatform,
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const&,
    bool const                                                  isNxAdhocMultiplayer,
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager,
    ::Bedrock::NotNullNonOwnerPtr<::TrialManager> const         trialManager,
    bool const                                                  hasAllValidCrossPlatformSkin
);

MCNAPI void _forEachObject(
    ::Json::Value&                                                                  value,
    ::brstd::function_ref<void(::Json::Value&, ::std::string_view, ::Json::Value&)> callback
);

MCNAPI ::ExprToken createTokenFromUIDefVal(::Json::Value const& resVal);

MCNAPI void getPropertyValue(::std::string_view value, ::ExprToken& tok, ::UIPropertyBag* bag);

MCNAPI ::UIDefType defTypeFromString(::std::string const& str);
#endif

#if defined(LL_PLAT_C)
MCNAPI void _validateControlNamesRecursive(
    ::Json::Value const&          control,
    ::std::string const&          namePath,
    ::std::vector<::std::string>& invalidControlNames
);

MCNAPI ::std::string const& getOperationString(::UIOperation operation);

MCNAPI void recursiveMerge(
    ::Json::Value&                                                                  defRoot,
    ::Json::Value const&                                                            currDefRoot,
    ::std::string const&                                                            pathName,
    int                                                                             treeLevel,
    ::std::multiset<::ModificationOperation, ::std::less<::ModificationOperation>>* modifications,
    int                                                                             packIndex
);

MCNAPI ::std::vector<::std::string> validateControlNames(::Json::Value const& root);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::shared_ptr<::UIControl> getControlBreadthFirst(::UIControl* scope, ::std::string name);

MCNAPI void getControlsInternal(
    ::std::vector<::std::shared_ptr<::UIControl>>& result,
    ::std::function<bool(::UIControl const&)>      predicate,
    ::UIControl&                                   control
);

MCNAPI void getFirstControlInternal(
    ::std::shared_ptr<::UIControl>&                  result,
    ::std::function<bool(::UIControl const&)> const& predicate,
    ::UIControl&                                     control
);

MCNAPI void getFirstVisibleControlInternal(
    ::std::shared_ptr<::UIControl>&                  result,
    ::std::function<bool(::UIControl const&)> const& predicate,
    ::UIControl&                                     control
);

MCNAPI void getVisibleControlsInternal(::std::function<void(::UIControl&)> const& action, ::UIControl& control);
#endif

#if defined(LL_PLAT_C)
MCNAPI void visitTreeInternal(
    ::UIControl&                                   control,
    ::std::function<bool(::UIControl&, int, bool)> visitor,
    int                                            parentZOrder,
    bool                                           ancestorVisible
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void visitTreeInternal(
    ::UIControl&                                         control,
    ::std::function<bool(::UIControl&, int, bool)> const visitor,
    int                                                  parentZOrder,
    bool                                                 ancestorVisible
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Vec3* data);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::FlatWorldLayer* layer);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::FlatWorldPreset* options);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::WorldTemplateInfo* worldTemplateInfo);

MCNAPI void CoherentBind(
    ::cohtml::Binder*                                            binder,
    ::IMarketplacePackDownloader::MarketplacePackDownloadStatus* marketplacePackDownloadStatus
);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::RealmsWorldInfo* realmsWorldInfo);

MCNAPI bool _haveSameScrollSection(::std::weak_ptr<::UIControl> const& a, ::std::weak_ptr<::UIControl> const& b);

MCNAPI float getControlVariableValue(::UIControl& control, ::LayoutVariableType const type);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::ui::DirtyFlag setControlVariableValue(
    ::UIControl&         control,
    ::LayoutVariableType type,
    float                inValue,
    float                inMinValue,
    float                inMaxValue
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ui::DirtyFlag setControlVariableValue(
    ::UIControl&               control,
    ::LayoutVariableType const type,
    float const                inValue,
    float const                inMinValue,
    float const                inMaxValue
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void addToCollection(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::UIControl&                                   control,
    ::ControlCollectionFlag                        flag
);

MCNAPI void addToCollectionSortedByZOrder(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::UIControl&                                   control,
    ::ControlCollectionFlag                        flag
);

MCNAPI void removeFromCollection(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::std::map<::std::vector<::std::shared_ptr<::UIControl>>*, ::std::vector<::std::shared_ptr<::UIControl>>>&
                            controlsToRemove,
    ::UIControl&            control,
    ::ControlCollectionFlag flag
);

MCNAPI ::std::string getStringOrParsedTextObject(
    ::Json::Value const&                                 value,
    ::std::function<::std::string(::std::string const&)> emoticonifyTextCallback
);

MCNAPI void setProgressPercent(
    float                        progressPercent,
    ::std::function<void(float)> setValue,
    ::std::function<float()>     getMin,
    ::std::function<float()>     getMax
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool _stringLessThan(::std::string const& str1, ::std::string const& str2);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string parseRawText(::Json::Value const& value);

MCNAPI void _addToMessageHistory(::std::deque<::std::string>& messages, ::std::string const& message);

MCNAPI void _saveToOptions(::std::deque<::std::string>& messages, ::IOptionRegistry& options, ::OptionID optionId);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool isSkinPackExpiredRealms(::SkinPackMeta const& meta);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::WorldSeedModel* seedTemplate);

MCNAPI ::SubChunk::SubChunkState getSubChunkState(::LevelChunk& levelChunk, short absoluteIndex);
#endif

#if defined(LL_PLAT_C)
MCNAPI void _computeLookAtXYZMat(::Matrix& rotationMatrix, ::Vec3 const& lookAtDelta);
#endif

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(MCAPI, MCNAPI)
void registerBedrockEffectComponents(::ParticleSystem::ParticleEffectComponentRegistry& particleComponentRegistry);

MCNAPI ::DataDrivenRendererPool makeSeededFallbackPool(::std::weak_ptr<::mce::BufferResourceService> bufferService);

MCNAPI ::Destination addExpressionOrConstantResources(
    ::std::vector<float>&            constantBuffer,
    ::std::vector<::ExpressionNode>& expressionBuffer,
    ::ExpressionNode const&          expr,
    char const*                      defaultExpression,
    float                            defaultValue
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ushort bakeGeneratedDraws(
    ::ExtractedDataDataDrivenModel const&     extractedData,
    uint                                      geoIdx,
    ::std::vector<::std::string> const&       materialRegex,
    ::std::vector<::std::string> const&       partVisibilityRegex,
    ::DataDrivenRendererPreprocessingContext& ctx
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::BakedRenderControllerResults bakeRenderController(
    ::ExtractedDataDataDrivenModel const&     extractedData,
    ::ExtractedRenderController const&        renderController,
    ::DataDrivenRendererPreprocessingContext& ctx
);

MCNAPI ::std::optional<::ExtractedDataDataDrivenModel>
extractModelData(::HashedString const& name, ::std::shared_ptr<::DataDrivenRenderer> const rendererPtr);

MCNAPI ::ResourceOffset generateExpressionOffset(
    ::ExpressionNode&&               expression,
    ::ExpressionOp                   expectedOperator,
    ::std::vector<::ExpressionNode>& outputExpressionList
);

MCNAPI bool shouldRenderAnyAttachables(
    bool     modelAttachablesAreEnabled,
    ::Actor& actor,
    bool     lessThanOrEqualToVersion_1_16_210,
    bool     hideArmor
);

MCNAPI ::std::optional<uint> tryCreateDataDrivenV2Resource(
    ::HashedString const&                          name,
    ::std::shared_ptr<::DataDrivenRenderer> const& render,
    ::DataDrivenRendererPreprocessingContext&      bakeCtx
);
#endif

#if defined(LL_PLAT_C)
MCNAPI bool _chunkSeesSkyDirectly(::BlockPos const& worldMin, ::BlockSource& region);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::ShadowRenderingParameters::ShadowMap _calculateCascade(
    float                                                     fov,
    float                                                     aspectRatio,
    float                                                     resolution,
    ::mce::framebuilder::ShadowRange const&                   range,
    ::glm::mat4x4 const&                                      playerView,
    ::glm::vec3 const&                                        viewPos,
    ::glm::vec3 const&                                        up,
    ::glm::mat4x4 const&                                      worldToLight,
    ::glm::mat4x4 const&                                      lightToWorld,
    ::glm::vec3 const&                                        playerPosition,
    float                                                     maxWorldTexelSnappingPosition,
    float const                                               zNear,
    float const                                               maxShadowFrustumRadius,
    ::mce::framebuilder::PerCascadeRenderingParameters const& renderingParameters
);

MCNAPI ::glm::vec3 _clampShadowAngle(::glm::vec3 const& lightDir, ::glm::vec3 const& up, float shadowClampAngle);

MCNAPI ::glm::vec3 _quantizeLightDirection(float angle, float perpendicularAngle, int step);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TerrainVariation terrainVariationFromString(::std::string_view terrainVariation);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TerrainVariation terrainVariationFromString(::std::string_view const terrainVariation);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::Bedrock::Threading::Async<::ContentCatalogQueryData::Done> _addCatalogItemsFromSearch(
    ::SearchQuery const&                         query,
    ::DurableSearchResults const&                response,
    ::std::shared_ptr<::ContentCatalogQueryData> request
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string _appendToLocTable(
    ::std::unordered_map<::std::string, ::std::string> const& dictionary,
    ::std::string const&                                      keyPrefix,
    ::std::string const&                                      keySuffix
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool checkMinMaxClientVer(::Json::Value const& documentObject, bool pascalCase);

MCNAPI bool checkMinMaxClientVer(::std::string const& minClientVersion, ::std::string const& maxClientVersion);

MCNAPI void fillLangValue(
    ::std::string const&                                jsonFieldStr,
    ::std::string const&                                langCode,
    ::std::string const&                                modifiedCode,
    ::Json::Value const&                                documentObject,
    bool const                                          pascalCase,
    ::CommonLocTextPair&                                locTextPairToFill,
    ::std::unordered_map<::std::string, ::std::string>& locDictionary
);

MCNAPI void fillPackIdentityListFromJson(
    ::std::vector<::PackIdVersion>& packIdentityListToFill,
    ::Json::Value const&            packIdentitiesJsonArray
);

MCNAPI ::Json::Value const& getDisplayProperties(::Json::Value const& resultObject, bool pascalCase);

MCNAPI ::std::string pascalCaseConverter(::std::string const& inString, bool pascalCase);

MCNAPI ::std::vector<::PackIdVersion> getJsonPackIdVersion(::Json::Value const& objectArray);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string getJsonString(::std::string const& key, ::Json::Value const& object);

MCNAPI ::InitiatorCategory stringToInitiatorCategory(::std::string const& initiatorCategoryString);

MCNAPI ::ProcessState stringToProcessState(::std::string const& processStateString);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string dlcCheckerResultToString(::DlcCheckResult result);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::std::string> _getPlatfromLegacyTranserPackIdList();

MCNAPI bool _isCoinBundleSku(::ProductSku const& sku);

MCNAPI bool _isLegacyDurableSku(::ProductSku const& sku);

MCNAPI ::OfferCategory _tryDetermineOfferCategory(::ProductSku const& sku);

MCNAPI ::ProductType _tryDetermineProductType(::ProductSku const& sku);

MCNAPI void receiptPrinter_Amazon(
    ::std::vector<::std::weak_ptr<::Purchase>> const& purchases,
    ::ReceiptFulfillment::ReceiptData const&          receiptData
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void executeOnNearestStorageAreaForPath(
    ::Core::PathView                                                        path,
    ::brstd::function_ref<void(::std::shared_ptr<::Core::FileStorageArea>)> onSuccess,
    ::std::function<void()>                                                 onFailure
);

MCNAPI void executeOnPrimaryUserStorageArea(
    ::std::function<void(::std::shared_ptr<::Core::FileStorageArea>)> onSuccess,
    ::std::function<void()>                                           onFailure
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::glm::vec3 makeAchromatopsiaXLinked(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeCool(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeDeuteranopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeGrayscale(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeInverted(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeProtanopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeSepia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeTritanopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeWarm(::glm::vec3 fragment);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::ostream& operator<<(::std::ostream& os, ::cg::TextureSetLayerType const& type);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Result<::XUser*> XUserGetDefaultHandle_Blocking();

MCNAPI int64 WndProc(::HWND__* hwnd, uint uMsg, uint64 wParam, int64 lParam);
#endif

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::framebuilder::FrameBuilder* renderDragonFrameBuilder();

MCNAPI ::std::string const getEdition();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::edu::Role StringToADRole(::std::string const& str);

MCNAPI void doTrackTickingActors(
    ::StrictEntityContext&,
    ::LevelTickTrackingComponent& levelTickTrackingComponent,
    ::CurrentTickComponent const& currentTick
);

MCNAPI void _tickBubbleColumnState(::EntityContext& entity, ::ActorOwnerComponent& actorOwnerComponent);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unique_ptr<::RakNet::RakPeerInterface, void (*)(::RakNet::RakPeerInterface*)>
createDefaultUniqueRakPeer();

MCNAPI ::std::string discoveryEnvironmentToString(::DiscoveryEnvironment const& environment);

MCNAPI bool ReadJpegFile(::Core::Path const& fileName, int readMode);
#endif

#if defined(LL_PLAT_C)
MCNAPI void PlatformBedrockLogOut(char const* buf, uint64 nullTerminatorPos);

MCNAPI void readUV(::glm::vec2& uv, ::Json::Value const& value);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ConversionResult ConvertUTF16toUTF32(
    ushort const**    sourceStart,
    ushort const*     sourceEnd,
    uint64**          targetStart,
    uint64*           targetEnd,
    ::ConversionFlags flags
);

MCNAPI ::ConversionResult ConvertUTF16toUTF8(
    ushort const**    sourceStart,
    ushort const*     sourceEnd,
    uchar**           targetStart,
    uchar*            targetEnd,
    ::ConversionFlags flags
);

MCNAPI ::ConversionResult ConvertUTF32toUTF16(
    uint64 const**    sourceStart,
    uint64 const*     sourceEnd,
    ushort**          targetStart,
    ushort*           targetEnd,
    ::ConversionFlags flags
);

MCNAPI ::ConversionResult ConvertUTF32toUTF8(
    uint64 const**    sourceStart,
    uint64 const*     sourceEnd,
    uchar**           targetStart,
    uchar*            targetEnd,
    ::ConversionFlags flags
);

MCNAPI ::ConversionResult ConvertUTF8toUTF16(
    uchar const**     sourceStart,
    uchar const*      sourceEnd,
    ushort**          targetStart,
    ushort*           targetEnd,
    ::ConversionFlags flags
);

MCNAPI ::ConversionResult ConvertUTF8toUTF32(
    uchar const**     sourceStart,
    uchar const*      sourceEnd,
    uint64**          targetStart,
    uint64*           targetEnd,
    ::ConversionFlags flags
);

MCNAPI uchar isLegalUTF8Sequence(uchar const* source, uchar const* sourceEnd);

MCNAPI bool CreateGUID(::MDGUID* guid);

MCNAPI bool GUIDToString(::MDGUID const* guid, char* buf, int buf_len);

MCNAPI int my_isspace(int ch);

MCNAPI void* my_memchr(void const* src, int needle, uint64 src_len);

MCNAPI void my_memset(void* ip, char c, uint64 len);

MCNAPI char const* my_read_decimal_ptr(uint64* result, char const* s);

MCNAPI char const* my_read_hex_ptr(uint64* result, char const* s);

MCNAPI char const* my_strchr(char const* haystack, char needle);

MCNAPI int my_strcmp(char const* a, char const* b);

MCNAPI uint64 my_strlcat(char* s1, char const* s2, uint64 len);

MCNAPI uint64 my_strlcpy(char* s1, char const* s2, uint64 len);

MCNAPI uint64 my_strlen(char const* s);

MCNAPI int my_strncmp(char const* a, char const* b, uint64 len);

MCNAPI char const* my_strrchr(char const* haystack, char needle);

MCNAPI bool my_strtoui(int* result, char const* s);

MCNAPI uint my_uint_len(uint64 i);

MCNAPI void my_uitos(char* output, uint64 i, uint i_len);

MCNAPI ::cpuinfo_cluster const* cpuinfo_get_cluster(uint index);

MCNAPI ::cpuinfo_cluster const* cpuinfo_get_clusters();

MCNAPI uint cpuinfo_get_clusters_count();

MCNAPI ::cpuinfo_core const* cpuinfo_get_core(uint index);

MCNAPI ::cpuinfo_core const* cpuinfo_get_cores();

MCNAPI uint cpuinfo_get_cores_count();

MCNAPI ::cpuinfo_core const* cpuinfo_get_current_core();

MCNAPI ::cpuinfo_processor const* cpuinfo_get_current_processor();

MCNAPI uint cpuinfo_get_current_uarch_index();

MCNAPI uint cpuinfo_get_current_uarch_index_with_default(uint default_uarch_index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l1d_cache(uint index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l1d_caches();

MCNAPI uint cpuinfo_get_l1d_caches_count();

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l1i_cache(uint index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l1i_caches();

MCNAPI uint cpuinfo_get_l1i_caches_count();

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l2_cache(uint index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l2_caches();

MCNAPI uint cpuinfo_get_l2_caches_count();

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l3_cache(uint index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l3_caches();

MCNAPI uint cpuinfo_get_l3_caches_count();

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l4_cache(uint index);

MCNAPI ::cpuinfo_cache const* cpuinfo_get_l4_caches();

MCNAPI uint cpuinfo_get_l4_caches_count();

MCNAPI uint cpuinfo_get_max_cache_size();

MCNAPI ::cpuinfo_package const* cpuinfo_get_package(uint index);

MCNAPI ::cpuinfo_package const* cpuinfo_get_packages();

MCNAPI uint cpuinfo_get_packages_count();

MCNAPI ::cpuinfo_processor const* cpuinfo_get_processor(uint index);

MCNAPI ::cpuinfo_processor const* cpuinfo_get_processors();

MCNAPI uint cpuinfo_get_processors_count();

MCNAPI ::cpuinfo_uarch_info const* cpuinfo_get_uarch(uint index);

MCNAPI ::cpuinfo_uarch_info const* cpuinfo_get_uarchs();

MCNAPI uint cpuinfo_get_uarchs_count();

MCNAPI void cpuinfo_arm_android_parse_properties(::cpuinfo_android_properties* __restrict properties);

MCNAPI uint cpuinfo_arm_compute_max_cache_size(::cpuinfo_processor const* processor);

MCNAPI void cpuinfo_arm_decode_cache(
    ::cpuinfo_uarch uarch,
    uint            cluster_cores,
    uint            midr,
    ::cpuinfo_arm_chipset const* __restrict chipset,
    uint cluster_id,
    uint arch_version,
    ::cpuinfo_cache* __restrict l1i,
    ::cpuinfo_cache* __restrict l1d,
    ::cpuinfo_cache* __restrict l2,
    ::cpuinfo_cache* __restrict l3
);

MCNAPI void cpuinfo_arm64_linux_decode_isa_from_proc_cpuinfo(
    uint features,
    uint features2,
    uint midr,
    ::cpuinfo_arm_chipset const* __restrict chipset,
    ::cpuinfo_arm_isa* __restrict isa
);

MCNAPI ::cpuinfo_arm_chipset cpuinfo_arm_android_decode_chipset(
    ::cpuinfo_android_properties const* __restrict properties,
    uint cores,
    uint max_cpu_freq_max
);

MCNAPI ::cpuinfo_arm_chipset cpuinfo_arm_android_decode_chipset_from_ro_board_platform(
    char const* __restrict platform,
    uint cores,
    uint max_cpu_freq_max
);

MCNAPI ::cpuinfo_arm_chipset cpuinfo_arm_android_decode_chipset_from_ro_chipname(char const* __restrict chipname);

MCNAPI ::cpuinfo_arm_chipset cpuinfo_arm_android_decode_chipset_from_ro_product_board(
    char const* __restrict ro_product_board,
    uint cores,
    uint max_cpu_freq_max
);

MCNAPI void cpuinfo_arm_chipset_to_string(::cpuinfo_arm_chipset const* __restrict chipset, char* __restrict name);

MCNAPI void cpuinfo_arm_fixup_chipset(::cpuinfo_arm_chipset* __restrict chipset, uint cores, uint max_cpu_freq_max);

MCNAPI ::cpuinfo_arm_chipset cpuinfo_arm_linux_decode_chipset_from_proc_cpuinfo_hardware(
    char const* __restrict hardware,
    uint cores,
    uint max_cpu_freq_max,
    bool is_tegra
);

MCNAPI bool match_and_parse_huawei(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_msm_apq(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_mt(char const* start, char const* end, bool match_end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_qualcomm_special(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_rk(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_sc(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI bool match_tcc(char const* start, char const* end, ::cpuinfo_arm_chipset* __restrict chipset);

MCNAPI int strcicmp(char const* a, char const* b);

MCNAPI void
cpuinfo_arm_linux_count_cluster_processors(uint max_processors, ::cpuinfo_arm_linux_processor* __restrict processors);

MCNAPI bool cpuinfo_arm_linux_detect_core_clusters_by_heuristic(
    uint usable_processors,
    uint max_processors,
    ::cpuinfo_arm_linux_processor* __restrict processors
);

MCNAPI void cpuinfo_arm_linux_detect_core_clusters_by_sequential_scan(
    uint max_processors,
    ::cpuinfo_arm_linux_processor* __restrict processors
);

MCNAPI bool cpuinfo_arm_linux_parse_proc_cpuinfo(
    char* __restrict hardware,
    char* __restrict revision,
    uint max_processors_count,
    ::cpuinfo_arm_linux_processor* __restrict processors
);

MCNAPI void parse_cpu_architecture(
    char const* cpu_architecture_start,
    char const* cpu_architecture_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI void parse_cpu_implementer(
    char const* cpu_implementer_start,
    char const* cpu_implementer_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI void parse_cpu_part(
    char const* cpu_part_start,
    char const* cpu_part_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI void parse_cpu_revision(
    char const* cpu_revision_start,
    char const* cpu_revision_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI void parse_cpu_variant(
    char const* cpu_variant_start,
    char const* cpu_variant_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI void parse_features(
    char const* features_start,
    char const* features_end,
    ::cpuinfo_arm_linux_processor* __restrict processor
);

MCNAPI bool parse_line(
    char const* line_start,
    char const* line_end,
    ::proc_cpuinfo_parser_state* __restrict state,
    uint64 line_number
);

MCNAPI void cpuinfo_arm_linux_hwcap_from_getauxval(uint* __restrict hwcap, uint* __restrict hwcap2);

MCNAPI bool cluster_siblings_parser(
    uint                           processor,
    uint                           siblings_start,
    uint                           siblings_end,
    ::cpuinfo_arm_linux_processor* processors
);

MCNAPI int cmp_arm_linux_processor(void const* ptr_a, void const* ptr_b);

MCNAPI void cpuinfo_arm_linux_init();

MCNAPI uint cpuinfo_arm_linux_detect_cluster_midr(
    ::cpuinfo_arm_chipset const* __restrict chipset,
    uint max_processors,
    uint usable_processors,
    ::cpuinfo_arm_linux_processor* __restrict processors
);

MCNAPI bool cpuinfo_arm_linux_detect_cluster_midr_by_big_little_heuristic(
    uint clusters_count,
    uint cluster_with_midr_count,
    uint last_processor_with_midr,
    uint const* __restrict cluster_leaders,
    ::cpuinfo_arm_linux_processor* __restrict processors,
    bool verify_midr
);

MCNAPI bool cpuinfo_arm_linux_detect_cluster_midr_by_chipset(
    ::cpuinfo_arm_chipset const* __restrict chipset,
    uint clusters_count,
    uint const* __restrict cluster_leaders,
    uint processors_count,
    ::cpuinfo_arm_linux_processor* __restrict processors,
    bool verify_midr
);

MCNAPI uint midr_score_core(uint midr);

MCNAPI void
cpuinfo_arm_decode_vendor_uarch(uint midr, ::cpuinfo_vendor* __restrict vendor, ::cpuinfo_uarch* __restrict uarch);

MCNAPI uint cpuinfo_compute_max_cache_size(::cpuinfo_processor const* processor);

MCNAPI void cpuinfo_log_error(char const* format, ...);

MCNAPI void cpuinfo_log_fatal(char const* format, ...);

MCNAPI void cpuinfo_deinitialize();

MCNAPI bool cpuinfo_initialize();

MCNAPI bool cpuinfo_linux_parse_cpulist(char const* filename, bool (*callback)(uint, uint, void*), void* context);

MCNAPI bool cpuinfo_linux_parse_multiline_file(
    char const* filename,
    uint64      buffer_size,
    bool (*callback)(char const*, char const*, void*, uint64),
    void* context
);

MCNAPI bool cpuinfo_linux_detect_core_siblings(
    uint max_processors_count,
    uint processor,
    bool (*callback)(uint, uint, uint, void*),
    void* context
);

MCNAPI bool cpuinfo_linux_detect_possible_processors(
    uint  max_processors_count,
    uint* processor0_flags,
    uint  processor_struct_size,
    uint  possible_flag
);

MCNAPI bool cpuinfo_linux_detect_present_processors(
    uint  max_processors_count,
    uint* processor0_flags,
    uint  processor_struct_size,
    uint  present_flag
);

MCNAPI uint cpuinfo_linux_get_max_possible_processor(uint max_processors_count);

MCNAPI uint cpuinfo_linux_get_max_present_processor(uint max_processors_count);

MCNAPI uint cpuinfo_linux_get_max_processors_count();

MCNAPI uint cpuinfo_linux_get_processor_max_frequency(uint processor);

MCNAPI uint cpuinfo_linux_get_processor_min_frequency(uint processor);

MCNAPI bool cpuinfo_linux_get_processor_package_id(uint processor, uint* __restrict package_id_ptr);

MCNAPI bool detect_processor_parser(uint processor_list_start, uint processor_list_end, void* context);

MCNAPI bool max_processor_number_parser(uint processor_list_start, uint processor_list_end, void* context);

MCNAPI bool siblings_parser(uint sibling_list_start, uint sibling_list_end, ::siblings_context* context);

MCNAPI bool uint32_parser(char const* text_start, char const* text_end, void* context);

MCNAPI bool cpuinfo_linux_parse_small_file(
    char const* filename,
    uint64      buffer_size,
    bool (*callback)(char const*, char const*, void*),
    void* context
);

MCNAPI void cpuinfo_vlog_error(char const* format, __builtin_va_list args);

MCNAPI void cpuinfo_vlog_fatal(char const* format, __builtin_va_list args);

MCNAPI void* ft_alloc(::FT_MemoryRec_* memory, int64 size);

MCNAPI void* ft_realloc(::FT_MemoryRec_* memory, int64 cur_size, int64 new_size, void* block);

MCNAPI void af_cjk_get_standard_widths(::AF_CJKMetricsRec_* metrics, int64* stdHW, int64* stdVW);

MCNAPI void af_sort_and_quantize_widths(uint* count, ::AF_WidthRec_* table, int64 threshold);

MCNAPI void af_indic_get_standard_widths(::AF_CJKMetricsRec_* metrics, int64* stdHW, int64* stdVW);

MCNAPI void af_latin_get_standard_widths(::AF_LatinMetricsRec_* metrics, int64* stdHW, int64* stdVW);

MCNAPI int64 af_loader_compute_darkening(::AF_LoaderRec_* loader, ::FT_FaceRec_* face, int64 standard_width);

MCNAPI int FT_Get_Advance(::FT_FaceRec_* face, uint gindex, int flags, int64* padvance);

MCNAPI int FT_Get_Advances(::FT_FaceRec_* face, uint start, uint count, int flags, int64* padvances);

MCNAPI int _ft_face_scale_advances(::FT_FaceRec_* face, int64* advances, uint count, int flags);

MCNAPI int FT_Bitmap_Blend(
    ::FT_LibraryRec_*   library,
    ::FT_Bitmap_ const* source_,
    ::FT_Vector_ const  source_offset_,
    ::FT_Bitmap_*       target,
    ::FT_Vector_*       atarget_offset,
    ::FT_Color_         color
);

MCNAPI int FT_Bitmap_Copy(::FT_LibraryRec_* library, ::FT_Bitmap_ const* source, ::FT_Bitmap_* target);

MCNAPI int FT_Bitmap_Embolden(::FT_LibraryRec_* library, ::FT_Bitmap_* bitmap, int64 xStrength, int64 yStrength);

MCNAPI int FT_GlyphSlot_Own_Bitmap(::FT_GlyphSlotRec_* slot);

MCNAPI int64 FT_CeilFix(int64 a);

MCNAPI int64 FT_DivFix(int64 a_, int64 b_);

MCNAPI int64 FT_FloorFix(int64 a);

MCNAPI int64 FT_Hypot(int64 x, int64 y);

MCNAPI void FT_Matrix_Multiply_Scaled(::FT_Matrix_ const* a, ::FT_Matrix_* b, int64 scaling);

MCNAPI int64 FT_MulDiv(int64 a_, int64 b_, int64 c_);

MCNAPI int64 FT_MulDiv_No_Round(int64 a_, int64 b_, int64 c_);

MCNAPI int64 FT_MulFix(int64 a_, int64 b_);

MCNAPI int64 FT_RoundFix(int64 a);

MCNAPI void FT_Vector_Transform_Scaled(::FT_Vector_* vector, ::FT_Matrix_ const* matrix, int64 scaling);

MCNAPI int ft_corner_is_flat(int64 in_x, int64 in_y, int64 out_x, int64 out_y);

MCNAPI int ft_corner_orientation(int64 in_x, int64 in_y, int64 out_x, int64 out_y);

MCNAPI int FT_Palette_Data_Get(::FT_FaceRec_* face, ::FT_Palette_Data_* apalette_data);

MCNAPI int FT_Palette_Select(::FT_FaceRec_* face, ushort palette_index, ::FT_Color_** apalette);

MCNAPI int FT_Palette_Set_Foreground_Color(::FT_FaceRec_* face, ::FT_Color_ foreground_color);

MCNAPI void FT_Set_Default_Log_Handler();

MCNAPI void FT_Set_Log_Handler(void (*handler)(char const*, char const*, __builtin_va_list));

MCNAPI void FT_Trace_Set_Default_Level();

MCNAPI void FT_Trace_Set_Level(char const* level);

MCNAPI char const* FT_Error_String(int error_code);

MCNAPI char const* FT_Get_Font_Format(::FT_FaceRec_* face);

MCNAPI char const* FT_Get_X11_Font_Format(::FT_FaceRec_* face);

MCNAPI void FT_Add_Default_Modules(::FT_LibraryRec_* library);

MCNAPI int FT_Library_SetLcdFilterWeights(::FT_LibraryRec_* library, uchar* weights);

MCNAPI int FT_Library_SetLcdGeometry(::FT_LibraryRec_* library, ::FT_Vector_* sub);

MCNAPI int FT_Attach_File(::FT_FaceRec_* face, char const* filepathname);

MCNAPI int FT_Attach_Stream(::FT_FaceRec_* face, ::FT_Open_Args_* parameters);

MCNAPI uint FT_Face_GetCharVariantIndex(::FT_FaceRec_* face, uint64 charcode, uint64 variantSelector);

MCNAPI int FT_Face_GetCharVariantIsDefault(::FT_FaceRec_* face, uint64 charcode, uint64 variantSelector);

MCNAPI uint* FT_Face_GetCharsOfVariant(::FT_FaceRec_* face, uint64 variantSelector);

MCNAPI uint* FT_Face_GetVariantSelectors(::FT_FaceRec_* face);

MCNAPI uint* FT_Face_GetVariantsOfChar(::FT_FaceRec_* face, uint64 charcode);

MCNAPI int FT_Face_Properties(::FT_FaceRec_* face, uint num_properties, ::FT_Parameter_* properties);

MCNAPI int64 FT_Get_CMap_Format(::FT_CharMapRec_* charmap);

MCNAPI uint64 FT_Get_CMap_Language_ID(::FT_CharMapRec_* charmap);

MCNAPI uint FT_Get_Char_Index(::FT_FaceRec_* face, uint64 charcode);

MCNAPI int FT_Get_Charmap_Index(::FT_CharMapRec_* charmap);

MCNAPI uchar FT_Get_Color_Glyph_ClipBox(::FT_FaceRec_* face, uint base_glyph, ::FT_ClipBox_* clip_box);

MCNAPI uchar FT_Get_Color_Glyph_Layer(
    ::FT_FaceRec_*       face,
    uint                 base_glyph,
    uint*                aglyph_index,
    uint*                acolor_index,
    ::FT_LayerIterator_* iterator
);

MCNAPI uchar
FT_Get_Colorline_Stops(::FT_FaceRec_* face, ::FT_ColorStop_* color_stop, ::FT_ColorStopIterator_* iterator);

MCNAPI uint64 FT_Get_First_Char(::FT_FaceRec_* face, uint* agindex);

MCNAPI int
FT_Get_Kerning(::FT_FaceRec_* face, uint left_glyph, uint right_glyph, uint kern_mode, ::FT_Vector_* akerning);

MCNAPI uint FT_Get_Name_Index(::FT_FaceRec_* face, char const* glyph_name);

MCNAPI uint64 FT_Get_Next_Char(::FT_FaceRec_* face, uint64 charcode, uint* agindex);

MCNAPI uchar FT_Get_Paint(::FT_FaceRec_* face, ::FT_Opaque_Paint_ opaque_paint, ::FT_COLR_Paint_* paint);

MCNAPI uchar FT_Get_Paint_Layers(::FT_FaceRec_* face, ::FT_LayerIterator_* layer_iterator, ::FT_Opaque_Paint_* paint);

MCNAPI char const* FT_Get_Postscript_Name(::FT_FaceRec_* face);

MCNAPI int FT_Get_SubGlyph_Info(
    ::FT_GlyphSlotRec_* glyph,
    uint                sub_index,
    int*                p_index,
    uint*               p_flags,
    int*                p_arg1,
    int*                p_arg2,
    ::FT_Matrix_*       p_transform
);

MCNAPI int FT_Get_Track_Kerning(::FT_FaceRec_* face, int64 point_size, int degree, int64* akerning);

MCNAPI void FT_Get_Transform(::FT_FaceRec_* face, ::FT_Matrix_* matrix, ::FT_Vector_* delta);

MCNAPI void FT_Library_Version(::FT_LibraryRec_* library, int* amajor, int* aminor, int* apatch);

MCNAPI int FT_Load_Char(::FT_FaceRec_* face, uint64 char_code, int load_flags);

MCNAPI int FT_Load_Sfnt_Table(::FT_FaceRec_* face, uint64 tag, int64 offset, uchar* buffer, uint64* length);

MCNAPI int FT_Match_Size(::FT_FaceRec_* face, ::FT_Size_RequestRec_* req, uchar ignore_width, uint64* size_index);

MCNAPI int FT_New_Face(::FT_LibraryRec_* library, char const* pathname, int64 face_index, ::FT_FaceRec_** aface);

MCNAPI int FT_New_Memory_Face(
    ::FT_LibraryRec_* library,
    uchar const*      file_base,
    int64             file_size,
    int64             face_index,
    ::FT_FaceRec_**   aface
);

MCNAPI int
FT_Open_Face(::FT_LibraryRec_* library, ::FT_Open_Args_ const* args, int64 face_index, ::FT_FaceRec_** aface);

MCNAPI int FT_Property_Get(::FT_LibraryRec_* library, char const* module_name, char const* property_name, void* value);

MCNAPI int
FT_Property_Set(::FT_LibraryRec_* library, char const* module_name, char const* property_name, void const* value);

MCNAPI int FT_Reference_Face(::FT_FaceRec_* face);

MCNAPI int FT_Reference_Library(::FT_LibraryRec_* library);

MCNAPI int FT_Remove_Module(::FT_LibraryRec_* library, ::FT_ModuleRec_* module);

MCNAPI void FT_Select_Metrics(::FT_FaceRec_* face, uint64 strike_index);

MCNAPI int
FT_Set_Char_Size(::FT_FaceRec_* face, int64 char_width, int64 char_height, uint horz_resolution, uint vert_resolution);

MCNAPI void FT_Set_Debug_Hook(::FT_LibraryRec_* library, uint hook_index, int (*debug_hook)(void*));

MCNAPI int FT_Set_Pixel_Sizes(::FT_FaceRec_* face, uint pixel_width, uint pixel_height);

MCNAPI int
FT_Set_Renderer(::FT_LibraryRec_* library, ::FT_RendererRec_* renderer, uint num_params, ::FT_Parameter_* parameters);

MCNAPI void FT_Set_Transform(::FT_FaceRec_* face, ::FT_Matrix_* matrix, ::FT_Vector_* delta);

MCNAPI int FT_Sfnt_Table_Info(::FT_FaceRec_* face, uint table_index, uint64* tag, uint64* length);

MCNAPI int IsMacResource(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int64             resource_offset,
    int64             face_index,
    ::FT_FaceRec_**   aface
);

MCNAPI int ft_add_renderer(::FT_ModuleRec_* module);

MCNAPI int ft_glyphslot_alloc_bitmap(::FT_GlyphSlotRec_* slot, uint64 size);

MCNAPI void ft_glyphslot_grid_fit_metrics(::FT_GlyphSlotRec_* slot, uchar vertical);

MCNAPI int ft_open_face_internal(
    ::FT_LibraryRec_*      library,
    ::FT_Open_Args_ const* args,
    int64                  face_index,
    ::FT_FaceRec_**        aface,
    uchar                  test_mac_fonts
);

MCNAPI void ft_synthesize_vertical_metrics(::FT_Glyph_Metrics_* metrics, int64 advance);

MCNAPI int open_face(
    ::FT_DriverRec_*  driver,
    ::FT_StreamRec_** astream,
    uchar             external_stream,
    int64             face_index,
    int               num_params,
    ::FT_Parameter_*  params,
    ::FT_FaceRec_**   aface
);

MCNAPI int open_face_from_buffer(
    ::FT_LibraryRec_* library,
    uchar*            base,
    uint64            size,
    int64             face_index,
    char const*       driver_name,
    ::FT_FaceRec_**   aface
);

MCNAPI int FT_Outline_Check(::FT_Outline_* outline);

MCNAPI int FT_Outline_Copy(::FT_Outline_ const* source, ::FT_Outline_* target);

MCNAPI int FT_Outline_Done(::FT_LibraryRec_* library, ::FT_Outline_* outline);

MCNAPI int FT_Outline_Embolden(::FT_Outline_* outline, int64 strength);

MCNAPI int FT_Outline_EmboldenXY(::FT_Outline_* outline, int64 xstrength, int64 ystrength);

MCNAPI int FT_Outline_Get_Bitmap(::FT_LibraryRec_* library, ::FT_Outline_* outline, ::FT_Bitmap_ const* abitmap);

MCNAPI int FT_Outline_New(::FT_LibraryRec_* library, uint numPoints, int numContours, ::FT_Outline_* anoutline);

MCNAPI int FT_Outline_Render(::FT_LibraryRec_* library, ::FT_Outline_* outline, ::FT_Raster_Params_* params);

MCNAPI void FT_Outline_Reverse(::FT_Outline_* outline);

MCNAPI void FT_Outline_Translate(::FT_Outline_ const* outline, int64 xOffset, int64 yOffset);

MCNAPI int FT_Raccess_Get_DataOffsets(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int64             map_offset,
    int64             rdata_pos,
    int64             tag,
    uchar             sort_by_res_id,
    int64**           offsets,
    int64*            count
);

MCNAPI int FT_Raccess_Get_HeaderInfo(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    int64             rfork_offset,
    int64*            map_offset,
    int64*            rdata_pos
);

MCNAPI void FT_Raccess_Guess(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_name,
    char**            new_names,
    int64*            offsets,
    int*              errors
);

MCNAPI int raccess_guess_apple_double(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_apple_generic(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    int               magic,
    int64*            result_offset
);

MCNAPI int raccess_guess_apple_single(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_darwin_hfsplus(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_darwin_newvfs(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_darwin_ufs_export(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_linux_cap(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_linux_double(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_linux_netatalk(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI int raccess_guess_vfat(
    ::FT_LibraryRec_* library,
    ::FT_StreamRec_*  stream,
    char*             base_file_name,
    char**            result_file_name,
    int64*            result_offset
);

MCNAPI char* raccess_make_file_name(::FT_MemoryRec_* memory, char const* original_name, char const* insertion);

MCNAPI int FT_Get_Sfnt_LangTag(::FT_FaceRec_* face, uint langID, ::FT_SfntLangTag_* alangTag);

MCNAPI int FT_Get_Sfnt_Name(::FT_FaceRec_* face, uint idx, ::FT_SfntName_* aname);

MCNAPI uint FT_Get_Sfnt_Name_Count(::FT_FaceRec_* face);

MCNAPI int FT_Stream_EnterFrame(::FT_StreamRec_* stream, uint64 count);

MCNAPI int FT_Stream_ExtractFrame(::FT_StreamRec_* stream, uint64 count, uchar** pbytes);

MCNAPI void FT_Stream_OpenMemory(::FT_StreamRec_* stream, uchar const* base, uint64 size);

MCNAPI int FT_Stream_Read(::FT_StreamRec_* stream, uchar* buffer, uint64 count);

MCNAPI int FT_Stream_ReadAt(::FT_StreamRec_* stream, uint64 pos, uchar* buffer, uint64 count);

MCNAPI int FT_Stream_Seek(::FT_StreamRec_* stream, uint64 pos);

MCNAPI int FT_Stream_Skip(::FT_StreamRec_* stream, int64 distance);

MCNAPI uint64 FT_Stream_TryRead(::FT_StreamRec_* stream, uchar* buffer, uint64 count);

MCNAPI int64 FT_Angle_Diff(int64 angle1, int64 angle2);

MCNAPI int64 FT_Atan2(int64 dx, int64 dy);

MCNAPI int64 FT_Cos(int64 angle);

MCNAPI int64 FT_Sin(int64 angle);

MCNAPI int64 FT_Tan(int64 angle);

MCNAPI void FT_Vector_From_Polar(::FT_Vector_* vec, int64 length, int64 angle);

MCNAPI void FT_Vector_Polarize(::FT_Vector_* vec, int64* length, int64* angle);

MCNAPI void FT_Vector_Rotate(::FT_Vector_* vec, int64 angle);

MCNAPI void FT_Vector_Unit(::FT_Vector_* vec, int64 angle);

MCNAPI void FT_List_Insert(::FT_ListRec_* list, ::FT_ListNodeRec_* node);

MCNAPI void FT_List_Remove(::FT_ListRec_* list, ::FT_ListNodeRec_* node);

MCNAPI void FT_List_Up(::FT_ListRec_* list, ::FT_ListNodeRec_* node);

MCNAPI void* ft_mem_alloc(::FT_MemoryRec_* memory, int64 size, int* p_error);

MCNAPI void* ft_mem_qalloc(::FT_MemoryRec_* memory, int64 size, int* p_error);

MCNAPI void*
ft_mem_qrealloc(::FT_MemoryRec_* memory, int64 item_size, int64 cur_count, int64 new_count, void* block, int* p_error);

MCNAPI void*
ft_mem_realloc(::FT_MemoryRec_* memory, int64 item_size, int64 cur_count, int64 new_count, void* block, int* p_error);

MCNAPI int ft_mem_strcpyn(char* dst, char const* src, uint64 size);

MCNAPI int BDF_Size_Select(::FT_SizeRec_* size, uint64 strike_index);

MCNAPI int _bdf_list_split(::_bdf_list_t_* list, char const* separators, char* line, uint64 linelen);

MCNAPI int _bdf_parse_end(char* line, uint64 linelen, uint64 lineno, void* call_data, void* client_data);

MCNAPI int _bdf_parse_glyphs(char* line, uint64 linelen, uint64 lineno, void* call_data, void* client_data);

MCNAPI int _bdf_parse_properties(char* line, uint64 linelen, uint64 lineno, void* call_data, void* client_data);

MCNAPI int _bdf_parse_start(char* line, uint64 linelen, uint64 lineno, void* call_data, void* client_data);

MCNAPI ::bdf_property_t_* bdf_get_font_property(::bdf_font_t_* font, char const* name);

MCNAPI int cff_get_advances(::FT_FaceRec_* face, uint start, uint count, int flags, int64* advances);

MCNAPI int cff_get_mm_blend(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int cff_get_mm_weightvector(::TT_FaceRec_* face, uint* len, int64* weightvector);

MCNAPI int cff_get_var_design(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int cff_set_mm_blend(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int cff_set_mm_weightvector(::TT_FaceRec_* face, uint len, int64* weightvector);

MCNAPI int cff_set_var_design(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI void cff_free_glyph_data(::TT_FaceRec_* face, uchar** pointer, uint64 length);

MCNAPI int cff_get_glyph_data(::TT_FaceRec_* face, uint glyph_index, uchar** pointer, uint64* length);

MCNAPI int CFF_Load_FD_Select(::CFF_FDSelectRec_* fdselect, uint num_glyphs, ::FT_StreamRec_* stream, uint64 offset);

MCNAPI int cff_blend_build_vector(::CFF_BlendRec_* blend, uint vsindex, uint lenNDV, int64* NDV);

MCNAPI uchar cff_blend_check_vector(::CFF_BlendRec_* blend, uint vsindex, uint lenNDV, int64* NDV);

MCNAPI int cff_charset_load(
    ::CFF_CharsetRec_* charset,
    uint               num_glyphs,
    ::FT_StreamRec_*   stream,
    uint64             base_offset,
    uint64             offset,
    uchar              invert
);

MCNAPI int cff_encoding_load(
    ::CFF_EncodingRec_* encoding,
    ::CFF_CharsetRec_*  charset,
    uint                num_glyphs,
    ::FT_StreamRec_*    stream,
    uint64              base_offset,
    uint64              offset
);

MCNAPI int cff_get_var_blend(
    ::TT_FaceRec_* face,
    uint*          num_coords,
    int64**        coords,
    int64**        normalizedcoords,
    ::FT_MM_Var_** mm_var
);

MCNAPI int cff_index_access_element(::CFF_IndexRec_* idx, uint element, uchar** pbytes, uint64* pbyte_len);

MCNAPI void cff_index_done(::CFF_IndexRec_* idx);

MCNAPI int cff_index_get_pointers(::CFF_IndexRec_* idx, uchar*** table, uchar** pool, uint64* pool_size);

MCNAPI uint64 cff_index_read_offset(::CFF_IndexRec_* idx, int* errorp);

MCNAPI int cff_load_private_dict(::CFF_FontRec_* font, ::CFF_SubFontRec_* subfont, uint lenNDV, int64* NDV);

MCNAPI int cff_subfont_load(
    ::CFF_SubFontRec_* subfont,
    ::CFF_IndexRec_*   idx,
    uint               font_index,
    ::FT_StreamRec_*   stream,
    uint64             base_offset,
    uint               code,
    ::CFF_FontRec_*    font,
    ::TT_FaceRec_*     face
);

MCNAPI int cff_vstore_load(::CFF_VStoreRec_* vstore, ::FT_StreamRec_* stream, uint64 base_offset, uint64 offset);

MCNAPI int cff_size_select(::FT_SizeRec_* size, uint64 strike_index);

MCNAPI void remove_subset_prefix(char* name);

MCNAPI int64 cff_parse_real(::CFF_ParserRec_* parser, uchar* start, int64 power_ten, int64* scaling);

MCNAPI int64 do_fixed(::CFF_ParserRec_* parser, uchar** d, int64 scaling);

MCNAPI int cid_hex_to_binary(uchar* data, uint64 data_len, uint64 offset, ::CID_FaceRec_* face, uint64* data_written);

MCNAPI int
FT_Gzip_Uncompress(::FT_MemoryRec_* memory, uchar* output, uint64* output_len, uchar const* input, uint64 input_len);

MCNAPI uint64 ft_gzip_file_io(::FT_GZipFileRec_* zip, uint64 pos, uchar* buffer, uint64 count);

MCNAPI uint64 ft_gzip_stream_io(::FT_StreamRec_* stream, uint64 offset, uchar* buffer, uint64 count);

MCNAPI uint64 ft_lzw_stream_io(::FT_StreamRec_* stream, uint64 offset, uchar* buffer, uint64 count);

MCNAPI uint64 ft_lzwstate_io(::FT_LzwStateRec_* state, uchar* buffer, uint64 out_size);

MCNAPI int PCF_Size_Select(::FT_SizeRec_* size, uint64 strike_index);

MCNAPI int pcf_get_accel(::FT_StreamRec_* stream, ::PCF_FaceRec_* face, uint64 type);

MCNAPI int pcf_get_metric(::FT_StreamRec_* stream, uint64 format, ::PCF_MetricRec_* metric);

MCNAPI int pcf_load_font(::FT_StreamRec_* stream, ::PCF_FaceRec_* face, int64 face_index);

MCNAPI int pfr_get_advance(::FT_FaceRec_* pfrface, uint gindex, int64* anadvance);

MCNAPI int pfr_get_metrics(
    ::FT_FaceRec_* pfrface,
    uint*          anoutline_resolution,
    uint*          ametrics_resolution,
    int64*         ametrics_x_scale,
    int64*         ametrics_y_scale
);

MCNAPI int pfr_glyph_curve_to(::PFR_GlyphRec_* glyph, ::FT_Vector_* control1, ::FT_Vector_* control2, ::FT_Vector_* to);

MCNAPI void pfr_glyph_end(::PFR_GlyphRec_* glyph);

MCNAPI int
pfr_glyph_load_rec(::PFR_GlyphRec_* glyph, ::FT_StreamRec_* stream, uint64 gps_offset, uint64 offset, uint64 size);

MCNAPI int pfr_extra_items_parse(uchar** pp, uchar* limit, ::PFR_ExtraItemRec_ const* item_list, void* item_data);

MCNAPI int pfr_load_bitmap_metrics(
    uchar** pdata,
    uchar*  limit,
    int64   scaled_advance,
    int64*  axpos,
    int64*  aypos,
    uint*   axsize,
    uint*   aysize,
    int64*  aadvance,
    uint*   aformat
);

MCNAPI void cf2_arrstack_push(::CF2_ArrStackRec_* arrstack, void const* ptr);

MCNAPI int64 PS_Conv_ToFixed(uchar** cursor, uchar* limit, int64 power_ten);

MCNAPI int cf2_decoder_parse_charstrings(::PS_Decoder_* decoder, uchar* charstring_base, uint64 charstring_len);

MCNAPI void cf2_hint_init(
    ::CF2_HintRec_*           hint,
    ::CF2_ArrStackRec_* const stemHintArray,
    uint64                    indexStemHint,
    ::CF2_FontRec_* const     font,
    int                       hintOrigin,
    int                       scale,
    uchar                     bottom
);

MCNAPI void cff_builder_add_point(::CFF_Builder_* builder, int64 x, int64 y, uchar flag);

MCNAPI int cff_builder_add_point1(::CFF_Builder_* builder, int64 x, int64 y);

MCNAPI int cff_builder_start_point(::CFF_Builder_* builder, int64 x, int64 y);

MCNAPI int ps_builder_start_point(::PS_Builder_* builder, int64 x, int64 y);

MCNAPI int ps_parser_load_field(
    ::PS_ParserRec_*      parser,
    ::T1_FieldRec_* const field,
    void**                objects,
    uint                  max_objects,
    uint64*               pflags
);

MCNAPI int ps_parser_load_field_table(
    ::PS_ParserRec_*      parser,
    ::T1_FieldRec_* const field,
    void**                objects,
    uint                  max_objects,
    uint64*               pflags
);

MCNAPI int
ps_parser_to_bytes(::PS_ParserRec_* parser, uchar* bytes, uint64 max_bytes, uint64* pnum_bytes, uchar delimiters);

MCNAPI int ps_parser_to_fixed_array(::PS_ParserRec_* parser, int max_values, int64* values, int power_ten);

MCNAPI int ps_tofixedarray(uchar** acur, uchar* limit, int max_values, int64* values, int power_ten);

MCNAPI void t1_builder_add_point(::T1_BuilderRec_* builder, int64 x, int64 y, uchar flag);

MCNAPI int t1_builder_add_point1(::T1_BuilderRec_* builder, int64 x, int64 y);

MCNAPI int t1_builder_start_point(::T1_BuilderRec_* builder, int64 x, int64 y);

MCNAPI void cf2_stack_roll(::CF2_StackRec_* stack, int count, int shift);

MCNAPI void psh_glyph_interpolate_strong_points(::PSH_GlyphRec_* glyph, int dimension);

MCNAPI void
psh_globals_set_scale(::PSH_GlobalsRec_* globals, int64 x_scale, int64 y_scale, int64 x_delta, int64 y_delta);

MCNAPI void ps_dimension_done(::PS_DimensionRec_* dimension, ::FT_MemoryRec_* memory);

MCNAPI int ps_dimension_end(::PS_DimensionRec_* dim, uint end_point, ::FT_MemoryRec_* memory);

MCNAPI void ps_hints_t1stem3(::PS_HintsRec_* hints, uint dimension, int64* stems);

MCNAPI void t1_hints_stem(::T1_HintsRec_* hints, uint dimension, int64* coords);

MCNAPI void t2_hints_stems(::T2_HintsRec_* hints, uint dimension, int count, int64* coords);

MCNAPI char
Bezier_Up(::black_TWorker_* worker, int degree, ::TPoint_* arc, void (*splitter)(::TPoint_*), int64 miny, int64 maxy);

MCNAPI char Conic_To(::black_TWorker_* worker, int64 cx, int64 cy, int64 x, int64 y);

MCNAPI char Cubic_To(::black_TWorker_* worker, int64 cx1, int64 cy1, int64 cx2, int64 cy2, int64 x, int64 y);

MCNAPI void
Horizontal_Sweep_Drop(::black_TWorker_* worker, short y, int64 x1, int64 x2, ::TProfile_* left, ::TProfile_* right);

MCNAPI void
Horizontal_Sweep_Span(::black_TWorker_* worker, short y, int64 x1, int64 x2, ::TProfile_* left, ::TProfile_* right);

MCNAPI char Line_To(::black_TWorker_* worker, int64 x, int64 y);

MCNAPI char Line_Up(::black_TWorker_* worker, int64 x1, int64 y1, int64 x2, int64 y2, int64 miny, int64 maxy);

MCNAPI void
Vertical_Sweep_Drop(::black_TWorker_* worker, short y, int64 x1, int64 x2, ::TProfile_* left, ::TProfile_* right);

MCNAPI void
Vertical_Sweep_Span(::black_TWorker_* worker, short y, int64 x1, int64 x2, ::TProfile_* left, ::TProfile_* right);

MCNAPI void ft_black_reset(::FT_RasterRec_* raster, uchar* pool_base, uint64 pool_size);

MCNAPI int ft_black_set_mode(::FT_RasterRec_* raster, uint64 mode, void* args);

MCNAPI int ft_raster1_set_mode(::FT_RendererRec_* render, uint64 mode_tag, void* data);

MCNAPI int bsdf_approximate_edge(::BSDF_Worker_* worker);

MCNAPI void bsdf_raster_reset(::FT_RasterRec_* raster, uchar* pool_base, uint64 pool_size);

MCNAPI int bsdf_raster_set_mode(::FT_RasterRec_* raster, uint64 mode, void* args);

MCNAPI int edt8(::BSDF_Worker_* worker);

MCNAPI int sdf_generate_subdivision(
    ::SDF_Params_ const internal_params,
    ::SDF_Shape_*       shape,
    uint                spread,
    ::FT_Bitmap_ const* bitmap
);

MCNAPI int
sdf_generate_with_overlaps(::SDF_Params_ internal_params, ::SDF_Shape_* shape, uint spread, ::FT_Bitmap_ const* bitmap);

MCNAPI void sdf_raster_reset(::FT_RasterRec_* raster, uchar* pool_base, uint64 pool_size);

MCNAPI int sdf_raster_set_mode(::FT_RasterRec_* raster, uint64 mode, void* args);

MCNAPI void sdf_shape_done(::SDF_Shape_** shape);

MCNAPI int64 square_root(int64 val);

MCNAPI int ft_sdf_set_mode(::FT_RendererRec_* render, uint64 mode_tag, void* data);

MCNAPI int sfnt_table_info(::TT_FaceRec_* face, uint idx, uint64* tag, uint64* offset, uint64* length);

MCNAPI uint tt_cmap4_char_map_linear(::TT_CMapRec_* cmap, uint* pcharcode, uchar next);

MCNAPI int tt_face_goto_table(::TT_FaceRec_* face, uint64 tag, ::FT_StreamRec_* stream, uint64* length);

MCNAPI int tt_face_load_any(::TT_FaceRec_* face, uint64 tag, int64 offset, uchar* buffer, uint64* length);

MCNAPI int tt_face_load_sbit_image(
    ::TT_FaceRec_*         face,
    uint64                 strike_index,
    uint                   glyph_index,
    uint                   load_flags,
    ::FT_StreamRec_*       stream,
    ::FT_Bitmap_*          map,
    ::TT_SBit_MetricsRec_* metrics
);

MCNAPI int tt_face_load_strike_metrics(::TT_FaceRec_* face, uint64 strike_index, ::FT_Size_Metrics_* metrics);

MCNAPI int tt_face_set_sbit_strike(::TT_FaceRec_* face, ::FT_Size_RequestRec_* req, uint64* astrike_index);

MCNAPI int tt_sbit_decoder_alloc_bitmap(::TT_SBitDecoderRec_* decoder, uchar metrics_only);

MCNAPI int tt_sbit_decoder_load_bitmap(
    ::TT_SBitDecoderRec_* decoder,
    uint                  glyph_format,
    uint64                glyph_start,
    uint64                glyph_size,
    int                   x_pos,
    int                   y_pos,
    uint                  recurse_count,
    uchar                 metrics_only
);

MCNAPI int tt_sbit_decoder_load_metrics(::TT_SBitDecoderRec_* decoder, uchar** pp, uchar* limit, uchar big);

MCNAPI void gray_raster_reset(::FT_RasterRec_* raster, uchar* pool_base, uint64 pool_size);

MCNAPI int gray_raster_set_mode(::FT_RasterRec_* raster, uint64 mode, void* args);

MCNAPI void gray_render_line(::gray_TWorker_* worker, int64 to_x, int64 to_y);

MCNAPI int ft_smooth_raster_overlap(::FT_RendererRec_* render, ::FT_Outline_* outline, ::FT_Bitmap_* bitmap);

MCNAPI int ft_smooth_set_mode(::FT_RendererRec_* render, uint64 mode_tag, void* data);

MCNAPI int tt_get_advances(::FT_FaceRec_* ttface, uint start, uint count, int flags, int64* advances);

MCNAPI int tt_size_select(::FT_SizeRec_* size, uint64 strike_index);

MCNAPI int TT_Access_Glyph_Frame(::TT_LoaderRec_* loader, uint glyph_index, uint64 offset, uint byte_count);

MCNAPI void TT_Get_VMetrics(::TT_FaceRec_* face, uint idx, int64 yMax, short* tsb, ushort* ah);

MCNAPI int TT_Get_MM_Blend(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int TT_Get_Var_Design(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int TT_Set_MM_Blend(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int TT_Set_Var_Design(::TT_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int64 ft_var_apply_tuple(
    ::GX_BlendRec_* blend,
    ushort          tupleIndex,
    int64*          tuple_coords,
    int64*          im_start_coords,
    int64*          im_end_coords
);

MCNAPI short* ft_var_get_value_pointer(::TT_FaceRec_* face, uint64 mvar_tag);

MCNAPI int ft_var_load_delta_set_index_mapping(
    ::TT_FaceRec_*           face,
    uint64                   offset,
    ::GX_DeltaSetIdxMapRec_* map,
    ::GX_ItemVarStoreRec_*   itemStore,
    uint64                   table_len
);

MCNAPI int ft_var_load_item_variation_store(::TT_FaceRec_* face, uint64 offset, ::GX_ItemVarStoreRec_* itemStore);

MCNAPI int64* ft_var_readpackeddeltas(::FT_StreamRec_* stream, uint64 size, uint delta_cnt);

MCNAPI ushort* ft_var_readpackedpoints(::FT_StreamRec_* stream, uint64 size, uint* point_cnt);

MCNAPI void ft_var_to_normalized(::TT_FaceRec_* face, uint num_coords, int64* coords, int64* normalized);

MCNAPI int tt_get_var_blend(
    ::TT_FaceRec_* face,
    uint*          num_coords,
    int64**        coords,
    int64**        normalizedcoords,
    ::FT_MM_Var_** mm_var
);

MCNAPI int tt_set_mm_blend(::TT_FaceRec_* face, uint num_coords, int64* coords, uchar set_design_coords);

MCNAPI void Direct_Move(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI void Direct_Move_Orig(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI void Direct_Move_Orig_X(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI void Direct_Move_Orig_Y(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI void Direct_Move_X(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI void Direct_Move_Y(::TT_ExecContextRec_* exc, ::TT_GlyphZoneRec_* zone, ushort point, int64 distance);

MCNAPI int64 Dual_Project(::TT_ExecContextRec_* exc, int64 dx, int64 dy);

MCNAPI void Ins_DELTAP(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Ins_GETVARIATION(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Ins_MDRP(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Ins_MIRP(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Ins_PUSHB(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Ins_PUSHW(::TT_ExecContextRec_* exc, int64* args);

MCNAPI void Move_CVT(::TT_ExecContextRec_* exc, uint64 idx, int64 value);

MCNAPI void Move_CVT_Stretched(::TT_ExecContextRec_* exc, uint64 idx, int64 value);

MCNAPI int64 Project(::TT_ExecContextRec_* exc, int64 dx, int64 dy);

MCNAPI int64 Project_x(::TT_ExecContextRec_* exc, int64 dx, int64 dy);

MCNAPI int64 Project_y(::TT_ExecContextRec_* exc, int64 dx, int64 dy);

MCNAPI int64 Read_CVT(::TT_ExecContextRec_* exc, uint64 idx);

MCNAPI int64 Read_CVT_Stretched(::TT_ExecContextRec_* exc, uint64 idx);

MCNAPI int64 Round_Down_To_Grid(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_None(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_Super(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_Super_45(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_To_Double_Grid(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_To_Grid(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_To_Half_Grid(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI int64 Round_Up_To_Grid(::TT_ExecContextRec_* exc, int64 distance, int color);

MCNAPI ::TT_ExecContextRec_* TT_New_Context(::TT_DriverRec_* driver);

MCNAPI int Update_Max(::FT_MemoryRec_* memory, uint64* size, uint64 multiplier, void* _pbuff, uint64 new_max);

MCNAPI void Write_CVT(::TT_ExecContextRec_* exc, uint64 idx, int64 value);

MCNAPI void Write_CVT_Stretched(::TT_ExecContextRec_* exc, uint64 idx, int64 value);

MCNAPI uchar tt_check_trickyness(::FT_FaceRec_* face);

MCNAPI int tt_size_run_fpgm(::TT_SizeRec_* size, uchar pedantic);

MCNAPI int tt_face_load_fpgm(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int tt_face_load_prep(::TT_FaceRec_* face, ::FT_StreamRec_* stream);

MCNAPI int T1_Get_Track_Kerning(::FT_FaceRec_* face, int64 ptsize, int degree, int64* kerning);

MCNAPI int T1_Get_Advances(::FT_FaceRec_* t1face, uint first, uint count, int load_flags, int64* advances);

MCNAPI int T1_Get_MM_Blend(::T1_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int T1_Get_MM_WeightVector(::T1_FaceRec_* face, uint* len, int64* weightvector);

MCNAPI int T1_Get_Var_Design(::T1_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int T1_Set_MM_Blend(::T1_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int T1_Set_MM_Design(::T1_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI int T1_Set_MM_WeightVector(::T1_FaceRec_* face, uint len, int64* weightvector);

MCNAPI int T1_Set_Var_Design(::T1_FaceRec_* face, uint num_coords, int64* coords);

MCNAPI void mm_weights_unmap(int64* weights, int64* axiscoords, uint axis_count);

MCNAPI int parse_dict(::T1_FaceRec_* face, ::T1_Loader_* loader, uchar* base, uint64 size);

MCNAPI int T42_Size_Select(::FT_SizeRec_* t42size, uint64 strike_index);

MCNAPI int FNT_Size_Select(::FT_SizeRec_* size, uint64 strike_index);

MCNAPI void GameActivity_finish(::GameActivity* activity);

MCNAPI int GameActivity_getColorMode(::GameActivity*);

MCNAPI int GameActivity_getDensityDpi(::GameActivity*);

MCNAPI float GameActivity_getFontScale(::GameActivity*);

MCNAPI int GameActivity_getFontWeightAdjustment(::GameActivity*);

MCNAPI int GameActivity_getHardKeyboardHidden(::GameActivity*);

MCNAPI int GameActivity_getKeyboard(::GameActivity*);

MCNAPI int GameActivity_getKeyboardHidden(::GameActivity*);

MCNAPI int GameActivity_getLocaleCountry(char* dst, uint64 dst_size, ::GameActivity* activity, uint64 localeIdx);

MCNAPI int GameActivity_getLocaleLanguage(char* dst, uint64 dst_size, ::GameActivity* activity, uint64 localeIdx);

MCNAPI int GameActivity_getLocaleScript(char* dst, uint64 dst_size, ::GameActivity* activity, uint64 localeIdx);

MCNAPI int GameActivity_getLocaleVariant(char* dst, uint64 dst_size, ::GameActivity* activity, uint64 localeIdx);

MCNAPI int GameActivity_getLocalesCount(::GameActivity* activity);

MCNAPI int GameActivity_getMcc(::GameActivity*);

MCNAPI int GameActivity_getMnc(::GameActivity*);

MCNAPI int GameActivity_getNavigation(::GameActivity*);

MCNAPI int GameActivity_getNavigationHidden(::GameActivity*);

MCNAPI int GameActivity_getOrientation(::GameActivity*);

MCNAPI int GameActivity_getScreenHeightDp(::GameActivity*);

MCNAPI int GameActivity_getScreenLayout(::GameActivity*);

MCNAPI int GameActivity_getScreenWidthDp(::GameActivity*);

MCNAPI int GameActivity_getSmallestScreenWidthDp(::GameActivity*);

MCNAPI ::GameTextInput* GameActivity_getTextInput(::GameActivity const* activity);

MCNAPI void GameActivity_getTextInputState(
    ::GameActivity* activity,
    void (*callback)(void*, ::GameTextInputState const*),
    void* context
);

MCNAPI int GameActivity_getTouchscreen(::GameActivity*);

MCNAPI int GameActivity_getUIMode(::GameActivity*);

MCNAPI void GameActivity_getWindowInsets(::GameActivity* activity, ::GameCommonInsetsType type, ::ARect* insets);

MCNAPI void GameActivity_hideSoftInput(::GameActivity* activity, uint flags);

MCNAPI bool GameActivity_isSoftwareKeyboardVisible(::GameActivity* activity);

MCNAPI int GameActivity_register(::_JNIEnv* env);

MCNAPI void GameActivity_restartInput(::GameActivity* activity);

MCNAPI void GameActivity_setImeEditorInfo(
    ::GameActivity*           activity,
    ::GameTextInputType       inputType,
    ::GameTextInputActionType actionId,
    ::GameTextInputImeOptions imeOptions
);

MCNAPI void GameActivity_setTextInputState(::GameActivity* activity, ::GameTextInputState const* state);

MCNAPI void GameActivity_setWindowFlags(::GameActivity* activity, uint values, uint mask);

MCNAPI void GameActivity_showSoftInput(::GameActivity* activity, uint flags);

MCNAPI int64 Java_com_google_androidgamesdk_GameActivity_initializeNativeCode(
    ::_JNIEnv*     env,
    ::_jobject*    javaGameActivity,
    ::_jstring*    internalDataDir,
    ::_jstring*    obbDir,
    ::_jstring*    externalDataDir,
    ::_jobject*    jAssetMgr,
    ::_jbyteArray* savedState,
    ::_jobject*    javaConfig
);

MCNAPI ::_jstring* getDlError_native(::_JNIEnv* env, ::_jobject* javaGameActivity);

MCNAPI int64 initializeNativeCode_native(
    ::_JNIEnv*     env,
    ::_jobject*    javaGameActivity,
    ::_jstring*    internalDataDir,
    ::_jstring*    obbDir,
    ::_jstring*    externalDataDir,
    ::_jobject*    jAssetMgr,
    ::_jbyteArray* savedState,
    ::_jobject*    javaConfig
);

MCNAPI int mainWorkCallback(int fd, int events, void* data);

MCNAPI void
onConfigurationChanged_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, ::_jobject* javaNewConfig);

MCNAPI void
onContentRectChangedNative_native(::_JNIEnv* env, ::_jobject* activity, int64 handle, int x, int y, int w, int h);

MCNAPI void onEditorActionNative_native(::_JNIEnv* env, ::_jobject* activity, int64 handle, int action);

MCNAPI bool onKeyDown_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, ::_jobject* keyEvent);

MCNAPI bool onKeyUp_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, ::_jobject* keyEvent);

MCNAPI void onPause_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void onResume_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI ::_jbyteArray* onSaveInstanceState_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void
onSoftwareKeyboardVisibilityChangedNative_native(::_JNIEnv* env, ::_jobject* activity, int64 handle, bool visible);

MCNAPI void onStart_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void onStop_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void onSurfaceChanged_native(
    ::_JNIEnv*  env,
    ::_jobject* javaGameActivity,
    int64       handle,
    ::_jobject* surface,
    int         format,
    int         width,
    int         height
);

MCNAPI void onSurfaceCreated_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, ::_jobject* surface);

MCNAPI void onSurfaceDestroyed_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void onSurfaceRedrawNeeded_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void onTextInput_native(::_JNIEnv* env, ::_jobject* activity, int64 handle, ::_jobject* textInputEvent);

MCNAPI bool onTouchEvent_native(
    ::_JNIEnv*  env,
    ::_jobject* javaGameActivity,
    int64       handle,
    ::_jobject* motionEvent,
    int         pointerCount,
    int         historySize,
    int         deviceId,
    int         source,
    int         action,
    int64       eventTime,
    int64       downTime,
    int         flags,
    int         metaState,
    int         actionButton,
    int         buttonState,
    int         classification,
    int         edgeFlags,
    float       precisionX,
    float       precisionY
);

MCNAPI void onTrimMemory_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, int level);

MCNAPI void onWindowFocusChanged_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle, uchar focused);

MCNAPI void onWindowInsetsChanged_native(::_JNIEnv* env, ::_jobject* activity, int64 handle);

MCNAPI void readConfigurationValues(::NativeCode* code, ::_jobject* javaConfig);

MCNAPI void setInputConnection_native(::_JNIEnv* env, ::_jobject* activity, int64 handle, ::_jobject* inputConnection);

MCNAPI void terminateNativeCode_native(::_JNIEnv* env, ::_jobject* javaGameActivity, int64 handle);

MCNAPI void write_work(int fd, int cmd, int64 arg1, int64 arg2, int64 arg3);

MCNAPI void GameActivityEventsInit(::_JNIEnv* env);

MCNAPI void GameActivityKeyEvent_fromJava(::_JNIEnv* env, ::_jobject* keyEvent, ::GameActivityKeyEvent* out_event);

MCNAPI void GameActivityMotionEvent_destroy(::GameActivityMotionEvent* c_event);

MCNAPI void GameActivityMotionEvent_fromJava(
    ::_JNIEnv*                 env,
    ::_jobject*                motionEvent,
    ::GameActivityMotionEvent* out_event,
    int                        pointerCount,
    int                        historySize
);

MCNAPI float GameActivityMotionEvent_getHistoricalAxisValue(
    ::GameActivityMotionEvent const* event,
    int                              axis,
    int                              pointerIndex,
    int                              historyPos
);

MCNAPI void GameActivityPointerAxes_disableAxis(int axis);

MCNAPI void GameActivityPointerAxes_enableAxis(int axis);

MCNAPI float GameActivityPointerAxes_getAxisValue(::GameActivityPointerAxes const* pointerInfo, int axis);

MCNAPI void GameActivity_onCreate(::GameActivity* activity, void* savedState, uint64 savedStateSize);

MCNAPI void android_app_clear_key_events(::android_input_buffer* inputBuffer);

MCNAPI void android_app_clear_motion_events(::android_input_buffer* inputBuffer);

MCNAPI void* android_app_entry(void* param);

MCNAPI void android_app_post_exec_cmd(::android_app* android_app, schar cmd);

MCNAPI void android_app_pre_exec_cmd(::android_app* android_app, schar cmd);

MCNAPI schar android_app_read_cmd(::android_app* android_app);

MCNAPI void android_app_set_activity_state(::android_app* android_app, schar cmd);

MCNAPI void android_app_set_key_event_filter(::android_app* app, bool (*filter)(::GameActivityKeyEvent const*));

MCNAPI void android_app_set_motion_event_filter(::android_app* app, bool (*filter)(::GameActivityMotionEvent const*));

MCNAPI ::android_input_buffer* android_app_swap_input_buffers(::android_app* android_app);

MCNAPI bool android_app_write_cmd(::android_app* android_app, schar cmd);

MCNAPI void app_dummy();

MCNAPI bool default_key_filter(::GameActivityKeyEvent const* event);

MCNAPI bool default_motion_filter(::GameActivityMotionEvent const* event);

MCNAPI void onConfigurationChanged(::GameActivity* activity);

MCNAPI void onContentRectChanged(::GameActivity* activity, ::ARect const* rect);

MCNAPI void onDestroy(::GameActivity* activity);

MCNAPI bool onEditorAction(::GameActivity* activity, int action);

MCNAPI bool onKey(::GameActivity* activity, ::GameActivityKeyEvent const* event);

MCNAPI void onNativeWindowCreated(::GameActivity* activity, ::ANativeWindow* window);

MCNAPI void onNativeWindowDestroyed(::GameActivity* activity, ::ANativeWindow* window);

MCNAPI void onNativeWindowRedrawNeeded(::GameActivity* activity, ::ANativeWindow* window);

MCNAPI void onNativeWindowResized(::GameActivity* activity, ::ANativeWindow* window, int width, int height);

MCNAPI void onPause(::GameActivity* activity);

MCNAPI void onResume(::GameActivity* activity);

MCNAPI void onSaveInstanceState(::GameActivity* activity, void (*recallback)(char const*, int, void*), void* context);

MCNAPI void onSoftwareKeyboardVisibilityChanged(::GameActivity* activity, bool visible);

MCNAPI void onStart(::GameActivity* activity);

MCNAPI void onStop(::GameActivity* activity);

MCNAPI void onTextInputEvent(::GameActivity* activity, ::GameTextInputState const* state);

MCNAPI bool onTouchEvent(::GameActivity* activity, ::GameActivityMotionEvent const* event);

MCNAPI void onTrimMemory(::GameActivity* activity, int level);

MCNAPI void onWindowFocusChanged(::GameActivity* activity, bool focused);

MCNAPI void onWindowInsetsChanged(::GameActivity* activity);

MCNAPI void process_cmd(::android_app* app, ::android_poll_source* source);

MCNAPI void GameTextInput_destroy(::GameTextInput* input);

MCNAPI void GameTextInput_getImeInsets(::GameTextInput const* input, ::ARect* insets);

MCNAPI void
GameTextInput_getState(::GameTextInput* input, void (*callback)(void*, ::GameTextInputState const*), void* context);

MCNAPI void GameTextInput_hideIme(::GameTextInput* input, uint flags);

MCNAPI ::GameTextInput* GameTextInput_init(::_JNIEnv* env, uint max_string_size);

MCNAPI void GameTextInput_processEvent(::GameTextInput* input, ::_jobject* textInputEvent);

MCNAPI void GameTextInput_processImeInsets(::GameTextInput* input, ::ARect const* insets);

MCNAPI void GameTextInput_restartInput(::GameTextInput* input);

MCNAPI void GameTextInput_setEventCallback(
    ::GameTextInput* input,
    void (*callback)(void*, ::GameTextInputState const*),
    void* context
);

MCNAPI void
GameTextInput_setImeInsetsCallback(::GameTextInput* input, void (*callback)(void*, ::ARect const*), void* context);

MCNAPI void GameTextInput_setInputConnection(::GameTextInput* input, ::_jobject* inputConnection);

MCNAPI void GameTextInput_setState(::GameTextInput* input, ::GameTextInputState const* state);

MCNAPI void GameTextInput_showIme(::GameTextInput* input, uint flags);

MCNAPI void currentState_fromJava(
    ::GameTextInput const* gameTextInput,
    ::_jobject*            textInputEvent,
    void (*callback)(void*, ::GameTextInputState const*),
    void* context
);

MCNAPI ::_jobject* currentState_toJava(::GameTextInput const* gameTextInput, ::GameTextInputState const* state);

MCNAPI void
Java_com_google_androidgamesdk_ChoreographerCallback_nOnChoreographer(::_JNIEnv*, ::_jobject*, int64 cookie, int64);

MCNAPI void Java_com_google_androidgamesdk_SwappyDisplayManager_nOnRefreshPeriodChanged(
    ::_JNIEnv* env,
    ::_jobject*,
    int64 cookie,
    int64 refreshPeriod,
    int64 appOffset,
    int64 sfOffset
);

MCNAPI void Java_com_google_androidgamesdk_SwappyDisplayManager_nSetSupportedRefreshPeriods(
    ::_JNIEnv* env,
    ::_jobject*,
    int64          cookie,
    ::_jlongArray* refreshPeriods,
    ::_jintArray*  modeIds
);

MCNAPI void Swappy_setThreadFunctions(::SwappyThreadFunctions const* mgr);

MCNAPI uint Swappy_version();

MCNAPI char const* Swappy_versionString();

MCNAPI void Swappy_version_2_1_2_AGDK_GIT_COMMIT();

MCNAPI void SwappyGL_clearStats();

MCNAPI void SwappyGL_destroy();

MCNAPI void SwappyGL_enableBlockingWait(bool enable);

MCNAPI void SwappyGL_enableFramePacing(bool enable);

MCNAPI void SwappyGL_enableStats(bool enabled);

MCNAPI uint64 SwappyGL_getFenceTimeoutNS();

MCNAPI uint64 SwappyGL_getRefreshPeriodNanos();

MCNAPI void SwappyGL_getStats(::SwappyStats* stats);

MCNAPI int SwappyGL_getSupportedRefreshPeriodsNS(uint64* out_refreshrates, int allocated_entries);

MCNAPI uint64 SwappyGL_getSwapIntervalNS();

MCNAPI bool SwappyGL_getUseAffinity();

MCNAPI bool SwappyGL_init(::_JNIEnv* env, ::_jobject* jactivity);

MCNAPI void SwappyGL_injectTracer(::SwappyTracer const* t);

MCNAPI bool SwappyGL_isEnabled();

MCNAPI void SwappyGL_onChoreographer(int64 frameTimeNanos);

MCNAPI void SwappyGL_recordFrameStart(void* display, void* surface);

MCNAPI void SwappyGL_resetFramePacing();

MCNAPI void SwappyGL_setAutoPipelineMode(bool enabled);

MCNAPI void SwappyGL_setAutoSwapInterval(bool enabled);

MCNAPI void SwappyGL_setBufferStuffingFixWait(int n_frames);

MCNAPI void SwappyGL_setFenceTimeoutNS(uint64 t);

MCNAPI void SwappyGL_setMaxAutoSwapIntervalNS(uint64 max_swap_ns);

MCNAPI void SwappyGL_setSwapIntervalNS(uint64 swap_ns);

MCNAPI void SwappyGL_setUseAffinity(bool tf);

MCNAPI bool SwappyGL_setWindow(::ANativeWindow* window);

MCNAPI bool SwappyGL_swap(void* display, void* surface);

MCNAPI void SwappyGL_uninjectTracer(::SwappyTracer const* t);

MCNAPI int DGifGetCode(::GifFileType* GifFile, int* CodeSize, uchar** CodeBlock);

MCNAPI int DGifGetExtension(::GifFileType* GifFile, int* ExtCode, uchar** Extension);

MCNAPI char const* DGifGetGifVersion(::GifFileType* GifFile);

MCNAPI int DGifGetImageDesc(::GifFileType* GifFile);

MCNAPI int DGifGetLZCodes(::GifFileType* GifFile, int* Code);

MCNAPI int DGifGetPixel(::GifFileType* GifFile, uchar Pixel);

MCNAPI int DGifGetRecordType(::GifFileType* GifFile, ::GifRecordType* Type);

MCNAPI ::GifFileType* DGifOpenFileHandle(int FileHandle, int* Error);

MCNAPI ::GifFileType* DGifOpenFileName(char const* FileName, int* Error);

MCNAPI int DGifSavedExtensionToGCB(::GifFileType* GifFile, int ImageIndex, ::GraphicsControlBlock* GCB);

MCNAPI void FreeLastSavedImage(::GifFileType* GifFile);

MCNAPI void GifApplyTranslation(::SavedImage* Image, uchar const* Translation);

MCNAPI int GifBitSize(int n);

MCNAPI ::SavedImage* GifMakeSavedImage(::GifFileType* GifFile, ::SavedImage const* CopyFrom);

MCNAPI ::ColorMapObject*
GifUnionColorMap(::ColorMapObject const* ColorIn1, ::ColorMapObject const* ColorIn2, uchar* ColorTransIn2);

MCNAPI uchar* resample_row_1(uchar* out, uchar* in_near, uchar* in_far, int w, int hs);

MCNAPI char const* stbi_failure_reason();

MCNAPI void stbi_image_free(void* retval_from_stbi_load);

MCNAPI int stbi_info_from_memory(uchar const* buffer, int len, int* x, int* y, int* comp);

MCNAPI int stbi_is_hdr_from_callbacks(::stbi_io_callbacks const* clbk, void* user);

MCNAPI int stbi_is_hdr_from_memory(uchar const* buffer, int len);

MCNAPI uchar*
stbi_load_from_callbacks(::stbi_io_callbacks const* clbk, void* user, int* x, int* y, int* comp, int req_comp);

MCNAPI uchar* stbi_load_from_memory(uchar const* buffer, int len, int* x, int* y, int* comp, int req_comp);

MCNAPI float*
stbi_loadf_from_callbacks(::stbi_io_callbacks const* clbk, void* user, int* x, int* y, int* comp, int req_comp);

MCNAPI float* stbi_loadf_from_memory(uchar const* buffer, int len, int* x, int* y, int* comp, int req_comp);

MCNAPI int codebook_decode_deinterleave_repeat(
    ::stb_vorbis* f,
    ::Codebook*   c,
    float**       outputs,
    int           ch,
    int*          c_inter_p,
    int*          p_inter_p,
    int           len,
    int           total_decode
);

MCNAPI int codebook_decode_scalar_raw(::stb_vorbis* f, ::Codebook* c);

MCNAPI void compute_accelerated_huffman(::Codebook* c);

MCNAPI int compute_codewords(::Codebook* c, uchar* len, int n, uint* values);

MCNAPI void compute_sorted_huffman(::Codebook* c, uchar* lengths, uint* values);

MCNAPI void crc32_init();

MCNAPI void decode_residue(::stb_vorbis* f, float** residue_buffers, int ch, int n, int rn, uchar* do_not_decode);

MCNAPI void flush_packet(::stb_vorbis* f);

MCNAPI uint get32(::stb_vorbis* f);

MCNAPI int get32_packet(::stb_vorbis* f);

MCNAPI int get8_packet(::stb_vorbis* f);

MCNAPI uint get_bits(::stb_vorbis* f, int n);

MCNAPI int ilog(int n);

MCNAPI void imdct_step3_iter0_loop(int n, float* e, int i_off, int k_off, float* A);

MCNAPI int init_blocksize(::stb_vorbis* f, int b, int n);

MCNAPI void inverse_mdct(float* buffer, int n, ::stb_vorbis* f, int blocktype);

MCNAPI int is_whole_packet_present(::stb_vorbis* f);

MCNAPI int lookup1_values(int entries, int dim);

MCNAPI int next_segment(::stb_vorbis* f);

MCNAPI int point_compare(void const* p, void const* q);

MCNAPI void* setup_malloc(::stb_vorbis* f, int sz);

MCNAPI int start_packet(::stb_vorbis* f);

MCNAPI int start_page(::stb_vorbis* f);

MCNAPI int start_page_no_capturepattern(::stb_vorbis* f);

MCNAPI int uint32_compare(void const* p, void const* q);

MCNAPI void vorbis_deinit(::stb_vorbis* p);

MCNAPI void jpeg_abort_compress(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg_suppress_tables(::jpeg_compress_struct* cinfo, int suppress);

MCNAPI void jpeg_write_m_byte(::jpeg_compress_struct* cinfo, int val);

MCNAPI void jpeg_write_m_header(::jpeg_compress_struct* cinfo, int marker, uint datalen);

MCNAPI void jpeg_write_marker(::jpeg_compress_struct* cinfo, int marker, uchar const* dataptr, uint datalen);

MCNAPI void jpeg_write_tables(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg_start_compress(::jpeg_compress_struct* cinfo, int write_all_tables);

MCNAPI uint jpeg_write_raw_data(::jpeg_compress_struct* cinfo, uchar*** data, uint num_lines);

MCNAPI void start_pass(::jpeg_compress_struct* cinfo, int gather_statistics);

MCNAPI void j12init_c_coef_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void jinit_c_coef_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void j12init_c_diff_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void j16init_c_diff_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void jinit_c_diff_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void jpeg_gen_optimal_table(::jpeg_compress_struct* cinfo, ::JHUFF_TBL* htbl, int64* freq);

MCNAPI void jpeg_make_c_derived_tbl(::jpeg_compress_struct* cinfo, int isDC, int tblno, ::c_derived_tbl** pdtbl);

MCNAPI void start_pass_huff(::jpeg_compress_struct* cinfo, int gather_statistics);

MCNAPI void start_pass_lhuff(::jpeg_compress_struct* cinfo, int gather_statistics);

MCNAPI void j12init_c_main_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void j16init_c_main_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void jinit_c_main_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void emit_dht(::jpeg_compress_struct* cinfo, int index, int is_ac);

MCNAPI void jinit_c_master_control(::jpeg_compress_struct* cinfo, int transcode_only);

MCNAPI void jpeg_add_quant_table(
    ::jpeg_compress_struct* cinfo,
    int                     which_tbl,
    uint const*             basic_table,
    int                     scale_factor,
    int                     force_baseline
);

MCNAPI void jpeg_enable_lossless(::jpeg_compress_struct* cinfo, int predictor_selection_value, int point_transform);

MCNAPI int jpeg_quality_scaling(int quality);

MCNAPI void jpeg_set_linear_quality(::jpeg_compress_struct* cinfo, int scale_factor, int force_baseline);

MCNAPI void jpeg_set_quality(::jpeg_compress_struct* cinfo, int quality, int force_baseline);

MCNAPI void jpeg_simple_progression(::jpeg_compress_struct* cinfo);

MCNAPI void start_pass_phuff(::jpeg_compress_struct* cinfo, int gather_statistics);

MCNAPI void j12init_c_prep_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void j16init_c_prep_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI void jinit_c_prep_controller(::jpeg_compress_struct* cinfo, int need_full_buffer);

MCNAPI int empty_output_buffer(::jpeg_compress_struct* cinfo);

MCNAPI void init_destination(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg_mem_dest(::jpeg_compress_struct* cinfo, uchar** outbuffer, uint64* outsize);

MCNAPI void jpeg_stdio_dest(::jpeg_compress_struct* cinfo, ::__sFILE* outfile);

MCNAPI void term_destination(::jpeg_compress_struct* cinfo);

MCNAPI void jpeg12_fdct_ifast(int64* data);

MCNAPI void jpeg12_fdct_islow(int64* data);

MCNAPI auto access_virt_barray(
    ::jpeg_common_struct*   cinfo,
    ::jvirt_barray_control* ptr,
    uint                    start_row,
    uint                    num_rows,
    int                     writable
) -> short (**)[64];

MCNAPI uchar** access_virt_sarray(
    ::jpeg_common_struct*   cinfo,
    ::jvirt_sarray_control* ptr,
    uint                    start_row,
    uint                    num_rows,
    int                     writable
);

MCNAPI void do_sarray_io(::jpeg_common_struct* cinfo, ::jvirt_sarray_control* ptr, int writing);

MCNAPI ::jvirt_barray_control* request_virt_barray(
    ::jpeg_common_struct* cinfo,
    int                   pool_id,
    int                   pre_zero,
    uint                  blocksperrow,
    uint                  numrows,
    uint                  maxaccess
);

MCNAPI ::jvirt_sarray_control* request_virt_sarray(
    ::jpeg_common_struct* cinfo,
    int                   pool_id,
    int                   pre_zero,
    uint                  samplesperrow,
    uint                  numrows,
    uint                  maxaccess
);

MCNAPI void
jpeg_open_backing_store(::jpeg_common_struct* cinfo, ::backing_store_struct* info, int64 total_bytes_needed);

MCNAPI void jcopy_block_row(short (*input_row)[64], short (*output_row)[64], uint num_blocks);

MCNAPI int64 jdiv_round_up(int64 a, int64 b);

MCNAPI int64 jround_up(int64 a, int64 b);

MCNAPI void png_init_filter_functions_neon(::png_struct_def* pp, uint bpp);

MCNAPI void png_read_filter_row_avg3_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_avg4_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_paeth3_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_paeth4_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_sub3_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_sub4_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI void png_read_filter_row_up_neon(::png_row_info_struct* row_info, uchar* row, uchar const* prev_row);

MCNAPI int png_do_expand_palette_rgb8_neon(
    ::png_struct_def* __restrict png_ptr,
    ::png_row_info_struct* row_info,
    uchar const*           row,
    uchar**                ssp,
    uchar**                ddp
);

MCNAPI int png_do_expand_palette_rgba8_neon(
    ::png_struct_def* __restrict png_ptr,
    ::png_row_info_struct* row_info,
    uchar const*           row,
    uchar**                ssp,
    uchar**                ddp
);

MCNAPI void png_riffle_palette_neon(::png_struct_def* __restrict png_ptr);

MCNAPI uint png_access_version_number();

MCNAPI void png_ascii_from_fixed(::png_struct_def const* __restrict png_ptr, char* ascii, uint64 size, int fp);

MCNAPI void
png_ascii_from_fp(::png_struct_def const* __restrict png_ptr, char* ascii, uint64 size, double fp, uint precision);

MCNAPI void png_build_grayscale_palette(int bit_depth, ::png_color_struct* palette);

MCNAPI int png_colorspace_check_xy(::png_XYZ* XYZ, ::png_xy const* xy);

MCNAPI int png_colorspace_set_ICC(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    char const*  name,
    uint         profile_length,
    uchar const* profile,
    int          color_type
);

MCNAPI int png_colorspace_set_endpoints(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    ::png_XYZ const* XYZ_in,
    int              preferred
);

MCNAPI void png_colorspace_sync_info(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr);

MCNAPI char const* png_convert_to_rfc1123(::png_struct_def* __restrict png_ptr, ::png_time_struct const* ptime);

MCNAPI int png_convert_to_rfc1123_buffer(char* out, ::png_time_struct const* ptime);

MCNAPI void
png_data_freer(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int freer, uint mask);

MCNAPI int png_fixed(::png_struct_def const* __restrict png_ptr, double fp, char const* text);

MCNAPI uint png_fixed_ITU(::png_struct_def const* __restrict png_ptr, double fp, char const* text);

MCNAPI ushort png_gamma_16bit_correct(uint value, int gamma_val);

MCNAPI char const* png_get_copyright(::png_struct_def const* __restrict png_ptr);

MCNAPI char const* png_get_header_ver(::png_struct_def const* __restrict png_ptr);

MCNAPI char const* png_get_header_version(::png_struct_def const* __restrict png_ptr);

MCNAPI char const* png_get_libpng_ver(::png_struct_def const* __restrict png_ptr);

MCNAPI void png_icc_set_sRGB(
    ::png_struct_def const* __restrict png_ptr,
    ::png_colorspace* __restrict colorspace,
    uchar const* profile,
    uint64       adler
);

MCNAPI void png_info_init_3(::png_info_def** ptr_ptr, uint64 png_info_struct_size);

MCNAPI void png_init_io(::png_struct_def* __restrict png_ptr, ::__sFILE* fp);

MCNAPI int png_muldiv_warn(::png_struct_def const* __restrict png_ptr, int a, int times, int divisor);

MCNAPI int png_reset_zstream(::png_struct_def* __restrict png_ptr);

MCNAPI int png_safe_add(int* addend0_and_result, int addend1, int addend2);

MCNAPI int png_set_option(::png_struct_def* __restrict png_ptr, int option, int onoff);

MCNAPI void png_set_sig_bytes(::png_struct_def* __restrict png_ptr, int num_bytes);

MCNAPI int png_user_version_check(::png_struct_def* __restrict png_ptr, char const* user_png_ver);

MCNAPI void png_safe_error(::png_struct_def* png_nonconst_ptr, char const* error_message);

MCNAPI void png_safe_warning(::png_struct_def* png_nonconst_ptr, char const* warning_message);

MCNAPI auto
png_set_longjmp_fn(::png_struct_def* __restrict png_ptr, void (*longjmp_fn)(int64*, int), uint64 jmp_buf_size)
    -> int64 (*)[32];

MCNAPI void png_warning_parameter_unsigned(char (*p)[32], int number, int format, uint64 value);

MCNAPI uint png_get_PLTE(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_struct** palette,
    int*                 num_palette
);

MCNAPI uint png_get_bKGD(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_16_struct** background
);

MCNAPI uchar png_get_bit_depth(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_cHRM(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    double* white_x,
    double* white_y,
    double* red_x,
    double* red_y,
    double* green_x,
    double* green_y,
    double* blue_x,
    double* blue_y
);

MCNAPI uint png_get_cHRM_XYZ(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    double* red_X,
    double* red_Y,
    double* red_Z,
    double* green_X,
    double* green_Y,
    double* green_Z,
    double* blue_X,
    double* blue_Y,
    double* blue_Z
);

MCNAPI uint png_get_cHRM_XYZ_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* int_red_X,
    int* int_red_Y,
    int* int_red_Z,
    int* int_green_X,
    int* int_green_Y,
    int* int_green_Z,
    int* int_blue_X,
    int* int_blue_Y,
    int* int_blue_Z
);

MCNAPI uint png_get_cHRM_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* white_x,
    int* white_y,
    int* red_x,
    int* red_y,
    int* green_x,
    int* green_y,
    int* blue_x,
    int* blue_y
);

MCNAPI uint png_get_cICP(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uchar* colour_primaries,
    uchar* transfer_function,
    uchar* matrix_coefficients,
    uchar* video_full_range_flag
);

MCNAPI uint png_get_cLLI(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    double* maxCLL,
    double* maxFALL
);

MCNAPI uint png_get_cLLI_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uint* maxCLL,
    uint* maxFALL
);

MCNAPI uchar png_get_channels(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_chunk_cache_max(::png_struct_def const* __restrict png_ptr);

MCNAPI uint64 png_get_chunk_malloc_max(::png_struct_def const* __restrict png_ptr);

MCNAPI uchar png_get_color_type(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint64 png_get_compression_buffer_size(::png_struct_def const* __restrict png_ptr);

MCNAPI uchar
png_get_compression_type(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_eXIf(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uchar** exif);

MCNAPI uint png_get_eXIf_1(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uint*   num_exif,
    uchar** exif
);

MCNAPI uchar png_get_filter_type(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_gAMA(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr, double* file_gamma);

MCNAPI uint png_get_gAMA_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* file_gamma
);

MCNAPI uint
png_get_hIST(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, ushort** hist);

MCNAPI uint png_get_iCCP(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    char**  name,
    int*    compression_type,
    uchar** profile,
    uint*   proflen
);

MCNAPI uint png_get_image_height(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_image_width(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uchar
png_get_interlace_type(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_io_chunk_type(::png_struct_def const* __restrict png_ptr);

MCNAPI uint png_get_io_state(::png_struct_def const* __restrict png_ptr);

MCNAPI uint png_get_mDCV(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    double* white_x,
    double* white_y,
    double* red_x,
    double* red_y,
    double* green_x,
    double* green_y,
    double* blue_x,
    double* blue_y,
    double* mastering_maxDL,
    double* mastering_minDL
);

MCNAPI uint png_get_mDCV_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int*  white_x,
    int*  white_y,
    int*  red_x,
    int*  red_y,
    int*  green_x,
    int*  green_y,
    int*  blue_x,
    int*  blue_y,
    uint* mastering_maxDL,
    uint* mastering_minDL
);

MCNAPI uint png_get_oFFs(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* offset_x,
    int* offset_y,
    int* unit_type
);

MCNAPI uint png_get_pCAL(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    char**  purpose,
    int*    X0,
    int*    X1,
    int*    type,
    int*    nparams,
    char**  units,
    char*** params
);

MCNAPI uint png_get_pHYs(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uint* res_x,
    uint* res_y,
    int*  unit_type
);

MCNAPI uint png_get_pHYs_dpi(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    uint* res_x,
    uint* res_y,
    int*  unit_type
);

MCNAPI int png_get_palette_max(::png_struct_def const* png_ptr, ::png_info_def const* info_ptr);

MCNAPI float
png_get_pixel_aspect_ratio(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_pixel_aspect_ratio_fixed(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_pixels_per_inch(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_pixels_per_meter(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uchar png_get_rgb_to_gray_status(::png_struct_def const* __restrict png_ptr);

MCNAPI uint64 png_get_rowbytes(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uchar** png_get_rows(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_sBIT(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_color_8_struct** sig_bit
);

MCNAPI uint png_get_sCAL(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int*    unit,
    double* width,
    double* height
);

MCNAPI uint png_get_sCAL_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* unit,
    int* width,
    int* height
);

MCNAPI uint png_get_sCAL_s(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int*   unit,
    char** width,
    char** height
);

MCNAPI int png_get_sPLT(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_sPLT_struct** spalettes
);

MCNAPI uint png_get_sRGB(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def const* __restrict info_ptr,
    int* file_srgb_intent
);

MCNAPI uchar const*
png_get_signature(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint png_get_tIME(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_time_struct** mod_time
);

MCNAPI uint png_get_tRNS(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    uchar**                 trans_alpha,
    int*                    num_trans,
    ::png_color_16_struct** trans_color
);

MCNAPI int png_get_text(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_text_struct** text_ptr,
    int*                num_text
);

MCNAPI int png_get_unknown_chunks(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_unknown_chunk_t** unknowns
);

MCNAPI void* png_get_user_chunk_ptr(::png_struct_def const* __restrict png_ptr);

MCNAPI uint png_get_user_height_max(::png_struct_def const* __restrict png_ptr);

MCNAPI uint png_get_user_width_max(::png_struct_def const* __restrict png_ptr);

MCNAPI float
png_get_x_offset_inches(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_x_offset_inches_fixed(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_x_offset_microns(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_x_offset_pixels(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_x_pixels_per_inch(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_x_pixels_per_meter(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI float
png_get_y_offset_inches(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_y_offset_inches_fixed(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_y_offset_microns(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI int
png_get_y_offset_pixels(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_y_pixels_per_inch(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI uint
png_get_y_pixels_per_meter(::png_struct_def const* __restrict png_ptr, ::png_info_def const* __restrict info_ptr);

MCNAPI void png_free_default(::png_struct_def const* __restrict png_ptr, void* ptr);

MCNAPI void* png_get_mem_ptr(::png_struct_def const* __restrict png_ptr);

MCNAPI void* png_malloc_default(::png_struct_def const* __restrict png_ptr, uint64 size);

MCNAPI uint decode_gamma(::png_image_read_control* display, uint value, int encoding);

MCNAPI int make_ga_colormap(::png_image_read_control* display);

MCNAPI int make_rgb_colormap(::png_image_read_control* display);

MCNAPI void png_create_colormap_entry(
    ::png_image_read_control* display,
    uint                      ip,
    uint                      red,
    uint                      green,
    uint                      blue,
    uint                      alpha,
    int                       encoding
);

MCNAPI ::png_struct_def* png_create_read_struct_2(
    char const* user_png_ver,
    void*       error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warn_fn)(::png_struct_def*, char const*),
    void* mem_ptr,
    void* (*malloc_fn)(::png_struct_def*, uint64),
    void (*free_fn)(::png_struct_def*, void*)
);

MCNAPI void png_image_memory_read(::png_struct_def* png_ptr, uchar* out, uint64 need);

MCNAPI int png_image_read_and_map(void* argument);

MCNAPI int png_image_read_background(void* argument);

MCNAPI int png_image_read_colormap(void* argument);

MCNAPI int png_image_read_colormapped(void* argument);

MCNAPI int png_image_read_composite(void* argument);

MCNAPI int png_image_read_direct(void* argument);

MCNAPI int png_image_read_header(void* argument);

MCNAPI void
png_read_png(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int transforms, void* params);

MCNAPI void png_read_rows(::png_struct_def* __restrict png_ptr, uchar** row, uchar** display_row, uint num_rows);

MCNAPI void
png_set_read_status_fn(::png_struct_def* __restrict png_ptr, void (*read_row_fn)(::png_struct_def*, uint, int));

MCNAPI void png_start_read_image(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_alpha_mode(::png_struct_def* __restrict png_ptr, int mode, double output_gamma);

MCNAPI void png_set_alpha_mode_fixed(::png_struct_def* __restrict png_ptr, int mode, int output_gamma);

MCNAPI void png_set_background(
    ::png_struct_def* __restrict png_ptr,
    ::png_color_16_struct const* background_color,
    int                          background_gamma_code,
    int                          need_expand,
    double                       background_gamma
);

MCNAPI void png_set_background_fixed(
    ::png_struct_def* __restrict png_ptr,
    ::png_color_16_struct const* background_color,
    int                          background_gamma_code,
    int                          need_expand,
    int                          background_gamma
);

MCNAPI void png_set_crc_action(::png_struct_def* __restrict png_ptr, int crit_action, int ancil_action);

MCNAPI void png_set_expand(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_expand_16(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_gamma(::png_struct_def* __restrict png_ptr, double scrn_gamma, double file_gamma);

MCNAPI void png_set_gamma_fixed(::png_struct_def* __restrict png_ptr, int scrn_gamma, int file_gamma);

MCNAPI void png_set_quantize(
    ::png_struct_def* __restrict png_ptr,
    ::png_color_struct* palette,
    int                 num_palette,
    int                 maximum_colors,
    ushort const*       histogram,
    int                 full_quantize
);

MCNAPI void png_set_rgb_to_gray(::png_struct_def* __restrict png_ptr, int error_action, double red, double green);

MCNAPI void png_set_rgb_to_gray_fixed(::png_struct_def* __restrict png_ptr, int error_action, int red, int green);

MCNAPI void png_set_scale_16(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_strip_alpha(::png_struct_def* __restrict png_ptr);

MCNAPI void png_check_chunk_length(::png_struct_def const* __restrict png_ptr, uint length);

MCNAPI void png_check_chunk_name(::png_struct_def const* __restrict png_ptr, uint chunk_name);

MCNAPI int png_crc_error(::png_struct_def* __restrict png_ptr);

MCNAPI void png_crc_read(::png_struct_def* __restrict png_ptr, uchar* buf, uint length);

MCNAPI int png_get_int_32(uchar const* buf);

MCNAPI ushort png_get_uint_16(uchar const* buf);

MCNAPI uint png_get_uint_31(::png_struct_def const* __restrict png_ptr, uchar const* buf);

MCNAPI uint png_get_uint_32(uchar const* buf);

MCNAPI int png_zlib_inflate(::png_struct_def* __restrict png_ptr, int flush);

MCNAPI uint png_permit_mng_features(::png_struct_def* __restrict png_ptr, uint mng_features);

MCNAPI void png_set_benign_errors(::png_struct_def* __restrict png_ptr, int allowed);

MCNAPI void png_set_cHRM(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    double white_x,
    double white_y,
    double red_x,
    double red_y,
    double green_x,
    double green_y,
    double blue_x,
    double blue_y
);

MCNAPI void png_set_cHRM_XYZ(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    double red_X,
    double red_Y,
    double red_Z,
    double green_X,
    double green_Y,
    double green_Z,
    double blue_X,
    double blue_Y,
    double blue_Z
);

MCNAPI void png_set_cHRM_XYZ_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int int_red_X,
    int int_red_Y,
    int int_red_Z,
    int int_green_X,
    int int_green_Y,
    int int_green_Z,
    int int_blue_X,
    int int_blue_Y,
    int int_blue_Z
);

MCNAPI void png_set_cHRM_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int white_x,
    int white_y,
    int red_x,
    int red_y,
    int green_x,
    int green_y,
    int blue_x,
    int blue_y
);

MCNAPI void png_set_cLLI(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    double maxCLL,
    double maxFALL
);

MCNAPI void png_set_check_for_invalid_index(::png_struct_def* __restrict png_ptr, int allowed);

MCNAPI void png_set_chunk_cache_max(::png_struct_def* __restrict png_ptr, uint user_chunk_cache_max);

MCNAPI void png_set_chunk_malloc_max(::png_struct_def* __restrict png_ptr, uint64 user_chunk_malloc_max);

MCNAPI void png_set_compression_buffer_size(::png_struct_def* __restrict png_ptr, uint64 size);

MCNAPI void png_set_eXIf(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uchar* exif);

MCNAPI void
png_set_gAMA(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, double file_gamma);

MCNAPI void
png_set_gAMA_fixed(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int file_gamma);

MCNAPI void png_set_iCCP(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    char const*  name,
    int          compression_type,
    uchar const* profile,
    uint         proflen
);

MCNAPI void png_set_invalid(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int mask);

MCNAPI void
png_set_keep_unknown_chunks(::png_struct_def* __restrict png_ptr, int keep, uchar const* chunk_list, int num_chunks_in);

MCNAPI void png_set_mDCV(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    double white_x,
    double white_y,
    double red_x,
    double red_y,
    double green_x,
    double green_y,
    double blue_x,
    double blue_y,
    double maxDL,
    double minDL
);

MCNAPI void png_set_read_user_chunk_fn(
    ::png_struct_def* __restrict png_ptr,
    void* user_chunk_ptr,
    int (*read_user_chunk_fn)(::png_struct_def*, ::png_unknown_chunk_t*)
);

MCNAPI void
png_set_rows(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, uchar** row_pointers);

MCNAPI void png_set_sCAL(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int    unit,
    double width,
    double height
);

MCNAPI void png_set_sCAL_fixed(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int unit,
    int width,
    int height
);

MCNAPI void
png_set_sRGB(::png_struct_def const* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int srgb_intent);

MCNAPI void png_set_sRGB_gAMA_and_cHRM(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int srgb_intent
);

MCNAPI void png_set_text(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    ::png_text_struct const* text_ptr,
    int                      num_text
);

MCNAPI void png_set_unknown_chunk_location(
    ::png_struct_def const* __restrict png_ptr,
    ::png_info_def* __restrict info_ptr,
    int chunk,
    int location
);

MCNAPI void png_set_user_limits(::png_struct_def* __restrict png_ptr, uint user_width_max, uint user_height_max);

MCNAPI uchar png_get_current_pass_number(::png_struct_def const* __restrict png_ptr);

MCNAPI uint png_get_current_row_number(::png_struct_def const* __restrict png_ptr);

MCNAPI void* png_get_user_transform_ptr(::png_struct_def const* __restrict png_ptr);

MCNAPI void png_set_add_alpha(::png_struct_def* __restrict png_ptr, uint filler, int filler_loc);

MCNAPI void png_set_bgr(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_invert_alpha(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_invert_mono(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_packswap(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_shift(::png_struct_def* __restrict png_ptr, ::png_color_8_struct const* true_bits);

MCNAPI void png_set_swap(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_swap_alpha(::png_struct_def* __restrict png_ptr);

MCNAPI void png_set_user_transform_info(
    ::png_struct_def* __restrict png_ptr,
    void* user_transform_ptr,
    int   user_transform_depth,
    int   user_transform_channels
);

MCNAPI void image_memory_flush(::png_struct_def* png_ptr);

MCNAPI void image_memory_write(::png_struct_def* png_ptr, uchar* data, uint64 size);

MCNAPI void png_convert_from_struct_tm(::png_time_struct* ptime, ::tm const* ttime);

MCNAPI void png_convert_from_time_t(::png_time_struct* ptime, int64 ttime);

MCNAPI ::png_struct_def* png_create_write_struct_2(
    char const* user_png_ver,
    void*       error_ptr,
    void (*error_fn)(::png_struct_def*, char const*),
    void (*warn_fn)(::png_struct_def*, char const*),
    void* mem_ptr,
    void* (*malloc_fn)(::png_struct_def*, uint64),
    void (*free_fn)(::png_struct_def*, void*)
);

MCNAPI int png_image_write_main(void* argument);

MCNAPI int png_image_write_memory(void* argument);

MCNAPI void png_set_compression_level(::png_struct_def* __restrict png_ptr, int level);

MCNAPI void png_set_compression_mem_level(::png_struct_def* __restrict png_ptr, int mem_level);

MCNAPI void png_set_compression_method(::png_struct_def* __restrict png_ptr, int method);

MCNAPI void png_set_compression_strategy(::png_struct_def* __restrict png_ptr, int strategy);

MCNAPI void png_set_compression_window_bits(::png_struct_def* __restrict png_ptr, int window_bits);

MCNAPI void png_set_filter(::png_struct_def* __restrict png_ptr, int method, int filters);

MCNAPI void png_set_filter_heuristics(
    ::png_struct_def* __restrict png_ptr,
    int           heuristic_method,
    int           num_weights,
    double const* filter_weights,
    double const* filter_costs
);

MCNAPI void png_set_filter_heuristics_fixed(
    ::png_struct_def* __restrict png_ptr,
    int        heuristic_method,
    int        num_weights,
    int const* filter_weights,
    int const* filter_costs
);

MCNAPI void png_set_flush(::png_struct_def* __restrict png_ptr, int nrows);

MCNAPI void png_set_text_compression_level(::png_struct_def* __restrict png_ptr, int level);

MCNAPI void png_set_text_compression_mem_level(::png_struct_def* __restrict png_ptr, int mem_level);

MCNAPI void png_set_text_compression_method(::png_struct_def* __restrict png_ptr, int method);

MCNAPI void png_set_text_compression_strategy(::png_struct_def* __restrict png_ptr, int strategy);

MCNAPI void png_set_text_compression_window_bits(::png_struct_def* __restrict png_ptr, int window_bits);

MCNAPI void
png_set_write_status_fn(::png_struct_def* __restrict png_ptr, void (*write_row_fn)(::png_struct_def*, uint, int));

MCNAPI void png_set_write_user_transform_fn(
    ::png_struct_def* __restrict png_ptr,
    void (*write_user_transform_fn)(::png_struct_def*, ::png_row_info_struct*, uchar*)
);

MCNAPI void png_write_image(::png_struct_def* __restrict png_ptr, uchar** image);

MCNAPI int png_write_image_16bit(void* argument);

MCNAPI int png_write_image_8bit(void* argument);

MCNAPI void
png_write_png(::png_struct_def* __restrict png_ptr, ::png_info_def* __restrict info_ptr, int transforms, void* params);

MCNAPI void png_write_rows(::png_struct_def* __restrict png_ptr, uchar** row, uint num_rows);

MCNAPI void png_save_uint_16(uchar* buf, uint i);

MCNAPI void png_write_chunk_data(::png_struct_def* __restrict png_ptr, uchar const* data, uint64 length);

MCNAPI void png_write_chunk_end(::png_struct_def* __restrict png_ptr);

MCNAPI void png_write_chunk_start(::png_struct_def* __restrict png_ptr, uchar const* chunk_string, uint length);

MCNAPI int write_cdir(::zip* za, ::zip_filelist const* filelist, uint64 survivors);

MCNAPI bool _zip_dirent_process_winzip_aes(::zip_dirent* de, ::zip_error* error);

MCNAPI bool
zip_dirent_process_ef_zip64(::zip_dirent* zde, uchar const* ef, uint64 got_len, bool local, ::zip_error* error);

MCNAPI void trad_pkware_free(::trad_pkware* ctx);

MCNAPI void _zip_file_attributes_from_dirent(::zip_file_attributes* attributes, ::zip_dirent* de);

MCNAPI bool CacheAchievementsClientClass(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheIncrementAchievementsMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheIncrementImmediateMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheLoadMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheRevealImmediateMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheRevealMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheSetStepsAchievementsMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheSetStepsImmediateMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheShowAchievementsUIMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheUnlockAchievementsMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI bool CacheUnlockImmediateMethodIds(::_JNIEnv* env, ::_jobject* client_instance);

MCNAPI void PgsAchievementsClient_clearCache();

MCNAPI void PgsAchievementsClient_increment(
    ::PgsAchievementsClient* achievements_client,
    char const*              achievement_id,
    int                      num_steps
);

MCNAPI void PgsAchievementsClient_incrementImmediate(
    ::PgsAchievementsClient* achievements_client,
    char const*              achievement_id,
    int                      num_steps,
    void (*callback)(::PgsStatusCode, bool, void*),
    void* user_data
);

MCNAPI void PgsAchievementsClient_load(
    ::PgsAchievementsClient* achievements_client,
    bool                     force_reload,
    void (*callback)(::PgsStatusCode, ::PgsAchievement*, uint64, void*),
    void* user_data
);

MCNAPI void PgsAchievementsClient_reveal(::PgsAchievementsClient* achievements_client, char const* achievement_id);

MCNAPI void PgsAchievementsClient_revealImmediate(
    ::PgsAchievementsClient* achievements_client,
    char const*              achievement_id,
    void (*callback)(::PgsStatusCode, void*),
    void* user_data
);

MCNAPI void
PgsAchievementsClient_setSteps(::PgsAchievementsClient* achievements_client, char const* achievement_id, int num_steps);

MCNAPI void PgsAchievementsClient_setStepsImmediate(
    ::PgsAchievementsClient* achievements_client,
    char const*              achievement_id,
    int                      num_steps,
    void (*callback)(::PgsStatusCode, bool, void*),
    void* user_data
);

MCNAPI void PgsAchievementsClient_showAchievementsUI(
    ::PgsAchievementsClient* achievements_client,
    ::_jobject*              activity,
    void (*callback)(::PgsStatusCode, bool, void*),
    void* user_data
);

MCNAPI void PgsAchievementsClient_unlock(::PgsAchievementsClient* achievements_client, char const* achievement_id);

MCNAPI void PgsAchievementsClient_unlockImmediate(
    ::PgsAchievementsClient* achievements_client,
    char const*              achievement_id,
    void (*callback)(::PgsStatusCode, void*),
    void* user_data
);

MCNAPI void PgsGamesSignInClient_clearCache();

MCNAPI void PgsGamesSignInClient_isAuthenticated(
    ::PgsGamesSignInClient* sign_in_client,
    void (*callback)(::PgsStatusCode, bool, void*),
    void* user_data
);

MCNAPI void PgsGamesSignInClient_requestServerSideAccess(
    ::PgsGamesSignInClient* client,
    char const*             server_client_id,
    bool                    force_refresh_token,
    void (*callback)(::PgsStatusCode, char const*, void*),
    void* user_data
);

MCNAPI void PgsGamesSignInClient_requestServerSideAccessWithScopes(
    ::PgsGamesSignInClient* sign_in_client,
    char const*             server_client_id,
    bool                    force_refresh_token,
    ::PgsAuthScope const*   scopes,
    int                     scopes_count,
    void (*callback)(::PgsStatusCode, char const*, ::PgsAuthScope*, int, void*),
    void* user_data
);

MCNAPI void PgsGamesSignInClient_signIn(
    ::PgsGamesSignInClient* sign_in_client,
    void (*callback)(::PgsStatusCode, bool, void*),
    void* user_data
);

MCNAPI ::PgsAchievementsClient* PgsAchievementsClient_create(::_jobject* activity);

MCNAPI void PgsAchievementsClient_destroy(::PgsAchievementsClient* achievements_client);

MCNAPI ::PgsGamesSignInClient* PgsGamesSignInClient_create(::_jobject* activity);

MCNAPI void PgsGamesSignInClient_destroy(::PgsGamesSignInClient* games_sign_in_client);

MCNAPI ::PgsRecallClient* PgsRecallClient_create(::_jobject* activity);

MCNAPI void PgsRecallClient_destroy(::PgsRecallClient* recall_client);

MCNAPI void Pgs_destroy();

MCNAPI int Pgs_initialize(::_JavaVM* jvm, ::_jobject* context);

MCNAPI void PgsRecallClient_clearCache();

MCNAPI void PgsRecallClient_requestRecallAccess(
    ::PgsRecallClient* recall_client,
    void (*callback)(::PgsStatusCode, char const*, void*),
    void* user_data
);

MCNAPI void freeifaddrs(::ifaddrs* addresses);

MCNAPI int getifaddrs(::ifaddrs** result);

MCNAPI void dbuf_init(::DynBuf* s);

MCNAPI int dbuf_putstr(::DynBuf* s, char const* str);

MCNAPI int dbuf_write(::DynBuf* s, uint64 offset, uchar const* data, uint64 len);

MCNAPI int has_suffix(char const* str, char const* suffix);

MCNAPI int re_has_named_captures(::REParseState* s);

MCNAPI int cr_copy(::CharRange* cr, ::CharRange const* cr1);

MCNAPI void cr_sort_and_remove_overlap(::CharRange* cr);

MCNAPI int lre_is_in_table(uint c, uchar const* table, uchar const* index_table, int index_table_len);

MCNAPI ::JSValue js_debugger_get_variable(
    ::JSContext*              ctx,
    ::JSDebuggerInfo*         info,
    ::DebuggerSuspendedState* state,
    ::JSValue                 var_name,
    ::JSValue                 var_val
);

MCNAPI uint js_get_property_as_uint32(::JSContext* ctx, ::JSValue obj, char const* property);

MCNAPI void* JS_GetInterruptHandlerOpaque(::JSRuntime* rt);

MCNAPI void* JS_GetOutOfMemoryHandlerOpaque(::JSRuntime* rt);

MCNAPI void* JS_GetStackOverflowHandlerOpaque(::JSRuntime* rt);

MCNAPI void js_profiler_check(::JSProfile* profile);

MCNAPI void JS_AddIntrinsicEval(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicJSON(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicRegExpCompiler(::JSContext* ctx);

MCNAPI void JS_AddIntrinsicStringNormalize(::JSContext* ctx);

MCNAPI int JS_AddModuleExportList(::JSContext* ctx, ::JSModuleDef* m, ::JSCFunctionListEntry const* tab, int len);

MCNAPI int JS_AtomIsArrayIndex(::JSContext* ctx, uint* pval, uint atom);

MCNAPI ::JSValue
JS_CallConstructor2(::JSContext* ctx, ::JSValue func_obj, ::JSValue new_target, int argc, ::JSValue* argv);

MCNAPI ::JSValue JS_ConcatString2(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI int
JS_DefinePropertyGetSet(::JSContext* ctx, ::JSValue this_obj, uint prop, ::JSValue getter, ::JSValue setter, int flags);

MCNAPI int JS_DefinePropertyValueInt64(::JSContext* ctx, ::JSValue this_obj, int64 idx, ::JSValue val, int flags);

MCNAPI int JS_DefinePropertyValueUint32(::JSContext* ctx, ::JSValue this_obj, uint idx, ::JSValue val, int flags);

MCNAPI void JS_DetachArrayBuffer(::JSContext* ctx, ::JSValue obj);

MCNAPI int JS_DetectModule(char const* input, uint64 input_len);

MCNAPI void JS_DumpMemoryUsage(::__sFILE* fp, ::JSMemoryUsage const* s, ::JSRuntime* rt);

MCNAPI uint JS_DupAtom(::JSContext* ctx, uint v);

MCNAPI ::JSContext* JS_DupContext(::JSContext* ctx);

MCNAPI ::JSValue JS_EvalFunction(::JSContext* ctx, ::JSValue fun_obj);

MCNAPI ::JSValue JS_EvalThis(
    ::JSContext* ctx,
    ::JSValue    this_obj,
    char const*  input,
    uint64       input_len,
    char const*  filename,
    int          eval_flags
);

MCNAPI void JS_FreeAtomRT(::JSRuntime* rt, uint v);

MCNAPI void* JS_GetAnyOpaque(::JSValue obj, uint* class_id);

MCNAPI uint JS_GetClassID(::JSValue v);

MCNAPI ::JSValue JS_GetImportMeta(::JSContext* ctx, ::JSModuleDef* m);

MCNAPI ::JSValue JS_GetModuleNamespace(::JSContext* ctx, ::JSModuleDef* m);

MCNAPI void* JS_GetOpaque(::JSValue obj, uint class_id);

MCNAPI void* JS_GetOpaque2(::JSContext* ctx, ::JSValue obj, uint class_id);

MCNAPI int JS_GetOwnProperty(::JSContext* ctx, ::JSPropertyDescriptor* desc, ::JSValue obj, uint prop);

MCNAPI uint JS_GetScriptOrModuleName(::JSContext* ctx, int n_stack_levels);

MCNAPI int JS_GetStripInfo(::JSRuntime* rt);

MCNAPI int JS_HasException(::JSContext* ctx);

MCNAPI ::JSValue JS_InvokeFree(::JSContext* ctx, ::JSValue this_val, uint atom, int argc, ::JSValue* argv);

MCNAPI int
JS_IsCFunction(::JSContext* ctx, ::JSValue val, ::JSValue (*func)(::JSContext*, ::JSValue, int, ::JSValue*), int magic);

MCNAPI int JS_IsConstructor(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_IsLiveObject(::JSRuntime* rt, ::JSValue obj);

MCNAPI int JS_IsRegisteredClass(::JSRuntime* rt, uint class_id);

MCNAPI int JS_IsUncatchableError(::JSContext* ctx, ::JSValue val);

MCNAPI ::JSValue JS_LoadModule(::JSContext* ctx, char const* basename, char const* filename);

MCNAPI void JS_MarkValue(::JSRuntime* rt, ::JSValue val, void (*mark_func)(::JSRuntime*, ::JSGCObjectHeader*));

MCNAPI ::JSValue JS_NewArrayBuffer(
    ::JSContext* ctx,
    uchar*       buf,
    uint64       len,
    void (*free_func)(::JSRuntime*, void*, void*),
    void* opaque,
    int   is_shared
);

MCNAPI ::JSValue JS_NewDate(::JSContext* ctx, double epoch_ms);

MCNAPI ::JSValue JS_NewError(::JSContext* ctx);

MCNAPI ::JSValue JS_NewObjectProto(::JSContext* ctx, ::JSValue proto);

MCNAPI int JS_NumberIsNegativeOrMinusZero(::JSContext* ctx, ::JSValue val);

MCNAPI ::JSValue JS_ParseJSON2(::JSContext* ctx, char const* buf, uint64 buf_len, char const* filename, int flags);

MCNAPI ::JSValue JS_ReadArray(::BCReaderState* s, int tag);

MCNAPI ::JSValue JS_ReadArrayBuffer(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadBigInt(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadDate(::BCReaderState* s);

MCNAPI int JS_ReadFunctionBytecode(::BCReaderState* s, ::JSFunctionBytecode* b, int byte_code_offset, uint bc_len);

MCNAPI ::JSValue JS_ReadFunctionTag(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadModule(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadObject(::JSContext* ctx, uchar const* buf, uint64 buf_len, int flags);

MCNAPI ::JSValue JS_ReadObjectRec(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadObjectTag(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadObjectValue(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadSharedArrayBuffer(::BCReaderState* s);

MCNAPI ::JSString* JS_ReadString(::BCReaderState* s);

MCNAPI ::JSValue JS_ReadTypedArray(::BCReaderState* s);

MCNAPI void JS_ResetUncatchableError(::JSContext* ctx);

MCNAPI int JS_ResolveModule(::JSContext* ctx, ::JSValue obj);

MCNAPI int JS_SameValue(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI int JS_SameValueZero(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI void JS_SetCanBlock(::JSRuntime* rt, int can_block);

MCNAPI int JS_SetConstructorBit(::JSContext* ctx, ::JSValue func_obj, int val);

MCNAPI void JS_SetGCThreshold(::JSRuntime* rt, uint64 gc_threshold);

MCNAPI void JS_SetIsHTMLDDA(::JSContext* ctx, ::JSValue obj);

MCNAPI int JS_SetModuleExportList(::JSContext* ctx, ::JSModuleDef* m, ::JSCFunctionListEntry const* tab, int len);

MCNAPI void JS_SetRuntimeInfo(::JSRuntime* rt, char const* s);

MCNAPI void JS_SetSharedArrayBufferFunctions(::JSRuntime* rt, ::JSSharedArrayBufferFunctions const* sf);

MCNAPI void JS_SetStripInfo(::JSRuntime* rt, int flags);

MCNAPI void JS_SetUncatchableError(::JSContext* ctx, ::JSValue val, int flag);

MCNAPI int JS_StrictEq(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI ::JSValue
JS_ThrowError2(::JSContext* ctx, ::JSErrorEnum error_num, char const* fmt, __builtin_va_list ap, int add_backtrace);

MCNAPI ::JSValue JS_ThrowOutOfMemory(::JSContext* ctx);

MCNAPI int JS_ToBigInt64(::JSContext* ctx, int64* pres, ::JSValue val);

MCNAPI int JS_ToIndex(::JSContext* ctx, uint64* plen, ::JSValue val);

MCNAPI int JS_ToInt32Clamp(::JSContext* ctx, int* pres, ::JSValue val, int min, int max, int min_offset);

MCNAPI int JS_ToInt32Sat(::JSContext* ctx, int* pres, ::JSValue val);

MCNAPI int JS_ToInt64Clamp(::JSContext* ctx, int64* pres, ::JSValue val, int64 min, int64 max, int64 neg_offset);

MCNAPI int JS_ToInt64Ext(::JSContext* ctx, int64* pres, ::JSValue val);

MCNAPI int JS_ToInt64Sat(::JSContext* ctx, int64* pres, ::JSValue val);

MCNAPI int JS_ToLengthFree(::JSContext* ctx, int64* plen, ::JSValue val);

MCNAPI ::JSValue JS_ToQuotedStringFree(::JSContext* ctx, ::JSValue val);

MCNAPI ::JSValue JS_ToStringFree(::JSContext* ctx, ::JSValue val);

MCNAPI int JS_WriteArray(::BCWriterState* s, ::JSValue obj);

MCNAPI int JS_WriteArrayBuffer(::BCWriterState* s, ::JSValue obj);

MCNAPI int JS_WriteFunctionTag(::BCWriterState* s, ::JSValue obj);

MCNAPI int JS_WriteModule(::BCWriterState* s, ::JSValue obj);

MCNAPI uchar* JS_WriteObject(::JSContext* ctx, uint64* psize, ::JSValue obj, int flags);

MCNAPI uchar*
JS_WriteObject2(::JSContext* ctx, uint64* psize, ::JSValue obj, int flags, uchar*** psab_tab, uint64* psab_tab_len);

MCNAPI int JS_WriteObjectRec(::BCWriterState* s, ::JSValue obj);

MCNAPI int JS_WriteObjectTag(::BCWriterState* s, ::JSValue obj);

MCNAPI int JS_WriteSharedArrayBuffer(::BCWriterState* s, ::JSValue obj);

MCNAPI void JS_WriteString(::BCWriterState* s, ::JSString* p);

MCNAPI int JS_WriteTypedArray(::BCWriterState* s, ::JSValue obj);

MCNAPI void add_pc2line_info(::JSFunctionDef* s, uint pc, int line_num);

MCNAPI int
add_private_class_field(::JSParseState* s, ::JSFunctionDef* fd, uint name, ::JSVarKindEnum var_kind, int is_static);

MCNAPI int add_star_export_entry(::JSContext* ctx, ::JSModuleDef* m, int req_module_idx);

MCNAPI int bc_atom_to_idx(::BCWriterState* s, uint* pres, uint atom);

MCNAPI int bc_get_atom(::BCReaderState* s, uint* patom);

MCNAPI int bc_get_buf(::BCReaderState* s, uchar* buf, uint buf_len);

MCNAPI int bc_get_leb128(::BCReaderState* s, uint* pval);

MCNAPI int bc_get_leb128_int(::BCReaderState* s, int* pval);

MCNAPI int bc_get_leb128_u16(::BCReaderState* s, ushort* pval);

MCNAPI int bc_get_sleb128(::BCReaderState* s, int* pval);

MCNAPI int bc_get_u64(::BCReaderState* s, uint64* pval);

MCNAPI int bc_get_u8(::BCReaderState* s, uchar* pval);

MCNAPI void bc_put_leb128(::BCWriterState* s, uint v);

MCNAPI int check_exception_free(::JSContext* ctx, ::JSValue obj);

MCNAPI int find_jump_target(::JSFunctionDef* s, int label0, int* pop, int* pline);

MCNAPI void gc_decref(::JSRuntime* rt);

MCNAPI void gc_free_cycles(::JSRuntime* rt);

MCNAPI void gc_scan(::JSRuntime* rt);

MCNAPI int ident_realloc(::JSContext* ctx, char** pbuf, uint64* psize, char* static_buf);

MCNAPI uint js_atom_concat_num(::JSContext* ctx, uint name, uint n);

MCNAPI ::JSBigInt* js_bigint_new_di(::JSContext* ctx, __int128 a);

MCNAPI ::JSBigInt* js_bigint_normalize(::JSContext* ctx, ::JSBigInt* a);

MCNAPI void js_free(::JSContext* ctx, void* ptr);

MCNAPI void js_free_shape0(::JSRuntime* rt, ::JSShape* sh);

MCNAPI ::JSArrayBuffer* js_get_array_buffer(::JSContext* ctx, ::JSValue obj);

MCNAPI int js_get_length32(::JSContext* ctx, uint* pres, ::JSValue obj);

MCNAPI int js_is_standard_regexp(::JSContext* ctx, ::JSValue rx);

MCNAPI uint64 js_malloc_usable_size(::JSContext* ctx, void const* ptr);

MCNAPI uint64 js_malloc_usable_size_rt(::JSRuntime* rt, void const* ptr);

MCNAPI void* js_mallocz_rt(::JSRuntime* rt, uint64 size);

MCNAPI ::JSValue js_new_string8(::JSContext* ctx, char const* buf);

MCNAPI int js_not_slow(::JSContext* ctx, ::JSValue* sp);

MCNAPI int js_object_list_add(::JSContext* ctx, ::JSObjectList* s, ::JSObject* obj);

MCNAPI int js_object_list_find(::JSContext* ctx, ::JSObjectList* s, ::JSObject* obj);

MCNAPI int js_object_list_resize_hash(::JSContext* ctx, ::JSObjectList* s, uint new_hash_size);

MCNAPI int js_parse_expect(::JSParseState* s, int tok);

MCNAPI int js_parse_expr(::JSParseState* s);

MCNAPI int js_proxy_isExtensible(::JSContext* ctx, ::JSValue obj);

MCNAPI int js_proxy_preventExtensions(::JSContext* ctx, ::JSValue obj);

MCNAPI int js_realloc_array(::JSContext* ctx, void** parray, int elem_size, int* psize, int req_size);

MCNAPI ::JSResolveResultEnum
js_resolve_export(::JSContext* ctx, ::JSModuleDef** pmodule, ::JSExportEntry** pme, ::JSModuleDef* m, uint export_name);

MCNAPI int js_same_value(::JSContext* ctx, ::JSValue op1, ::JSValue op2);

MCNAPI char* js_strdup(::JSContext* ctx, char const* str);

MCNAPI ::JSValue js_string_codePointRange(::JSContext* ctx, ::JSValue this_val, int argc, ::JSValue* argv);

MCNAPI int js_string_normalize1(::JSContext* ctx, uint** pout_buf, ::JSValue val, ::UnicodeNormalizationEnum n_type);

MCNAPI int js_update_property_flags(::JSContext* ctx, ::JSObject* p, ::JSShapeProperty** pprs, int flags);

MCNAPI int json_parse_expect(::JSParseState* s, int tok);

MCNAPI void push_short_int(::DynBuf* bc_out, int val);

MCNAPI void set_object_name_computed(::JSParseState* s);

MCNAPI void set_value(::JSContext* ctx, ::JSValue* pval, ::JSValue new_val);

MCNAPI int string_buffer_concat(::StringBuffer* s, ::JSString const* p, uint from, uint to);

MCNAPI int string_buffer_putc(::StringBuffer* s, uint c);

MCNAPI int string_buffer_putc_slow(::StringBuffer* s, uint c);

MCNAPI int string_indexof_char(::JSString* p, int c, int from);

MCNAPI ::JSValue JS_NewString(::JSContext* ctx, char const* str);

MCNAPI int JS_ToUint32(::JSContext* ctx, uint* pres, ::JSValue val);

MCNAPI void AbslInternalSpinLockWake(::std::atomic<uint>* w, bool all);

MCNAPI bool AbslContainerInternalSampleEverything();

MCNAPI void AbslInternalMutexYield();

MCNAPI void AbslInternalSleepFor(::absl::Duration duration);

MCNAPI uint crc32c_extend(uint crc, uchar const* data, uint64 count);

MCNAPI void srtp_aes_decrypt(::v128_t* plaintext, ::srtp_aes_expanded_key_t const* exp_key);

MCNAPI ::srtp_err_status_t
srtp_aes_expand_decryption_key(uchar const* key, int key_len, ::srtp_aes_expanded_key_t* expanded_key);

MCNAPI uint64 srtp_cipher_bits_per_second(::srtp_cipher_t* c, int octets_in_buffer, int num_trials);

MCNAPI void srtp_cipher_rand_for_tests(void* dest, uint len);

MCNAPI uint srtp_cipher_rand_u32_for_tests();

MCNAPI ::srtp_err_status_t
srtp_cipher_type_alloc(::srtp_cipher_type_t const* ct, ::srtp_cipher_t** c, int key_len, int tlen);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_do_load_auth_type(::srtp_auth_type_t const* new_at, uint id, int replace);

MCNAPI ::srtp_auth_type_t const* srtp_crypto_kernel_get_auth_type(uint id);

MCNAPI ::srtp_cipher_type_t const* srtp_crypto_kernel_get_cipher_type(uint id);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_list_debug_modules();

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_set_debug_module(char const* name, int on);

MCNAPI ::srtp_err_status_t srtp_crypto_kernel_status();

MCNAPI ::srtp_err_status_t srtp_replace_cipher_type(::srtp_cipher_type_t const* new_ct, uint id);

MCNAPI int bitvector_alloc(::bitvector_t* v, uint64 length);

MCNAPI void srtp_cleanse(void* s, uint64 len);

MCNAPI uchar srtp_nibble_to_hex_char(uchar nibble);

MCNAPI char* v128_bit_string(::v128_t* x);

MCNAPI void srtp_index_advance(uint64* pi, ushort s);

MCNAPI int srtp_index_guess(uint64 const* local, uint64* guess, ushort s);

MCNAPI void srtp_index_init(uint64* pi);

MCNAPI uint64 srtp_rdbx_get_packet_index(::srtp_rdbx_t const* rdbx);

MCNAPI uint srtp_rdbx_get_roc(::srtp_rdbx_t const* rdbx);

MCNAPI ::srtp_err_status_t srtp_rdbx_init(::srtp_rdbx_t* rdbx, uint64 ws);

MCNAPI ::srtp_err_status_t srtp_rdbx_set_roc(::srtp_rdbx_t* rdbx, uint roc);

MCNAPI ::srtp_err_status_t
get_protect_trailer_length(::srtp_ctx_t_* session, uint is_rtp, uint use_mki, uint mki_index, uint* length);

MCNAPI void srtp_append_salt_to_key(uchar* key, uint bytes_in_key, uchar* salt, uint bytes_in_salt);

MCNAPI void srtp_crypto_policy_set_aes_cm_128_hmac_sha1_32(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_128_null_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_192_hmac_sha1_32(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_192_hmac_sha1_80(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_192_null_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_256_hmac_sha1_32(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_256_hmac_sha1_80(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_cm_256_null_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_128_16_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_128_8_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_128_8_only_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_256_16_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_256_8_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_aes_gcm_256_8_only_auth(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_null_cipher_hmac_null(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_null_cipher_hmac_sha1_80(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_rtcp_default(::srtp_crypto_policy_t* p);

MCNAPI void srtp_crypto_policy_set_rtp_default(::srtp_crypto_policy_t* p);

MCNAPI ::srtp_err_status_t
srtp_get_protect_rtcp_trailer_length(::srtp_ctx_t_* session, uint use_mki, uint mki_index, uint* length);

MCNAPI ::srtp_err_status_t
srtp_get_protect_trailer_length(::srtp_ctx_t_* session, uint use_mki, uint mki_index, uint* length);

MCNAPI ::srtp_session_keys_t*
srtp_get_session_keys_with_mki_index(::srtp_stream_ctx_t_* stream, uint use_mki, uint mki_index);

MCNAPI ::srtp_stream_ctx_t_* srtp_get_stream(::srtp_ctx_t_* srtp, uint ssrc);

MCNAPI ::srtp_err_status_t srtp_get_stream_roc(::srtp_ctx_t_* session, uint ssrc, uint* roc);

MCNAPI uint srtp_get_version();

MCNAPI char const* srtp_get_version_string();

MCNAPI ::srtp_err_status_t srtp_list_debug_modules();

MCNAPI uint srtp_profile_get_master_key_length(::srtp_profile_t profile);

MCNAPI uint srtp_profile_get_master_salt_length(::srtp_profile_t profile);

MCNAPI ::srtp_err_status_t srtp_set_debug_module(char const* mod_name, int v);

MCNAPI ::srtp_err_status_t srtp_set_stream_roc(::srtp_ctx_t_* session, uint ssrc, uint roc);

MCNAPI ::srtp_err_status_t srtp_stream_init_all_master_keys(
    ::srtp_stream_ctx_t_* srtp,
    uchar*                key,
    ::srtp_master_key_t** keys,
    uint const            max_master_keys
);

MCNAPI ::srtp_err_status_t srtp_update_stream(::srtp_ctx_t_* session, ::srtp_policy_t const* policy);

MCNAPI ::srtp_err_status_t stream_get_protect_trailer_length(
    ::srtp_stream_ctx_t_* stream,
    uint                  is_rtp,
    uint                  use_mki,
    uint                  mki_index,
    uint*                 length
);

MCNAPI int ABGRToI420(
    uchar const* src_abgr,
    int          src_stride_abgr,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int ARGB1555ToI420(
    uchar const* src_argb1555,
    int          src_stride_argb1555,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int ARGB4444ToI420(
    uchar const* src_argb4444,
    int          src_stride_argb4444,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int ARGBToI420(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int ARGBToI420Alpha(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    uchar*       dst_a,
    int          dst_stride_a,
    int          width,
    int          height
);

MCNAPI int AYUVToNV12(
    uchar const* src_ayuv,
    int          src_stride_ayuv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int AYUVToNV21(
    uchar const* src_ayuv,
    int          src_stride_ayuv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int Android420ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_pixel_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int BGRAToI420(
    uchar const* src_bgra,
    int          src_stride_bgra,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I010Copy(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I010ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I010ToNV12(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int I010ToP010(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int I012ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I012ToP012(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int I210ToI010(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I210ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I210ToI422(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I210ToP210(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int I212ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I212ToI422(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I212ToP212(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int I400ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I400ToNV21(
    uchar const* src_y,
    int          src_stride_y,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int I410ToI010(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I410ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I410ToI444(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I412ToI420(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I412ToI444(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_u,
    int           dst_stride_u,
    uchar*        dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I420Copy(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I422ToI210(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    ushort*      dst_y,
    int          dst_stride_y,
    ushort*      dst_u,
    int          dst_stride_u,
    ushort*      dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I422ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I422ToNV21(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int I444ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I444ToNV12(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int I444ToNV21(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int J420ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int MM21ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int MM21ToNV12(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int MM21ToYUY2(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_yuy2,
    int          dst_stride_yuy2,
    int          width,
    int          height
);

MCNAPI int MT2TToP010(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    ushort*      dst_y,
    int          dst_stride_y,
    ushort*      dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int NV12ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int NV12ToNV24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int NV16ToNV24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int NV21ToI420(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int P010ToI010(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_uv,
    int           src_stride_uv,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int P010ToNV12(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_uv,
    int           src_stride_uv,
    uchar*        dst_y,
    int           dst_stride_y,
    uchar*        dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int P010ToP410(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_uv,
    int           src_stride_uv,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int P012ToI012(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_uv,
    int           src_stride_uv,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int P210ToP410(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_uv,
    int           src_stride_uv,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height
);

MCNAPI int RAWToI420(
    uchar const* src_raw,
    int          src_stride_raw,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RAWToI444(
    uchar const* src_raw,
    int          src_stride_raw,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RAWToJ400(uchar const* src_raw, int src_stride_raw, uchar* dst_yj, int dst_stride_yj, int width, int height);

MCNAPI int RAWToJ420(
    uchar const* src_raw,
    int          src_stride_raw,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RAWToJ444(
    uchar const* src_raw,
    int          src_stride_raw,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RGB24ToI420(
    uchar const* src_rgb24,
    int          src_stride_rgb24,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int
RGB24ToJ400(uchar const* src_rgb24, int src_stride_rgb24, uchar* dst_yj, int dst_stride_yj, int width, int height);

MCNAPI int RGB24ToJ420(
    uchar const* src_rgb24,
    int          src_stride_rgb24,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RGB565ToI420(
    uchar const* src_rgb565,
    int          src_stride_rgb565,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int RGBAToI420(
    uchar const* src_rgba,
    int          src_stride_rgba,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int UYVYToI420(
    uchar const* src_uyvy,
    int          src_stride_uyvy,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int YUY2ToI420(
    uchar const* src_yuy2,
    int          src_stride_yuy2,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int
AB64ToARGB(ushort const* src_ab64, int src_stride_ab64, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ABGRToARGB(uchar const* src_abgr, int src_stride_abgr, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
AR30ToAB30(uchar const* src_ar30, int src_stride_ar30, uchar* dst_ab30, int dst_stride_ab30, int width, int height);

MCNAPI int
AR30ToABGR(uchar const* src_ar30, int src_stride_ar30, uchar* dst_abgr, int dst_stride_abgr, int width, int height);

MCNAPI int
AR30ToARGB(uchar const* src_ar30, int src_stride_ar30, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
AR64ToAB64(ushort const* src_ar64, int src_stride_ar64, ushort* dst_ab64, int dst_stride_ab64, int width, int height);

MCNAPI int
AR64ToARGB(ushort const* src_ar64, int src_stride_ar64, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int ARGB1555ToARGB(
    uchar const* src_argb1555,
    int          src_stride_argb1555,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int ARGB4444ToARGB(
    uchar const* src_argb4444,
    int          src_stride_argb4444,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int
ARGBCopy(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ARGBToABGR(uchar const* src_abgr, int src_stride_abgr, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ARGBToBGRA(uchar const* src_bgra, int src_stride_bgra, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int Android420ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_pixel_stride_uv,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int Android420ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_pixel_stride_uv,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int Android420ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    int                   src_pixel_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int
BGRAToARGB(uchar const* src_bgra, int src_stride_bgra, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int H010ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int H010ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int H010ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int H010ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int H210ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int H210ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int H210ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int H210ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int H420ToAB30(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_ab30,
    int          dst_stride_ab30,
    int          width,
    int          height
);

MCNAPI int H420ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int H420ToAR30(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_ar30,
    int          dst_stride_ar30,
    int          width,
    int          height
);

MCNAPI int H420ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int H420ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int H420ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int H420ToRGB565(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    int          width,
    int          height
);

MCNAPI int H422ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int H422ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int H444ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int H444ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int I010AlphaToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    ushort const*         src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I010AlphaToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    ushort const*         src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate,
    ::FilterMode          filter
);

MCNAPI int I010ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int I010ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int I010ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int I010ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I010ToAR30MatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I010ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int I010ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I010ToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I012ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I012ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I210AlphaToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    ushort const*         src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I210AlphaToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    ushort const*         src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate,
    ::FilterMode          filter
);

MCNAPI int I210ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int I210ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int I210ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int I210ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I210ToAR30MatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I210ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int I210ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I210ToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int
I400ToARGB(uchar const* src_y, int src_stride_y, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int I400ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I410AlphaToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    ushort const*         src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I410ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I410ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_u,
    int                   src_stride_u,
    ushort const*         src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I420AlphaToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I420AlphaToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I420AlphaToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar const*          src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I420AlphaToARGBMatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar const*          src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate,
    ::FilterMode          filter
);

MCNAPI int I420ToAB30(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_ab30,
    int          dst_stride_ab30,
    int          width,
    int          height
);

MCNAPI int I420ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int I420ToAR30(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_ar30,
    int          dst_stride_ar30,
    int          width,
    int          height
);

MCNAPI int I420ToAR30Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I420ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int I420ToARGB1555(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb1555,
    int          dst_stride_argb1555,
    int          width,
    int          height
);

MCNAPI int I420ToARGB4444(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb4444,
    int          dst_stride_argb4444,
    int          width,
    int          height
);

MCNAPI int I420ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I420ToARGBMatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I420ToBGRA(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_bgra,
    int          dst_stride_bgra,
    int          width,
    int          height
);

MCNAPI int I420ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int I420ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int I420ToRGB24Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I420ToRGB24MatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I420ToRGB565(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    int          width,
    int          height
);

MCNAPI int I420ToRGB565Dither(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    uchar const* dither4x4,
    int          width,
    int          height
);

MCNAPI int I420ToRGB565Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb565,
    int                   dst_stride_rgb565,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I420ToRGBA(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgba,
    int          dst_stride_rgba,
    int          width,
    int          height
);

MCNAPI int I420ToRGBAMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgba,
    int                   dst_stride_rgba,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I422AlphaToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I422AlphaToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I422AlphaToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar const*          src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I422AlphaToARGBMatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar const*          src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate,
    ::FilterMode          filter
);

MCNAPI int I422ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int I422ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int I422ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I422ToARGBMatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I422ToBGRA(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_bgra,
    int          dst_stride_bgra,
    int          width,
    int          height
);

MCNAPI int I422ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int I422ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int I422ToRGB24Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I422ToRGB24MatrixFilter(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int I422ToRGB565(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    int          width,
    int          height
);

MCNAPI int I422ToRGB565Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb565,
    int                   dst_stride_rgb565,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I422ToRGBA(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgba,
    int          dst_stride_rgba,
    int          width,
    int          height
);

MCNAPI int I422ToRGBAMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgba,
    int                   dst_stride_rgba,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I444AlphaToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I444AlphaToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height,
    int          attenuate
);

MCNAPI int I444AlphaToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar const*          src_a,
    int                   src_stride_a,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    int                   attenuate
);

MCNAPI int I444ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int I444ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int I444ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int I444ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int I444ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int I444ToRGB24Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_u,
    int                   src_stride_u,
    uchar const*          src_v,
    int                   src_stride_v,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int
J400ToARGB(uchar const* src_y, int src_stride_y, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int J420ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int J420ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int J420ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int J420ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int J420ToRGB565(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    int          width,
    int          height
);

MCNAPI int J422ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int J422ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int J444ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int J444ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int NV12ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int NV12ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int NV12ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_uv,
    int                   src_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int NV12ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int NV12ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int NV12ToRGB24Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_uv,
    int                   src_stride_uv,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int NV12ToRGB565(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_rgb565,
    int          dst_stride_rgb565,
    int          width,
    int          height
);

MCNAPI int NV12ToRGB565Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_uv,
    int                   src_stride_uv,
    uchar*                dst_rgb565,
    int                   dst_stride_rgb565,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int NV21ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int NV21ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int NV21ToARGBMatrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_vu,
    int                   src_stride_vu,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int NV21ToRAW(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_raw,
    int          dst_stride_raw,
    int          width,
    int          height
);

MCNAPI int NV21ToRGB24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int NV21ToRGB24Matrix(
    uchar const*          src_y,
    int                   src_stride_y,
    uchar const*          src_vu,
    int                   src_stride_vu,
    uchar*                dst_rgb24,
    int                   dst_stride_rgb24,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int NV21ToYUV24(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_yuv24,
    int          dst_stride_yuv24,
    int          width,
    int          height
);

MCNAPI int P010ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int P010ToAR30MatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int P010ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int P010ToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int P210ToAR30Matrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int P210ToAR30MatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_ar30,
    int                   dst_stride_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int P210ToARGBMatrix(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int P210ToARGBMatrixFilter(
    ushort const*         src_y,
    int                   src_stride_y,
    ushort const*         src_uv,
    int                   src_stride_uv,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height,
    ::FilterMode          filter
);

MCNAPI int
RAWToARGB(uchar const* src_raw, int src_stride_raw, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
RAWToRGBA(uchar const* src_raw, int src_stride_raw, uchar* dst_rgba, int dst_stride_rgba, int width, int height);

MCNAPI int
RGB24ToARGB(uchar const* src_rgb24, int src_stride_rgb24, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int RGB565ToARGB(
    uchar const* src_rgb565,
    int          src_stride_rgb565,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int
RGBAToARGB(uchar const* src_rgba, int src_stride_rgba, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int U010ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int U010ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int U010ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int U010ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int U210ToAB30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ab30,
    int           dst_stride_ab30,
    int           width,
    int           height
);

MCNAPI int U210ToABGR(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_abgr,
    int           dst_stride_abgr,
    int           width,
    int           height
);

MCNAPI int U210ToAR30(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height
);

MCNAPI int U210ToARGB(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height
);

MCNAPI int U420ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int U420ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int U422ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int U422ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int U444ToABGR(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_abgr,
    int          dst_stride_abgr,
    int          width,
    int          height
);

MCNAPI int U444ToARGB(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int
UYVYToARGB(uchar const* src_uyvy, int src_stride_uyvy, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int UYVYToARGBMatrix(
    uchar const*          src_uyvy,
    int                   src_stride_uyvy,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int
YUY2ToARGB(uchar const* src_yuy2, int src_stride_yuy2, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int YUY2ToARGBMatrix(
    uchar const*          src_yuy2,
    int                   src_stride_yuy2,
    uchar*                dst_argb,
    int                   dst_stride_argb,
    ::YuvConstants const* yuvconstants,
    int                   width,
    int                   height
);

MCNAPI int ConvertFromI420(
    uchar const* y,
    int          y_stride,
    uchar const* u,
    int          u_stride,
    uchar const* v,
    int          v_stride,
    uchar*       dst_sample,
    int          dst_sample_stride,
    int          width,
    int          height,
    uint         fourcc
);

MCNAPI int I010ToI410(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I210ToI410(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I400Copy(uchar const* src_y, int src_stride_y, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int I420ToI010(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    ushort*      dst_y,
    int          dst_stride_y,
    ushort*      dst_u,
    int          dst_stride_u,
    ushort*      dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420ToI012(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    ushort*      dst_y,
    int          dst_stride_y,
    ushort*      dst_u,
    int          dst_stride_u,
    ushort*      dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420ToI422(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420ToI444(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420ToNV12(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int I420ToNV21(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int I420ToUYVY(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_uyvy,
    int          dst_stride_uyvy,
    int          width,
    int          height
);

MCNAPI int I420ToYUY2(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_yuy2,
    int          dst_stride_yuy2,
    int          width,
    int          height
);

MCNAPI int I422ToI444(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I422ToUYVY(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_uyvy,
    int          dst_stride_uyvy,
    int          width,
    int          height
);

MCNAPI int I422ToYUY2(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_yuy2,
    int          dst_stride_yuy2,
    int          width,
    int          height
);

MCNAPI int AR64Shuffle(
    ushort const* src_ar64,
    int           src_stride_ar64,
    ushort*       dst_ar64,
    int           dst_stride_ar64,
    uchar const*  shuffler,
    int           width,
    int           height
);

MCNAPI int ARGBAdd(
    uchar const* src_argb0,
    int          src_stride_argb0,
    uchar const* src_argb1,
    int          src_stride_argb1,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int
ARGBAttenuate(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int ARGBBlend(
    uchar const* src_argb0,
    int          src_stride_argb0,
    uchar const* src_argb1,
    int          src_stride_argb1,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int ARGBBlur(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int*         dst_cumsum,
    int          dst_stride32_cumsum,
    int          width,
    int          height,
    int          radius
);

MCNAPI int ARGBColorMatrix(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    schar const* matrix_argb,
    int          width,
    int          height
);

MCNAPI int ARGBColorTable(
    uchar*       dst_argb,
    int          dst_stride_argb,
    uchar const* table_argb,
    int          dst_x,
    int          dst_y,
    int          width,
    int          height
);

MCNAPI int ARGBComputeCumulativeSum(
    uchar const* src_argb,
    int          src_stride_argb,
    int*         dst_cumsum,
    int          dst_stride32_cumsum,
    int          width,
    int          height
);

MCNAPI int
ARGBCopyAlpha(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ARGBCopyYToAlpha(uchar const* src_y, int src_stride_y, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ARGBExtractAlpha(uchar const* src_argb, int src_stride_argb, uchar* dst_a, int dst_stride_a, int width, int height);

MCNAPI int ARGBGray(uchar* dst_argb, int dst_stride_argb, int dst_x, int dst_y, int width, int height);

MCNAPI int
ARGBGrayTo(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int ARGBInterpolate(
    uchar const* src_argb0,
    int          src_stride_argb0,
    uchar const* src_argb1,
    int          src_stride_argb1,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height,
    int          interpolation
);

MCNAPI int ARGBLumaColorTable(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    uchar const* luma,
    int          width,
    int          height
);

MCNAPI int
ARGBMirror(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int ARGBMultiply(
    uchar const* src_argb0,
    int          src_stride_argb0,
    uchar const* src_argb1,
    int          src_stride_argb1,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int ARGBPolynomial(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    float const* poly,
    int          width,
    int          height
);

MCNAPI int ARGBQuantize(
    uchar* dst_argb,
    int    dst_stride_argb,
    int    scale,
    int    interval_size,
    int    interval_offset,
    int    dst_x,
    int    dst_y,
    int    width,
    int    height
);

MCNAPI int ARGBRect(uchar* dst_argb, int dst_stride_argb, int dst_x, int dst_y, int width, int height, uint value);

MCNAPI int ARGBSepia(uchar* dst_argb, int dst_stride_argb, int dst_x, int dst_y, int width, int height);

MCNAPI int ARGBShade(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height,
    uint         value
);

MCNAPI int ARGBShuffle(
    uchar const* src_bgra,
    int          src_stride_bgra,
    uchar*       dst_argb,
    int          dst_stride_argb,
    uchar const* shuffler,
    int          width,
    int          height
);

MCNAPI int
ARGBSobel(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int
ARGBSobelToPlane(uchar const* src_argb, int src_stride_argb, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int
ARGBSobelXY(uchar const* src_argb, int src_stride_argb, uchar* dst_argb, int dst_stride_argb, int width, int height);

MCNAPI int ARGBSubtract(
    uchar const* src_argb0,
    int          src_stride_argb0,
    uchar const* src_argb1,
    int          src_stride_argb1,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int ARGBUnattenuate(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI int BlendPlane(
    uchar const* src_y0,
    int          src_stride_y0,
    uchar const* src_y1,
    int          src_stride_y1,
    uchar const* alpha,
    int          alpha_stride,
    uchar*       dst_y,
    int          dst_stride_y,
    int          width,
    int          height
);

MCNAPI int ByteToFloat(uchar const* src_y, float* dst_y, float scale, int width);

MCNAPI void Convert16To8Plane(
    ushort const* src_y,
    int           src_stride_y,
    uchar*        dst_y,
    int           dst_stride_y,
    int           scale,
    int           width,
    int           height
);

MCNAPI void Convert8To16Plane(
    uchar const* src_y,
    int          src_stride_y,
    ushort*      dst_y,
    int          dst_stride_y,
    int          scale,
    int          width,
    int          height
);

MCNAPI void Convert8To8Plane(
    uchar const* src_y,
    int          src_stride_y,
    uchar*       dst_y,
    int          dst_stride_y,
    int          scale,
    int          bias,
    int          width,
    int          height
);

MCNAPI void ConvertToLSBPlane_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort*       dst_y,
    int           dst_stride_y,
    int           width,
    int           height,
    int           depth
);

MCNAPI void ConvertToMSBPlane_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort*       dst_y,
    int           dst_stride_y,
    int           width,
    int           height,
    int           depth
);

MCNAPI void CopyPlane_16(ushort const* src_y, int src_stride_y, ushort* dst_y, int dst_stride_y, int width, int height);

MCNAPI int DetilePlane(
    uchar const* src_y,
    int          src_stride_y,
    uchar*       dst_y,
    int          dst_stride_y,
    int          width,
    int          height,
    int          tile_height
);

MCNAPI int DetilePlane_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort*       dst_y,
    int           dst_stride_y,
    int           width,
    int           height,
    int           tile_height
);

MCNAPI void DetileSplitUVPlane(
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height,
    int          tile_height
);

MCNAPI void DetileToYUY2(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_yuy2,
    int          dst_stride_yuy2,
    int          width,
    int          height,
    int          tile_height
);

MCNAPI int GaussPlane_F32(float const* src, int src_stride, float* dst, int dst_stride, int width, int height);

MCNAPI int HalfFloatPlane(
    ushort const* src_y,
    int           src_stride_y,
    ushort*       dst_y,
    int           dst_stride_y,
    float         scale,
    int           width,
    int           height
);

MCNAPI void HalfMergeUVPlane(
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int I210Copy(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I400Mirror(uchar const* src_y, int src_stride_y, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int I400ToI400(uchar const* src_y, int src_stride_y, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int I410Copy(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height
);

MCNAPI int I420Blend(
    uchar const* src_y0,
    int          src_stride_y0,
    uchar const* src_u0,
    int          src_stride_u0,
    uchar const* src_v0,
    int          src_stride_v0,
    uchar const* src_y1,
    int          src_stride_y1,
    uchar const* src_u1,
    int          src_stride_u1,
    uchar const* src_v1,
    int          src_stride_v1,
    uchar const* alpha,
    int          alpha_stride,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420Interpolate(
    uchar const* src0_y,
    int          src0_stride_y,
    uchar const* src0_u,
    int          src0_stride_u,
    uchar const* src0_v,
    int          src0_stride_v,
    uchar const* src1_y,
    int          src1_stride_y,
    uchar const* src1_u,
    int          src1_stride_u,
    uchar const* src1_v,
    int          src1_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height,
    int          interpolation
);

MCNAPI int I420Mirror(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I420ToI400(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    int          width,
    int          height
);

MCNAPI int I422Copy(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int I444Copy(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int InterpolatePlane(
    uchar const* src0,
    int          src_stride0,
    uchar const* src1,
    int          src_stride1,
    uchar*       dst,
    int          dst_stride,
    int          width,
    int          height,
    int          interpolation
);

MCNAPI int InterpolatePlane_16(
    ushort const* src0,
    int           src_stride0,
    ushort const* src1,
    int           src_stride1,
    ushort*       dst,
    int           dst_stride,
    int           width,
    int           height,
    int           interpolation
);

MCNAPI void MergeAR64Plane(
    ushort const* src_r,
    int           src_stride_r,
    ushort const* src_g,
    int           src_stride_g,
    ushort const* src_b,
    int           src_stride_b,
    ushort const* src_a,
    int           src_stride_a,
    ushort*       dst_ar64,
    int           dst_stride_ar64,
    int           width,
    int           height,
    int           depth
);

MCNAPI void MergeARGB16To8Plane(
    ushort const* src_r,
    int           src_stride_r,
    ushort const* src_g,
    int           src_stride_g,
    ushort const* src_b,
    int           src_stride_b,
    ushort const* src_a,
    int           src_stride_a,
    uchar*        dst_argb,
    int           dst_stride_argb,
    int           width,
    int           height,
    int           depth
);

MCNAPI void MergeARGBPlane(
    uchar const* src_r,
    int          src_stride_r,
    uchar const* src_g,
    int          src_stride_g,
    uchar const* src_b,
    int          src_stride_b,
    uchar const* src_a,
    int          src_stride_a,
    uchar*       dst_argb,
    int          dst_stride_argb,
    int          width,
    int          height
);

MCNAPI void MergeRGBPlane(
    uchar const* src_r,
    int          src_stride_r,
    uchar const* src_g,
    int          src_stride_g,
    uchar const* src_b,
    int          src_stride_b,
    uchar*       dst_rgb,
    int          dst_stride_rgb,
    int          width,
    int          height
);

MCNAPI void MergeUVPlane(
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI void MergeUVPlane_16(
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           width,
    int           height,
    int           depth
);

MCNAPI void MergeXR30Plane(
    ushort const* src_r,
    int           src_stride_r,
    ushort const* src_g,
    int           src_stride_g,
    ushort const* src_b,
    int           src_stride_b,
    uchar*        dst_ar30,
    int           dst_stride_ar30,
    int           width,
    int           height,
    int           depth
);

MCNAPI void MirrorPlane(uchar const* src_y, int src_stride_y, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI void
MirrorUVPlane(uchar const* src_uv, int src_stride_uv, uchar* dst_uv, int dst_stride_uv, int width, int height);

MCNAPI int NV12Copy(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int NV12Mirror(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int NV21Copy(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_vu,
    int          dst_stride_vu,
    int          width,
    int          height
);

MCNAPI int NV21ToNV12(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_vu,
    int          src_stride_vu,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int
RAWToRGB24(uchar const* src_raw, int src_stride_raw, uchar* dst_rgb24, int dst_stride_rgb24, int width, int height);

MCNAPI int RGB24Mirror(
    uchar const* src_rgb24,
    int          src_stride_rgb24,
    uchar*       dst_rgb24,
    int          dst_stride_rgb24,
    int          width,
    int          height
);

MCNAPI int RGBColorMatrix(
    uchar*       dst_argb,
    int          dst_stride_argb,
    schar const* matrix_rgb,
    int          dst_x,
    int          dst_y,
    int          width,
    int          height
);

MCNAPI int RGBColorTable(
    uchar*       dst_argb,
    int          dst_stride_argb,
    uchar const* table_argb,
    int          dst_x,
    int          dst_y,
    int          width,
    int          height
);

MCNAPI void SplitARGBPlane(
    uchar const* src_argb,
    int          src_stride_argb,
    uchar*       dst_r,
    int          dst_stride_r,
    uchar*       dst_g,
    int          dst_stride_g,
    uchar*       dst_b,
    int          dst_stride_b,
    uchar*       dst_a,
    int          dst_stride_a,
    int          width,
    int          height
);

MCNAPI void SplitRGBPlane(
    uchar const* src_rgb,
    int          src_stride_rgb,
    uchar*       dst_r,
    int          dst_stride_r,
    uchar*       dst_g,
    int          dst_stride_g,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void SplitUVPlane(
    uchar const* src_uv,
    int          src_stride_uv,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI void SplitUVPlane_16(
    ushort const* src_uv,
    int           src_stride_uv,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           width,
    int           height,
    int           depth
);

MCNAPI void
SwapUVPlane(uchar const* src_uv, int src_stride_uv, uchar* dst_vu, int dst_stride_vu, int width, int height);

MCNAPI int UYVYToI422(
    uchar const* src_uyvy,
    int          src_stride_uyvy,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int UYVYToNV12(
    uchar const* src_uyvy,
    int          src_stride_uyvy,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int UYVYToY(uchar const* src_uyvy, int src_stride_uyvy, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int YUY2ToI422(
    uchar const* src_yuy2,
    int          src_stride_yuy2,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          width,
    int          height
);

MCNAPI int YUY2ToNV12(
    uchar const* src_yuy2,
    int          src_stride_yuy2,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          width,
    int          height
);

MCNAPI int YUY2ToY(uchar const* src_yuy2, int src_stride_yuy2, uchar* dst_y, int dst_stride_y, int width, int height);

MCNAPI int Android420ToI420Rotate(
    uchar const*   src_y,
    int            src_stride_y,
    uchar const*   src_u,
    int            src_stride_u,
    uchar const*   src_v,
    int            src_stride_v,
    int            src_pixel_stride_uv,
    uchar*         dst_y,
    int            dst_stride_y,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode rotation
);

MCNAPI int I010Rotate(
    ushort const*  src_y,
    int            src_stride_y,
    ushort const*  src_u,
    int            src_stride_u,
    ushort const*  src_v,
    int            src_stride_v,
    ushort*        dst_y,
    int            dst_stride_y,
    ushort*        dst_u,
    int            dst_stride_u,
    ushort*        dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int I210Rotate(
    ushort const*  src_y,
    int            src_stride_y,
    ushort const*  src_u,
    int            src_stride_u,
    ushort const*  src_v,
    int            src_stride_v,
    ushort*        dst_y,
    int            dst_stride_y,
    ushort*        dst_u,
    int            dst_stride_u,
    ushort*        dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int I410Rotate(
    ushort const*  src_y,
    int            src_stride_y,
    ushort const*  src_u,
    int            src_stride_u,
    ushort const*  src_v,
    int            src_stride_v,
    ushort*        dst_y,
    int            dst_stride_y,
    ushort*        dst_u,
    int            dst_stride_u,
    ushort*        dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int I420Rotate(
    uchar const*   src_y,
    int            src_stride_y,
    uchar const*   src_u,
    int            src_stride_u,
    uchar const*   src_v,
    int            src_stride_v,
    uchar*         dst_y,
    int            dst_stride_y,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int I422Rotate(
    uchar const*   src_y,
    int            src_stride_y,
    uchar const*   src_u,
    int            src_stride_u,
    uchar const*   src_v,
    int            src_stride_v,
    uchar*         dst_y,
    int            dst_stride_y,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int I444Rotate(
    uchar const*   src_y,
    int            src_stride_y,
    uchar const*   src_u,
    int            src_stride_u,
    uchar const*   src_v,
    int            src_stride_v,
    uchar*         dst_y,
    int            dst_stride_y,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int NV12ToI420Rotate(
    uchar const*   src_y,
    int            src_stride_y,
    uchar const*   src_uv,
    int            src_stride_uv,
    uchar*         dst_y,
    int            dst_stride_y,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int
RotatePlane(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height, ::RotationMode mode);

MCNAPI void RotatePlane180(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height);

MCNAPI void RotatePlane270(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height);

MCNAPI void RotatePlane90(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height);

MCNAPI int RotatePlane_16(
    ushort const*  src,
    int            src_stride,
    ushort*        dst,
    int            dst_stride,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI int SplitRotateUV(
    uchar const*   src_uv,
    int            src_stride_uv,
    uchar*         dst_u,
    int            dst_stride_u,
    uchar*         dst_v,
    int            dst_stride_v,
    int            width,
    int            height,
    ::RotationMode mode
);

MCNAPI void SplitRotateUV180(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void SplitRotateUV270(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void SplitRotateUV90(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void SplitTransposeUV(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void TransposePlane(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height);

MCNAPI void Transpose4x4_32_C(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width);

MCNAPI void TransposeUVWx8_C(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width
);

MCNAPI void TransposeUVWxH_C(
    uchar const* src,
    int          src_stride,
    uchar*       dst_a,
    int          dst_stride_a,
    uchar*       dst_b,
    int          dst_stride_b,
    int          width,
    int          height
);

MCNAPI void TransposeWx16_C(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width);

MCNAPI void TransposeWx8_16_C(ushort const* src, int src_stride, ushort* dst, int dst_stride, int width);

MCNAPI void TransposeWx8_C(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width);

MCNAPI void TransposeWxH_16_C(ushort const* src, int src_stride, ushort* dst, int dst_stride, int width, int height);

MCNAPI void TransposeWxH_C(uchar const* src, int src_stride, uchar* dst, int dst_stride, int width, int height);

MCNAPI void AB64ToARGBRow_C(ushort const* src_ab64, uchar* dst_argb, int width);

MCNAPI void ABGRToAR30Row_C(uchar const* src_abgr, uchar* dst_ar30, int width);

MCNAPI void ABGRToUVJRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ABGRToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ABGRToYJRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void ABGRToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void AR30ToAB30Row_C(uchar const* src_ar30, uchar* dst_ab30, int width);

MCNAPI void AR30ToABGRRow_C(uchar const* src_ar30, uchar* dst_abgr, int width);

MCNAPI void AR30ToARGBRow_C(uchar const* src_ar30, uchar* dst_argb, int width);

MCNAPI void AR64ShuffleRow_C(uchar const* src_ar64, uchar* dst_ar64, uchar const* shuffler, int width);

MCNAPI void AR64ToAB64Row_C(ushort const* src_ar64, ushort* dst_ab64, int width);

MCNAPI void AR64ToARGBRow_C(ushort const* src_ar64, uchar* dst_argb, int width);

MCNAPI void ARGB1555ToARGBRow_C(uchar const* src_argb1555, uchar* dst_argb, int width);

MCNAPI void
ARGB1555ToUVRow_C(uchar const* src_argb1555, int src_stride_argb1555, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGB1555ToYRow_C(uchar const* src_argb1555, uchar* dst_y, int width);

MCNAPI void ARGB4444ToARGBRow_C(uchar const* src_argb4444, uchar* dst_argb, int width);

MCNAPI void
ARGB4444ToUVRow_C(uchar const* src_argb4444, int src_stride_argb4444, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGB4444ToYRow_C(uchar const* src_argb4444, uchar* dst_y, int width);

MCNAPI void ARGBAddRow_C(uchar const* src_argb, uchar const* src_argb1, uchar* dst_argb, int width);

MCNAPI void
ARGBAffineRow_C(uchar const* src_argb, int src_argb_stride, uchar* dst_argb, float const* uv_dudv, int width);

MCNAPI void ARGBAttenuateRow_C(uchar const* src_argb, uchar* dst_argb, int width);

MCNAPI void ARGBBlendRow_C(uchar const* src_argb, uchar const* src_argb1, uchar* dst_argb, int width);

MCNAPI void ARGBColorMatrixRow_C(uchar const* src_argb, uchar* dst_argb, schar const* matrix_argb, int width);

MCNAPI void ARGBColorTableRow_C(uchar* dst_argb, uchar const* table_argb, int width);

MCNAPI void ARGBCopyAlphaRow_C(uchar const* src, uchar* dst, int width);

MCNAPI void ARGBCopyYToAlphaRow_C(uchar const* src, uchar* dst, int width);

MCNAPI void ARGBExtractAlphaRow_C(uchar const* src_argb, uchar* dst_a, int width);

MCNAPI void ARGBGrayRow_C(uchar const* src_argb, uchar* dst_argb, int width);

MCNAPI void
ARGBLumaColorTableRow_C(uchar const* src_argb, uchar* dst_argb, int width, uchar const* luma, uint lumacoeff);

MCNAPI void ARGBMirrorRow_C(uchar const* src, uchar* dst, int width);

MCNAPI void ARGBMultiplyRow_C(uchar const* src_argb, uchar const* src_argb1, uchar* dst_argb, int width);

MCNAPI void ARGBPolynomialRow_C(uchar const* src_argb, uchar* dst_argb, float const* poly, int width);

MCNAPI void ARGBQuantizeRow_C(uchar* dst_argb, int scale, int interval_size, int interval_offset, int width);

MCNAPI void ARGBSepiaRow_C(uchar* dst_argb, int width);

MCNAPI void ARGBSetRow_C(uchar* dst_argb, uint v32, int width);

MCNAPI void ARGBShadeRow_C(uchar const* src_argb, uchar* dst_argb, int width, uint value);

MCNAPI void ARGBShuffleRow_C(uchar const* src_argb, uchar* dst_argb, uchar const* shuffler, int width);

MCNAPI void ARGBSubtractRow_C(uchar const* src_argb, uchar const* src_argb1, uchar* dst_argb, int width);

MCNAPI void ARGBToAB64Row_C(uchar const* src_argb, ushort* dst_ab64, int width);

MCNAPI void ARGBToABGRRow_C(uchar const* src_argb, uchar* dst_abgr, int width);

MCNAPI void ARGBToAR30Row_C(uchar const* src_argb, uchar* dst_ar30, int width);

MCNAPI void ARGBToAR64Row_C(uchar const* src_argb, ushort* dst_ar64, int width);

MCNAPI void ARGBToARGB1555Row_C(uchar const* src_argb, uchar* dst_rgb, int width);

MCNAPI void ARGBToARGB4444Row_C(uchar const* src_argb, uchar* dst_rgb, int width);

MCNAPI void ARGBToBGRARow_C(uchar const* src_argb, uchar* dst_bgra, int width);

MCNAPI void ARGBToRAWRow_C(uchar const* src_argb, uchar* dst_rgb, int width);

MCNAPI void ARGBToRGB24Row_C(uchar const* src_argb, uchar* dst_rgb, int width);

MCNAPI void ARGBToRGB565DitherRow_C(uchar const* src_argb, uchar* dst_rgb, uint dither4, int width);

MCNAPI void ARGBToRGB565Row_C(uchar const* src_argb, uchar* dst_rgb, int width);

MCNAPI void ARGBToRGBARow_C(uchar const* src_argb, uchar* dst_rgba, int width);

MCNAPI void ARGBToUV444Row_C(uchar const* src_argb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGBToUVJ444Row_C(uchar const* src_argb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGBToUVJRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGBToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void ARGBToYJRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void ARGBToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void ARGBUnattenuateRow_C(uchar const* src_argb, uchar* dst_argb, int width);

MCNAPI void AYUVToUVRow_C(uchar const* src_ayuv, int src_stride_ayuv, uchar* dst_uv, int width);

MCNAPI void AYUVToVURow_C(uchar const* src_ayuv, int src_stride_ayuv, uchar* dst_vu, int width);

MCNAPI void AYUVToYRow_C(uchar const* src_ayuv, uchar* dst_y, int width);

MCNAPI void BGRAToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void BGRAToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void BlendPlaneRow_C(uchar const* src0, uchar const* src1, uchar const* alpha, uchar* dst, int width);

MCNAPI void ByteToFloatRow_C(uchar const* src, float* dst, float scale, int width);

MCNAPI void ComputeCumulativeSumRow_C(uchar const* row, int* cumsum, int const* previous_cumsum, int width);

MCNAPI void Convert16To8Row_C(ushort const* src_y, uchar* dst_y, int scale, int width);

MCNAPI void Convert8To16Row_C(uchar const* src_y, ushort* dst_y, int scale, int width);

MCNAPI void Convert8To8Row_C(uchar const* src_y, uchar* dst_y, int scale, int bias, int width);

MCNAPI void CopyRow_16_C(ushort const* src, ushort* dst, int count);

MCNAPI void CumulativeSumToAverageRow_C(int const* tl, int const* bl, int w, int area, uchar* dst, int count);

MCNAPI void DetileRow_16_C(ushort const* src, int64 src_tile_stride, ushort* dst, int width);

MCNAPI void DetileRow_C(uchar const* src, int64 src_tile_stride, uchar* dst, int width);

MCNAPI void DetileSplitUVRow_C(uchar const* src_uv, int64 src_tile_stride, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void DetileToYUY2_C(
    uchar const* src_y,
    int64        src_y_tile_stride,
    uchar const* src_uv,
    int64        src_uv_tile_stride,
    uchar*       dst_yuy2,
    int          width
);

MCNAPI void DivideRow_16_C(ushort const* src_y, ushort* dst_y, int scale, int width);

MCNAPI void GaussCol_C(
    ushort const* src0,
    ushort const* src1,
    ushort const* src2,
    ushort const* src3,
    ushort const* src4,
    uint*         dst,
    int           width
);

MCNAPI void GaussCol_F32_C(
    float const* src0,
    float const* src1,
    float const* src2,
    float const* src3,
    float const* src4,
    float*       dst,
    int          width
);

MCNAPI void GaussRow_C(uint const* src, ushort* dst, int width);

MCNAPI void GaussRow_F32_C(float const* src, float* dst, int width);

MCNAPI void HalfFloatRow_C(ushort const* src, ushort* dst, float scale, int width);

MCNAPI void
HalfMergeUVRow_C(uchar const* src_u, int src_stride_u, uchar const* src_v, int src_stride_v, uchar* dst_uv, int width);

MCNAPI void I210AlphaToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    ushort const*         src_a,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I210ToAR30Row_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I210ToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I212ToAR30Row_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I212ToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I400ToARGBRow_C(uchar const* src_y, uchar* rgb_buf, ::YuvConstants const* yuvconstants, int width);

MCNAPI void I410AlphaToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    ushort const*         src_a,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I410ToAR30Row_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I410ToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_u,
    ushort const*         src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422AlphaToARGBRow_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar const*          src_a,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToAR30Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToARGB1555Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                dst_argb1555,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToARGB4444Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                dst_argb4444,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToARGBRow_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToRGB24Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToRGB565Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                dst_rgb565,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToRGBARow_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I422ToUYVYRow_C(uchar const* src_y, uchar const* src_u, uchar const* src_v, uchar* dst_frame, int width);

MCNAPI void I422ToYUY2Row_C(uchar const* src_y, uchar const* src_u, uchar const* src_v, uchar* dst_frame, int width);

MCNAPI void I444AlphaToARGBRow_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar const*          src_a,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I444ToARGBRow_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void I444ToRGB24Row_C(
    uchar const*          src_y,
    uchar const*          src_u,
    uchar const*          src_v,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void InterpolateRow_16To8_C(
    uchar*        dst_ptr,
    ushort const* src_ptr,
    int64         src_stride,
    int           scale,
    int           width,
    int           source_y_fraction
);

MCNAPI void
InterpolateRow_16_C(ushort* dst_ptr, ushort const* src_ptr, int64 src_stride, int width, int source_y_fraction);

MCNAPI void J400ToARGBRow_C(uchar const* src_y, uchar* dst_argb, int width);

MCNAPI void MergeAR64Row_C(
    ushort const* src_r,
    ushort const* src_g,
    ushort const* src_b,
    ushort const* src_a,
    ushort*       dst_ar64,
    int           depth,
    int           width
);

MCNAPI void MergeARGB16To8Row_C(
    ushort const* src_r,
    ushort const* src_g,
    ushort const* src_b,
    ushort const* src_a,
    uchar*        dst_argb,
    int           depth,
    int           width
);

MCNAPI void MergeARGBRow_C(
    uchar const* src_r,
    uchar const* src_g,
    uchar const* src_b,
    uchar const* src_a,
    uchar*       dst_argb,
    int          width
);

MCNAPI void MergeRGBRow_C(uchar const* src_r, uchar const* src_g, uchar const* src_b, uchar* dst_rgb, int width);

MCNAPI void MergeUVRow_16_C(ushort const* src_u, ushort const* src_v, ushort* dst_uv, int depth, int width);

MCNAPI void MergeUVRow_C(uchar const* src_u, uchar const* src_v, uchar* dst_uv, int width);

MCNAPI void
MergeXR30Row_C(ushort const* src_r, ushort const* src_g, ushort const* src_b, uchar* dst_ar30, int depth, int width);

MCNAPI void
MergeXR64Row_C(ushort const* src_r, ushort const* src_g, ushort const* src_b, ushort* dst_ar64, int depth, int width);

MCNAPI void MergeXRGB16To8Row_C(
    ushort const* src_r,
    ushort const* src_g,
    ushort const* src_b,
    uchar*        dst_argb,
    int           depth,
    int           width
);

MCNAPI void MergeXRGBRow_C(uchar const* src_r, uchar const* src_g, uchar const* src_b, uchar* dst_argb, int width);

MCNAPI void MirrorRow_16_C(ushort const* src, ushort* dst, int width);

MCNAPI void MirrorRow_C(uchar const* src, uchar* dst, int width);

MCNAPI void MirrorSplitUVRow_C(uchar const* src_uv, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void MirrorUVRow_C(uchar const* src_uv, uchar* dst_uv, int width);

MCNAPI void MultiplyRow_16_C(ushort const* src_y, ushort* dst_y, int scale, int width);

MCNAPI void
NV12ToARGBRow_C(uchar const* src_y, uchar const* src_uv, uchar* rgb_buf, ::YuvConstants const* yuvconstants, int width);

MCNAPI void NV12ToRGB24Row_C(
    uchar const*          src_y,
    uchar const*          src_uv,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void NV12ToRGB565Row_C(
    uchar const*          src_y,
    uchar const*          src_uv,
    uchar*                dst_rgb565,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void
NV21ToARGBRow_C(uchar const* src_y, uchar const* src_vu, uchar* rgb_buf, ::YuvConstants const* yuvconstants, int width);

MCNAPI void NV21ToRGB24Row_C(
    uchar const*          src_y,
    uchar const*          src_vu,
    uchar*                rgb_buf,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void NV21ToYUV24Row_C(uchar const* src_y, uchar const* src_vu, uchar* dst_yuv24, int width);

MCNAPI void P210ToAR30Row_C(
    ushort const*         src_y,
    ushort const*         src_uv,
    uchar*                dst_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void P210ToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_uv,
    uchar*                dst_argb,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void P410ToAR30Row_C(
    ushort const*         src_y,
    ushort const*         src_uv,
    uchar*                dst_ar30,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void P410ToARGBRow_C(
    ushort const*         src_y,
    ushort const*         src_uv,
    uchar*                dst_argb,
    ::YuvConstants const* yuvconstants,
    int                   width
);

MCNAPI void RAWToARGBRow_C(uchar const* src_raw, uchar* dst_argb, int width);

MCNAPI void RAWToRGB24Row_C(uchar const* src_raw, uchar* dst_rgb24, int width);

MCNAPI void RAWToRGBARow_C(uchar const* src_raw, uchar* dst_rgba, int width);

MCNAPI void RAWToUVJRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RAWToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RAWToYJRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RAWToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RGB24MirrorRow_C(uchar const* src_rgb24, uchar* dst_rgb24, int width);

MCNAPI void RGB24ToARGBRow_C(uchar const* src_rgb24, uchar* dst_argb, int width);

MCNAPI void RGB24ToUVJRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RGB24ToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RGB24ToYJRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RGB24ToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RGB565ToARGBRow_C(uchar const* src_rgb565, uchar* dst_argb, int width);

MCNAPI void RGB565ToUVRow_C(uchar const* src_rgb565, int src_stride_rgb565, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RGB565ToYRow_C(uchar const* src_rgb565, uchar* dst_y, int width);

MCNAPI void RGBAToARGBRow_C(uchar const* src_rgba, uchar* dst_argb, int width);

MCNAPI void RGBAToUVJRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RGBAToUVRow_C(uchar const* src_rgb, int src_stride_rgb, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void RGBAToYJRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RGBAToYRow_C(uchar const* src_rgb, uchar* dst_y, int width);

MCNAPI void RGBColorTableRow_C(uchar* dst_argb, uchar const* table_argb, int width);

MCNAPI float ScaleMaxSamples_C(float const* src, float* dst, float scale, int width);

MCNAPI void ScaleSamples_C(float const* src, float* dst, float scale, int width);

MCNAPI float ScaleSumSamples_C(float const* src, float* dst, float scale, int width);

MCNAPI void SobelRow_C(uchar const* src_sobelx, uchar const* src_sobely, uchar* dst_argb, int width);

MCNAPI void SobelToPlaneRow_C(uchar const* src_sobelx, uchar const* src_sobely, uchar* dst_y, int width);

MCNAPI void SobelXRow_C(uchar const* src_y0, uchar const* src_y1, uchar const* src_y2, uchar* dst_sobelx, int width);

MCNAPI void SobelXYRow_C(uchar const* src_sobelx, uchar const* src_sobely, uchar* dst_argb, int width);

MCNAPI void SobelYRow_C(uchar const* src_y0, uchar const* src_y1, uchar* dst_sobely, int width);

MCNAPI void SplitARGBRow_C(uchar const* src_argb, uchar* dst_r, uchar* dst_g, uchar* dst_b, uchar* dst_a, int width);

MCNAPI void SplitRGBRow_C(uchar const* src_rgb, uchar* dst_r, uchar* dst_g, uchar* dst_b, int width);

MCNAPI void SplitUVRow_16_C(ushort const* src_uv, ushort* dst_u, ushort* dst_v, int depth, int width);

MCNAPI void SplitUVRow_C(uchar const* src_uv, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void SplitXRGBRow_C(uchar const* src_argb, uchar* dst_r, uchar* dst_g, uchar* dst_b, int width);

MCNAPI void SwapUVRow_C(uchar const* src_uv, uchar* dst_vu, int width);

MCNAPI void UYVYToARGBRow_C(uchar const* src_uyvy, uchar* rgb_buf, ::YuvConstants const* yuvconstants, int width);

MCNAPI void UYVYToUV422Row_C(uchar const* src_uyvy, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void UYVYToUVRow_C(uchar const* src_uyvy, int src_stride_uyvy, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void UYVYToYRow_C(uchar const* src_uyvy, uchar* dst_y, int width);

MCNAPI void UnpackMT2T_C(uchar const* src, ushort* dst, uint64 size);

MCNAPI void YUY2ToARGBRow_C(uchar const* src_yuy2, uchar* rgb_buf, ::YuvConstants const* yuvconstants, int width);

MCNAPI void YUY2ToNVUVRow_C(uchar const* src_yuy2, int src_stride_yuy2, uchar* dst_uv, int width);

MCNAPI void YUY2ToUV422Row_C(uchar const* src_yuy2, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void YUY2ToUVRow_C(uchar const* src_yuy2, int src_stride_yuy2, uchar* dst_u, uchar* dst_v, int width);

MCNAPI void YUY2ToYRow_C(uchar const* src_yuy2, uchar* dst_y, int width);

MCNAPI int I420Scale(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int I420Scale_12(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int I420Scale_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int I422Scale(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int I422Scale_12(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int I422Scale_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int I444Scale(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_u,
    int          src_stride_u,
    uchar const* src_v,
    int          src_stride_v,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_u,
    int          dst_stride_u,
    uchar*       dst_v,
    int          dst_stride_v,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int I444Scale_12(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int I444Scale_16(
    ushort const* src_y,
    int           src_stride_y,
    ushort const* src_u,
    int           src_stride_u,
    ushort const* src_v,
    int           src_stride_v,
    int           src_width,
    int           src_height,
    ushort*       dst_y,
    int           dst_stride_y,
    ushort*       dst_u,
    int           dst_stride_u,
    ushort*       dst_v,
    int           dst_stride_v,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int NV12Scale(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int NV24Scale(
    uchar const* src_y,
    int          src_stride_y,
    uchar const* src_uv,
    int          src_stride_uv,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    int          dst_stride_y,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int Scale(
    uchar const* src_y,
    uchar const* src_u,
    uchar const* src_v,
    int          src_stride_y,
    int          src_stride_u,
    int          src_stride_v,
    int          src_width,
    int          src_height,
    uchar*       dst_y,
    uchar*       dst_u,
    uchar*       dst_v,
    int          dst_stride_y,
    int          dst_stride_u,
    int          dst_stride_v,
    int          dst_width,
    int          dst_height,
    int          interpolate
);

MCNAPI int ScalePlane(
    uchar const* src,
    int          src_stride,
    int          src_width,
    int          src_height,
    uchar*       dst,
    int          dst_stride,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI void ScalePlaneDown2_16To8(
    int           src_width,
    int           src_height,
    int           dst_width,
    int           dst_height,
    int           src_stride,
    int           dst_stride,
    ushort const* src_ptr,
    uchar*        dst_ptr,
    int           scale,
    ::FilterMode  filtering
);

MCNAPI int ScalePlane_12(
    ushort const* src,
    int           src_stride,
    int           src_width,
    int           src_height,
    ushort*       dst,
    int           dst_stride,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI int ScalePlane_16(
    ushort const* src,
    int           src_stride,
    int           src_width,
    int           src_height,
    ushort*       dst,
    int           dst_stride,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI void ScaleRowUp2_Bilinear_16_Any_C(
    ushort const* src_ptr,
    int64         src_stride,
    ushort*       dst_ptr,
    int64         dst_stride,
    int           dst_width
);

MCNAPI void ScaleRowUp2_Linear_16_Any_C(ushort const* src_ptr, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleUVRowUp2_Bilinear_16_Any_C(
    ushort const* src_ptr,
    int64         src_stride,
    ushort*       dst_ptr,
    int64         dst_stride,
    int           dst_width
);

MCNAPI void
ScaleUVRowUp2_Bilinear_Any_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void ScaleUVRowUp2_Linear_16_Any_C(ushort const* src_ptr, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleUVRowUp2_Linear_Any_C(uchar const* src_ptr, uchar* dst_ptr, int dst_width);

MCNAPI void ScaleARGBCols64_C(uchar* dst_argb, uchar const* src_argb, int dst_width, int x32, int dx);

MCNAPI void ScaleARGBColsUp2_C(uchar* dst_argb, uchar const* src_argb, int dst_width, int x, int dx);

MCNAPI void ScaleARGBCols_C(uchar* dst_argb, uchar const* src_argb, int dst_width, int x, int dx);

MCNAPI void ScaleARGBFilterCols64_C(uchar* dst_argb, uchar const* src_argb, int dst_width, int x32, int dx);

MCNAPI void ScaleARGBFilterCols_C(uchar* dst_argb, uchar const* src_argb, int dst_width, int x, int dx);

MCNAPI void ScaleARGBRowDown2Box_C(uchar const* src_argb, int64 src_stride, uchar* dst_argb, int dst_width);

MCNAPI void ScaleARGBRowDown2Linear_C(uchar const* src_argb, int64 src_stride, uchar* dst_argb, int dst_width);

MCNAPI void ScaleARGBRowDown2_C(uchar const* src_argb, int64 src_stride, uchar* dst_argb, int dst_width);

MCNAPI void
ScaleARGBRowDownEvenBox_C(uchar const* src_argb, int64 src_stride, int src_stepx, uchar* dst_argb, int dst_width);

MCNAPI void
ScaleARGBRowDownEven_C(uchar const* src_argb, int64 src_stride, int src_stepx, uchar* dst_argb, int dst_width);

MCNAPI void ScaleAddRow_16_C(ushort const* src_ptr, uint* dst_ptr, int src_width);

MCNAPI void ScaleColsUp2_16_C(ushort* dst_ptr, ushort const* src_ptr, int dst_width, int x, int dx);

MCNAPI void ScaleCols_16_C(ushort* dst_ptr, ushort const* src_ptr, int dst_width, int x, int dx);

MCNAPI void ScaleFilterCols64_16_C(ushort* dst_ptr, ushort const* src_ptr, int dst_width, int x32, int dx);

MCNAPI void ScaleFilterCols_16_C(ushort* dst_ptr, ushort const* src_ptr, int dst_width, int x, int dx);

MCNAPI ::FilterMode
ScaleFilterReduce(int src_width, int src_height, int dst_width, int dst_height, ::FilterMode filtering);

MCNAPI void ScalePlaneVertical(
    int          src_height,
    int          dst_width,
    int          dst_height,
    int          src_stride,
    int          dst_stride,
    uchar const* src_argb,
    uchar*       dst_argb,
    int          x,
    int          y,
    int          dy,
    int          bpp,
    ::FilterMode filtering
);

MCNAPI void ScalePlaneVertical_16(
    int           src_height,
    int           dst_width,
    int           dst_height,
    int           src_stride,
    int           dst_stride,
    ushort const* src_argb,
    ushort*       dst_argb,
    int           x,
    int           y,
    int           dy,
    int           wpp,
    ::FilterMode  filtering
);

MCNAPI void ScalePlaneVertical_16To8(
    int           src_height,
    int           dst_width,
    int           dst_height,
    int           src_stride,
    int           dst_stride,
    ushort const* src_argb,
    uchar*        dst_argb,
    int           x,
    int           y,
    int           dy,
    int           wpp,
    int           scale,
    ::FilterMode  filtering
);

MCNAPI void ScaleRowDown2Box_16To8_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void ScaleRowDown2Box_16To8_Odd_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void ScaleRowDown2Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown2Box_Odd_C(uchar const* src_ptr, int64 src_stride, uchar* dst, int dst_width);

MCNAPI void ScaleRowDown2Linear_16To8_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void
ScaleRowDown2Linear_16To8_Odd_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void ScaleRowDown2Linear_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown2_16To8_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void ScaleRowDown2_16To8_Odd_C(ushort const* src_ptr, int64 src_stride, uchar* dst, int dst_width, int scale);

MCNAPI void ScaleRowDown2_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown34_0_Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* d, int dst_width);

MCNAPI void ScaleRowDown34_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown34_1_Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* d, int dst_width);

MCNAPI void ScaleRowDown38_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown38_2_Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleRowDown38_3_Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleRowDown4Box_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void ScaleRowDown4_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst, int dst_width);

MCNAPI void
ScaleRowUp2_Bilinear_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void ScaleRowUp2_Linear_16_C(ushort const* src_ptr, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleSlope(
    int          src_width,
    int          src_height,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering,
    int*         x,
    int*         y,
    int*         dx,
    int*         dy
);

MCNAPI void ScaleUVCols64_C(uchar* dst_uv, uchar const* src_uv, int dst_width, int x32, int dx);

MCNAPI void ScaleUVColsUp2_C(uchar* dst_uv, uchar const* src_uv, int dst_width, int x, int dx);

MCNAPI void ScaleUVCols_C(uchar* dst_uv, uchar const* src_uv, int dst_width, int x, int dx);

MCNAPI void ScaleUVFilterCols64_C(uchar* dst_uv, uchar const* src_uv, int dst_width, int x32, int dx);

MCNAPI void ScaleUVFilterCols_C(uchar* dst_uv, uchar const* src_uv, int dst_width, int x, int dx);

MCNAPI void ScaleUVRowDown2Box_C(uchar const* src_uv, int64 src_stride, uchar* dst_uv, int dst_width);

MCNAPI void ScaleUVRowDown2Linear_C(uchar const* src_uv, int64 src_stride, uchar* dst_uv, int dst_width);

MCNAPI void ScaleUVRowDown2_C(uchar const* src_uv, int64 src_stride, uchar* dst_uv, int dst_width);

MCNAPI void ScaleUVRowDownEvenBox_C(uchar const* src_uv, int64 src_stride, int src_stepx, uchar* dst_uv, int dst_width);

MCNAPI void ScaleUVRowDownEven_C(uchar const* src_uv, int64 src_stride, int src_stepx, uchar* dst_uv, int dst_width);

MCNAPI void
ScaleUVRowUp2_Bilinear_16_C(ushort const* src_ptr, int64 src_stride, ushort* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void
ScaleUVRowUp2_Bilinear_C(uchar const* src_ptr, int64 src_stride, uchar* dst_ptr, int64 dst_stride, int dst_width);

MCNAPI void ScaleUVRowUp2_Linear_16_C(ushort const* src_ptr, ushort* dst_ptr, int dst_width);

MCNAPI void ScaleUVRowUp2_Linear_C(uchar const* src_ptr, uchar* dst_ptr, int dst_width);

MCNAPI int UVScale(
    uchar const* src_uv,
    int          src_stride_uv,
    int          src_width,
    int          src_height,
    uchar*       dst_uv,
    int          dst_stride_uv,
    int          dst_width,
    int          dst_height,
    ::FilterMode filtering
);

MCNAPI int UVScale_16(
    ushort const* src_uv,
    int           src_stride_uv,
    int           src_width,
    int           src_height,
    ushort*       dst_uv,
    int           dst_stride_uv,
    int           dst_width,
    int           dst_height,
    ::FilterMode  filtering
);

MCNAPI uint CanonicalFourCC(uint fourcc);

MCNAPI void rtc_FatalMessage(char const* file, int line, char const* msg);

MCNAPI void _freeifaddrs(::ifaddrs* addrs);

MCNAPI int _getifaddrs(::ifaddrs** result);

MCNAPI void LogSslError();

MCNAPI int64 socket_ctrl(::bio_st* b, int cmd, int64 num, void* ptr);

MCNAPI int socket_free(::bio_st* b);

MCNAPI int socket_new(::bio_st* b);

MCNAPI int socket_puts(::bio_st* b, char const* str);

MCNAPI int socket_read(::bio_st* b, char* out, int outl);

MCNAPI int socket_write(::bio_st* b, char const* in, int inl);

MCNAPI int64 GetSocketRecvTimestamp(int socket);

MCNAPI int XalAddUserWithUiAsync(uint userIdentifier, ::XAsyncBlock* async);

MCNAPI int XalAddUserWithUiResult(::XAsyncBlock* async, ::XalUser** newUser);

MCNAPI int XalAddUserWithUrlAsync(uint userIdentifier, char const* url, ::XAsyncBlock* async);

MCNAPI int XalAddUserWithUrlResult(::XAsyncBlock* async, ::XalUser** newUser);

MCNAPI int XalCheckUcsConsentForAllUsers(char const* consentModelName, bool* canOptIn);

MCNAPI int XalCleanupResult(::XAsyncBlock* async);

MCNAPI int XalFindUserByLocalId(::XalUserLocalId localId, ::XalUser** user);

MCNAPI int XalGetDeviceUser(::XalUser** deviceUser);

MCNAPI bool XalGetDeviceUserIsPresent();

MCNAPI int XalGetMaxUsers(uint* maxUsers);

MCNAPI int XalGetSandbox(uint64 sandboxSize, char* sandbox, uint64* sandboxUsed);

MCNAPI uint64 XalGetSandboxSize();

MCNAPI int XalGetTitleId(uint* titleId);

MCNAPI int XalInitialize(::XalAndroidArgs const* args, ::XTaskQueueObject* internalWorkQueue);

MCNAPI int XalSignOutUserAsync(::XalUser* user, ::XAsyncBlock* async);

MCNAPI bool XalSignOutUserAsyncIsPresent();

MCNAPI int XalSignOutUserResult(::XAsyncBlock* async);

MCNAPI int XalTryAddDefaultUserSilentlyAsync(uint userIdentifier, ::XAsyncBlock* async);

MCNAPI int XalTryAddDefaultUserSilentlyResult(::XAsyncBlock* async, ::XalUser** newUser);

MCNAPI int XalTryAddUserByIdAsync(uint userIdentifier, uint64 xboxUserId, ::XAsyncBlock* async);

MCNAPI int XalTryAddUserByIdResult(::XAsyncBlock* async, ::XalUser** newUser);

MCNAPI int XalPlatformCryptoSetCallbacks(::XalPlatformCryptoCallbacks* callbacks);

MCNAPI int XalPlatformDateTimeSetCallbacks(::XalPlatformDateTimeCallbacks* callbacks);

MCNAPI int XalPlatformRemoteConnectCancelPrompt(::XalPlatformOperationToken* operation);

MCNAPI int XalPlatformRemoteConnectClearEventHandlers();

MCNAPI int
XalPlatformRemoteConnectSetEventHandlers(::XTaskQueueObject* queue, ::XalPlatformRemoteConnectEventHandlers3* handlers);

MCNAPI int XalPlatformSpopPromptClearEventHandler();

MCNAPI int XalPlatformSpopPromptSetEventHandlers(
    ::XTaskQueueObject* queue,
    void (*handler)(void*, uint, ::XalPlatformOperationToken*, char const*, char const*),
    void* context
);

MCNAPI int XalPlatformStorageClearEventHandlers();

MCNAPI int XalPlatformStorageSetEventHandlers(::XTaskQueueObject* queue, ::XalPlatformStorageEventHandlers2* handlers);

MCNAPI int XalPlatformWebClearEventHandler();

MCNAPI int XalCompareUsers(::XalUser* user1, ::XalUser* user2);

MCNAPI void XalUserCloseHandle(::XalUser* user);

MCNAPI void XalUserCloseSignoutDeferral(::XalSignoutDeferral* deferral);

MCNAPI int XalUserDuplicateHandle(::XalUser* user, ::XalUser** duplicatedUser);

MCNAPI int XalUserGetAccentColor(::XalUser*, uint*);

MCNAPI int XalUserGetGamerPictureResult(::XAsyncBlock* async, uint64 bufferSize, void* result);

MCNAPI int XalUserGetGamerPictureResultSize(::XAsyncBlock* async, uint64* bufferSize);

MCNAPI int XalUserGetId(::XalUser* user, uint64* id);

MCNAPI int XalUserGetLocalId(::XalUser* user, ::XalUserLocalId* localId);

MCNAPI int XalUserGetSignoutDeferral(::XalSignoutDeferral** deferral);

MCNAPI int XalUserGetTokenAndSignatureSilentlyAsync(
    ::XalUser*                               user,
    ::XalUserGetTokenAndSignatureArgs const* args,
    ::XAsyncBlock*                           async
);

MCNAPI int XalUserGetTokenAndSignatureSilentlyResult(
    ::XAsyncBlock*                      async,
    uint64                              bufferSize,
    void*                               buffer,
    ::XalUserGetTokenAndSignatureData** result,
    uint64*                             bufferUsed
);

MCNAPI int XalUserGetTokenAndSignatureSilentlyResultSize(::XAsyncBlock* async, uint64* bufferSize);

MCNAPI int
XalUserGetWebAccountId(::XalUser* user, uint64 webAccountIdSize, char* webAccountId, uint64* webAccountIdUsed);

MCNAPI uint64 XalUserGetWebAccountIdSize(::XalUser* user);

MCNAPI int XalUserGetWebAccountTokenSilentlyAsync(
    ::XalUser*                             user,
    ::XalUserGetWebAccountTokenArgs const* args,
    ::XAsyncBlock*                         async
);

MCNAPI int XalUserGetWebAccountTokenSilentlyResult(::XAsyncBlock* async, uint64 bufferSize, char* result);

MCNAPI int XalUserGetWebAccountTokenSilentlyResultSize(::XAsyncBlock* async, uint64* bufferSize);

MCNAPI int XalUserGetWebAccountTokenWithUiAsync(
    ::XalUser*                             user,
    ::XalUserGetWebAccountTokenArgs const* args,
    ::XAsyncBlock*                         async
);

MCNAPI int XalUserGetWebAccountTokenWithUiResult(::XAsyncBlock* async, uint64 bufferSize, char* result);

MCNAPI int XalUserGetWebAccountTokenWithUiResultSize(::XAsyncBlock* async, uint64* bufferSize);

MCNAPI bool XalUserIsDevice(::XalUser* user);

MCNAPI bool XalUserIsGuest(::XalUser* user);

MCNAPI int XalUserManageUcsConsentWithUiAsync(::XalUser* user, char const* consentModelName, ::XAsyncBlock* async);

MCNAPI int XalUserResolveIssueWithUiAsync(::XalUser* user, char const* url, ::XAsyncBlock* async);

MCNAPI int XalUserResolveIssueWithUiResult(::XAsyncBlock* async);

MCNAPI bool XalUserResolvePrivilegeWithUiIsPresent();

MCNAPI int XalUserResolveUserPrivilegeWithUiResult(::XAsyncBlock* async);

MCNAPI void XalUserUnregisterChangeEventHandler(::XalRegistrationToken token);

MCNAPI void Java_com_microsoft_xal_logging_XalLogger_nativeLogBatch(
    ::_JNIEnv* env,
    ::_jclass*,
    int              leastVerboseLevel,
    ::_jobjectArray* jniLogArray
);

MCNAPI void Java_com_microsoft_xal_browser_BrowserLaunchActivity_checkIsLoaded(::_JNIEnv* env, ::_jclass* cls);

MCNAPI void Java_com_microsoft_xal_browser_BrowserLaunchActivity_urlOperationCanceled(
    ::_JNIEnv*  env,
    ::_jclass*  cls,
    int64       operationId,
    uchar       sharedBrowserUsed,
    ::_jstring* browserInfo
);

MCNAPI void Java_com_microsoft_xal_browser_BrowserLaunchActivity_urlOperationFailed(
    ::_JNIEnv*  env,
    ::_jclass*  cls,
    int64       operationId,
    uchar       sharedBrowserUsed,
    ::_jstring* browserInfo
);

MCNAPI void Java_com_microsoft_xal_browser_BrowserLaunchActivity_urlOperationSucceeded(
    ::_JNIEnv*  env,
    ::_jclass*  cls,
    int64       operationId,
    ::_jstring* finalUrl,
    uchar       sharedBrowserUsed,
    ::_jstring* browserInfo
);

MCNAPI void Java_com_microsoft_xal_androidjava_PresenceManager_pausePresence(::_JNIEnv* env, ::_jclass*);

MCNAPI void Java_com_microsoft_xal_androidjava_PresenceManager_resumePresence(::_JNIEnv* env, ::_jclass*);

MCNAPI bool operator<(::XalRegistrationToken const& l, ::XalRegistrationToken const& r);

MCNAPI ::std::vector<uchar> _from_base64(::std::string const& input);

MCNAPI ::std::string _to_base64(uchar const* ptr, uint64 size);

MCNAPI void cpprest_init(::_JavaVM* vm);

MCNAPI int XblCleanupAsync(::XAsyncBlock* async);

MCNAPI ::XTaskQueueObject* XblGetAsyncQueue();

MCNAPI int XblGetScid(char const** scid);

MCNAPI int XblMemGetFunctions(void* (**memAllocFunc)(uint64, uint), void (**memFreeFunc)(void*, uint));

MCNAPI int XblMemSetFunctions(void* (*memAllocFunc)(uint64, uint), void (*memFreeFunc)(void*, uint));

MCNAPI void XblRemoveServiceCallRoutedHandler(int token);

MCNAPI int XblSetOverrideConfiguration(char const* overrideScid, uint overrideTitleId);

MCNAPI int XblSetOverrideLocale(char const* overrideLocale);

MCNAPI int XblEventsSetMaxFileSize(uint64 maxFileSizeInByes);

MCNAPI int XblEventsSetStorageAllotment(uint64 storageAllotmentInBytes);

MCNAPI int XblLeaderboardGetLeaderboardResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblLeaderboardResultGetNextResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblMatchmakingGetHopperStatisticsResultSize(::XAsyncBlock* asyncBlock, uint64* resultSizeInBytes);

MCNAPI int XblMatchmakingGetMatchTicketDetailsResultSize(::XAsyncBlock* asyncBlock, uint64* resultSizeInBytes);

MCNAPI bool XblMultiplayerManagerAutoFillMembersDuringMatchmaking();

MCNAPI void XblMultiplayerManagerCancelMatch();

MCNAPI uint XblMultiplayerManagerEstimatedMatchWaitTime();

MCNAPI int XblMultiplayerManagerFindMatch(char const* hopperName, char const* attributesJson, uint timeoutInSeconds);

MCNAPI bool XblMultiplayerManagerGameSessionActive();

MCNAPI char const* XblMultiplayerManagerGameSessionCorrelationId();

MCNAPI bool XblMultiplayerManagerGameSessionIsHost(uint64 xuid);

MCNAPI uint64 XblMultiplayerManagerGameSessionMembersCount();

MCNAPI char const* XblMultiplayerManagerGameSessionPropertiesJson();

MCNAPI int XblMultiplayerManagerGameSessionSetProperties(char const* name, char const* valueJson, void* context);

MCNAPI int XblMultiplayerManagerGameSessionSetSynchronizedHost(char const* deviceToken, void* context);

MCNAPI int
XblMultiplayerManagerGameSessionSetSynchronizedProperties(char const* name, char const* valueJson, void* context);

MCNAPI int XblMultiplayerManagerInitialize(char const* lobbySessionTemplateName, ::XTaskQueueObject* asyncQueue);

MCNAPI int XblMultiplayerManagerJoinGame(
    char const*   sessionName,
    char const*   sessionTemplateName,
    uint64 const* xuids,
    uint64        xuidsCount
);

MCNAPI int XblMultiplayerManagerJoinGameFromLobby(char const* sessionTemplateName);

MCNAPI int XblMultiplayerManagerJoinLobby(char const* handleId, ::XalUser* user);

MCNAPI int XblMultiplayerManagerLeaveGame();

MCNAPI int XblMultiplayerManagerLobbySessionAddLocalUser(::XalUser* user);

MCNAPI int
XblMultiplayerManagerLobbySessionDeleteLocalMemberProperties(::XalUser* user, char const* name, void* context);

MCNAPI int XblMultiplayerManagerLobbySessionInviteUsers(
    ::XalUser*    user,
    uint64 const* xuids,
    uint64        xuidsCount,
    char const*   contextStringId,
    char const*   customActivationContext
);

MCNAPI bool XblMultiplayerManagerLobbySessionIsHost(uint64 xuid);

MCNAPI uint64 XblMultiplayerManagerLobbySessionLocalMembersCount();

MCNAPI uint64 XblMultiplayerManagerLobbySessionMembersCount();

MCNAPI char const* XblMultiplayerManagerLobbySessionPropertiesJson();

MCNAPI int XblMultiplayerManagerLobbySessionRemoveLocalUser(::XalUser* user);

MCNAPI int XblMultiplayerManagerLobbySessionSetLocalMemberConnectionAddress(
    ::XalUser*  user,
    char const* connectionAddress,
    void*       context
);

MCNAPI int XblMultiplayerManagerLobbySessionSetLocalMemberProperties(
    ::XalUser*  user,
    char const* name,
    char const* valueJson,
    void*       context
);

MCNAPI int XblMultiplayerManagerLobbySessionSetProperties(char const* name, char const* valueJson, void* context);

MCNAPI int XblMultiplayerManagerLobbySessionSetSynchronizedHost(char const* deviceToken, void* context);

MCNAPI int
XblMultiplayerManagerLobbySessionSetSynchronizedProperties(char const* name, char const* valueJson, void* context);

MCNAPI void XblMultiplayerManagerSetAutoFillMembersDuringMatchmaking(bool autoFillMembers);

MCNAPI int XblMultiplayerManagerSetQosMeasurements(char const* measurementsJson);

MCNAPI int XblMultiplayerGetActivitiesForSocialGroupResultCount(::XAsyncBlock* async, uint64* activityCount);

MCNAPI int XblMultiplayerGetActivitiesForUsersResultCount(::XAsyncBlock* async, uint64* activityCount);

MCNAPI int
XblMultiplayerGetActivitiesWithPropertiesForSocialGroupResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblMultiplayerGetActivitiesWithPropertiesForUsersResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblMultiplayerQuerySessionsResultCount(::XAsyncBlock* async, uint64* sessionCount);

MCNAPI int XblPresenceGetPresenceForMultipleUsersResultCount(::XAsyncBlock* async, uint64* resultCount);

MCNAPI int XblPresenceGetPresenceForSocialGroupResultCount(::XAsyncBlock* async, uint64* resultCount);

MCNAPI int XblPrivacyBatchCheckPermissionResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblPrivacyCheckPermissionForAnonymousUserResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblPrivacyCheckPermissionResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblPrivacyGetAvoidListResult(::XAsyncBlock* async, uint64 xuidCount, uint64* xuids);

MCNAPI int XblPrivacyGetAvoidListResultCount(::XAsyncBlock* async, uint64* xuidCount);

MCNAPI int XblPrivacyGetMuteListResult(::XAsyncBlock* async, uint64 xuidCount, uint64* xuids);

MCNAPI int XblPrivacyGetMuteListResultCount(::XAsyncBlock* async, uint64* xuidCount);

MCNAPI int XblTestHooksTriggerRTAResync();

MCNAPI uint64 XblSocialManagerGetLocalUserCount();

MCNAPI int XblSocialManagerGetLocalUsers(uint64 usersCount, ::XalUser** users);

MCNAPI int XblSocialManagerRemoveLocalUser(::XalUser* user);

MCNAPI int XblSocialManagerSetRichPresencePollingStatus(::XalUser* user, bool shouldEnablePolling);

MCNAPI int XblProfileGetUserProfilesForSocialGroupResultCount(::XAsyncBlock* async, uint64* profileCount);

MCNAPI int XblProfileGetUserProfilesResultCount(::XAsyncBlock* async, uint64* profileCount);

MCNAPI int XblUserStatisticsGetMultipleUserStatisticsForMultipleServiceConfigurationsResultSize(
    ::XAsyncBlock* async,
    uint64*        resultSizeInBytes
);

MCNAPI int XblUserStatisticsGetMultipleUserStatisticsResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblUserStatisticsGetSingleUserStatisticResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblUserStatisticsGetSingleUserStatisticsResultSize(::XAsyncBlock* async, uint64* resultSizeInBytes);

MCNAPI int XblStringVerifyStringResultSize(::XAsyncBlock* asyncBlock, uint64* resultSizeInBytes);

MCNAPI int XblStringVerifyStringsResultSize(::XAsyncBlock* asyncBlock, uint64* resultSizeInBytes);

MCNAPI bool title_callable_ui_register_natives(::_JNIEnv* env, ::_jobject* clsLoader, ::_jmethodID* loadClass);

MCNAPI int64 Java_com_microsoft_xbox_idp_util_HttpCall_create(
    ::_JNIEnv*  env,
    ::_jclass*  cls,
    ::_jstring* method,
    ::_jstring* endpoint,
    ::_jstring* pathAndQuery,
    uchar       addDefaultHeaders
);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_delete(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI void
Java_com_microsoft_xbox_idp_util_HttpCall_getResponseAsync__Lcom_microsoft_xbox_idp_util_HttpCall_Callback_2(
    ::_JNIEnv*  env,
    ::_jobject* httpCall,
    ::_jobject* callback
);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_setContentTypeHeaderValue(
    ::_JNIEnv*  env,
    ::_jobject* httpCall,
    ::_jstring* value
);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_setCustomHeader(
    ::_JNIEnv*  env,
    ::_jobject* httpCall,
    ::_jstring* name,
    ::_jstring* value
);

MCNAPI void
Java_com_microsoft_xbox_idp_util_HttpCall_setLongHttpCall(::_JNIEnv* env, ::_jobject* httpCall, uchar value);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_setRequestBody__Ljava_lang_String_2(
    ::_JNIEnv*  env,
    ::_jobject* httpCall,
    ::_jstring* value
);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_setRequestBody___3B(
    ::_JNIEnv*     env,
    ::_jobject*    httpCall,
    ::_jbyteArray* value
);

MCNAPI void
Java_com_microsoft_xbox_idp_util_HttpCall_setRetryAllowed(::_JNIEnv* env, ::_jobject* httpCall, uchar value);

MCNAPI void Java_com_microsoft_xbox_idp_util_HttpCall_setXboxContractVersionHeaderValue(
    ::_JNIEnv*  env,
    ::_jobject* httpCall,
    ::_jstring* value
);

MCNAPI bool clear_and_log_exception(::_JNIEnv* env);

MCNAPI bool http_call_register_natives(::_JNIEnv* env, ::_jobject* clsLoader, ::_jmethodID* loadClass);

MCNAPI int64 Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_create(::_JNIEnv* env, ::_jclass* cls);

MCNAPI void Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_delete(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI ::_jstring*
Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_getEnvironment(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI int
Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_getOverrideTitleId(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI ::_jstring*
Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_getSandbox(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI ::_jstring*
Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_getScid(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI int Java_com_microsoft_xbox_idp_interop_XboxLiveAppConfig_getTitleId(::_JNIEnv* env, ::_jclass* cls, int64 id);

MCNAPI bool xbox_live_app_config_register_natives(::_JNIEnv* env, ::_jobject* clsLoader, ::_jmethodID* loadClass);

MCNAPI void XblEnableFaultInjection(uint64 featureId);

MCNAPI uint64 XblGetFaultCounter();

MCNAPI void XblSetFaultInjectOptions(int64 failFreq, uint64 freqChangeSpeed, int64 freqChangeAmount);

MCNAPI bool XblShouldFaultInject(uint64 featureId);

MCNAPI uint64 adler32(uint64 adler, uchar const* buf, uint len);

MCNAPI uint64 adler32_combine(uint64 adler1, uint64 adler2, int64 len2);

MCNAPI uint64 adler32_combine64(uint64 adler1, uint64 adler2, int64 len2);

MCNAPI uint64 adler32_z(uint64 adler, uchar const* buf, uint64 len);

MCNAPI int compress(uchar* dest, uint64* destLen, uchar const* source, uint64 sourceLen);

MCNAPI int compress2(uchar* dest, uint64* destLen, uchar const* source, uint64 sourceLen, int level);

MCNAPI uint64 compressBound(uint64 sourceLen);

MCNAPI uint64 crc32(uint64 crc, uchar const* buf, uint len);

MCNAPI uint64 crc32_combine(uint64 crc1, uint64 crc2, int64 len2);

MCNAPI uint64 crc32_combine64(uint64 crc1, uint64 crc2, int64 len2);

MCNAPI uint64 crc32_combine_gen(int64 len2);

MCNAPI uint64 crc32_combine_gen64(int64 len2);

MCNAPI uint64 crc32_combine_op(uint64 crc1, uint64 crc2, uint64 op);

MCNAPI uint64 crc32_z(uint64 crc, uchar const* buf, uint64 len);

MCNAPI uint const* get_crc_table();

MCNAPI uint64 deflateBound(::z_stream_s* strm, uint64 sourceLen);

MCNAPI int deflateCopy(::z_stream_s* dest, ::z_stream_s* source);

MCNAPI int deflateGetDictionary(::z_stream_s* strm, uchar* dictionary, uint* dictLength);

MCNAPI int deflateInit_(::z_stream_s* strm, int level, char const* version, int stream_size);

MCNAPI int deflateParams(::z_stream_s* strm, int level, int strategy);

MCNAPI int deflatePending(::z_stream_s* strm, uint* pending, int* bits);

MCNAPI int deflatePrime(::z_stream_s* strm, int bits, int value);

MCNAPI int deflateResetKeep(::z_stream_s* strm);

MCNAPI int deflateSetDictionary(::z_stream_s* strm, uchar const* dictionary, uint dictLength);

MCNAPI int deflateSetHeader(::z_stream_s* strm, ::gz_header_s* head);

MCNAPI int deflateTune(::z_stream_s* strm, int good_length, int max_lazy, int nice_length, int max_chain);

MCNAPI void slide_hash(::internal_state* s);

MCNAPI int gzclose(::gzFile_s* file);

MCNAPI void gz_error(::gz_state* state, int err, char const* msg);

MCNAPI uint gz_intmax();

MCNAPI ::gzFile_s* gz_open(void const* path, int fd, char const* mode);

MCNAPI int gzbuffer(::gzFile_s* file, uint size);

MCNAPI void gzclearerr(::gzFile_s* file);

MCNAPI ::gzFile_s* gzdopen(int fd, char const* mode);

MCNAPI int gzeof(::gzFile_s* file);

MCNAPI char const* gzerror(::gzFile_s* file, int* errnum);

MCNAPI int64 gzoffset(::gzFile_s* file);

MCNAPI int64 gzoffset64(::gzFile_s* file);

MCNAPI ::gzFile_s* gzopen(char const* path, char const* mode);

MCNAPI ::gzFile_s* gzopen64(char const* path, char const* mode);

MCNAPI int gzrewind(::gzFile_s* file);

MCNAPI int64 gzseek(::gzFile_s* file, int64 offset, int whence);

MCNAPI int64 gzseek64(::gzFile_s* file, int64 offset, int whence);

MCNAPI int64 gztell(::gzFile_s* file);

MCNAPI int64 gztell64(::gzFile_s* file);

MCNAPI int gz_avail(::gz_state* state);

MCNAPI int gz_decomp(::gz_state* state);

MCNAPI int gz_fetch(::gz_state* state);

MCNAPI int gz_look(::gz_state* state);

MCNAPI uint64 gz_read(::gz_state* state, void* buf, uint64 len);

MCNAPI int gzclose_r(::gzFile_s* file);

MCNAPI int gzdirect(::gzFile_s* file);

MCNAPI uint64 gzfread(void* buf, uint64 size, uint64 nitems, ::gzFile_s* file);

MCNAPI int gzgetc(::gzFile_s* file);

MCNAPI int gzgetc_(::gzFile_s* file);

MCNAPI char* gzgets(::gzFile_s* file, char* buf, int len);

MCNAPI int gzread(::gzFile_s* file, void* buf, uint len);

MCNAPI int gzungetc(int c, ::gzFile_s* file);

MCNAPI int gz_comp(::gz_state* state, int flush);

MCNAPI int gz_init(::gz_state* state);

MCNAPI uint64 gz_write(::gz_state* state, void const* buf, uint64 len);

MCNAPI int gz_zero(::gz_state* state, int64 len);

MCNAPI int gzclose_w(::gzFile_s* file);

MCNAPI int gzflush(::gzFile_s* file, int flush);

MCNAPI uint64 gzfwrite(void const* buf, uint64 size, uint64 nitems, ::gzFile_s* file);

MCNAPI int gzprintf(::gzFile_s* file, char const* format, ...);

MCNAPI int gzputc(::gzFile_s* file, int c);

MCNAPI int gzputs(::gzFile_s* file, char const* s);

MCNAPI int gzsetparams(::gzFile_s* file, int level, int strategy);

MCNAPI int gzvprintf(::gzFile_s* file, char const* format, __builtin_va_list va);

MCNAPI int gzwrite(::gzFile_s* file, void const* buf, uint len);

MCNAPI uint64 inflateCodesUsed(::z_stream_s* strm);

MCNAPI int inflateCopy(::z_stream_s* dest, ::z_stream_s* source);

MCNAPI int inflateGetDictionary(::z_stream_s* strm, uchar* dictionary, uint* dictLength);

MCNAPI int inflateGetHeader(::z_stream_s* strm, ::gz_header_s* head);

MCNAPI int inflateInit_(::z_stream_s* strm, char const* version, int stream_size);

MCNAPI int64 inflateMark(::z_stream_s* strm);

MCNAPI int inflatePrime(::z_stream_s* strm, int bits, int value);

MCNAPI int inflateResetKeep(::z_stream_s* strm);

MCNAPI int inflateSetDictionary(::z_stream_s* strm, uchar const* dictionary, uint dictLength);

MCNAPI int inflateSync(::z_stream_s* strm);

MCNAPI int inflateSyncPoint(::z_stream_s* strm);

MCNAPI int inflateUndermine(::z_stream_s* strm, int subvert);

MCNAPI int inflateValidate(::z_stream_s* strm, int check);

MCNAPI void _tr_flush_block(::internal_state* s, char* buf, uint64 stored_len, int last);

MCNAPI void _tr_stored_block(::internal_state* s, char* buf, uint64 stored_len, int last);

MCNAPI int _tr_tally(::internal_state* s, uint dist, uint lc);

MCNAPI char const* zError(int err);

MCNAPI uint64 zlibCompileFlags();

MCNAPI char const* zlibVersion();

MCNAPI int JNI_OnLoad(::_JavaVM* vm, void*);

MCNAPI void JNI_OnUnload(::_JavaVM*, void*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isAndroidAmazon(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isAndroidChromebook(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isAndroidTrial(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isBrazeEnabled(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isEduMode(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isPreview(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isPublishBuild(::_JNIEnv*, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_isTestInfrastructureDisabled(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeBackPressed(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeBackSpacePressed(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeClearAButtonState(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeDeviceCorrelation(
    ::_JNIEnv* env,
    ::_jobject*,
    int64       myTime,
    ::_jstring* theirDeviceId,
    int64       theirTime,
    ::_jstring* theirLastSessionId
);

MCNAPI ::_jstring* Java_com_mojang_minecraftpe_MainActivity_nativeGetDeviceId(::_JNIEnv* env, ::_jobject*);

MCNAPI bool Java_com_mojang_minecraftpe_MainActivity_nativeKeyHandler(
    ::_JNIEnv*,
    ::_jobject*,
    int const keycode,
    int const action,
    int const source
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeLoginData(
    ::_JNIEnv*,
    ::_jobject*,
    ::_jstring*,
    ::_jstring*,
    ::_jstring*,
    ::_jstring*
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeOnDestroy(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeOnPickFileCanceled(::_JNIEnv*, ::_jobject*);

MCNAPI void
Java_com_mojang_minecraftpe_MainActivity_nativeOnPickFileSuccess(::_JNIEnv* env, ::_jobject*, ::_jstring* tempFilePath);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeOnPickImageCanceled(::_JNIEnv*, ::_jobject*, int64 callback);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeOnPickImageSuccess(
    ::_JNIEnv* env,
    ::_jobject*,
    int64       callback,
    ::_jstring* picturePath
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeProcessIntentUriQuery(
    ::_JNIEnv* env,
    ::_jobject*,
    ::_jstring* host,
    ::_jstring* query
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeResize(::_JNIEnv*, ::_jobject*, int width, int height);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeReturnKeyPressed(::_JNIEnv*, ::_jobject*);

MCNAPI void
Java_com_mojang_minecraftpe_MainActivity_nativeSetIntegrityToken(::_JNIEnv* env, ::_jobject*, ::_jstring* token);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeSetIntegrityTokenErrorMessage(
    ::_JNIEnv* env,
    ::_jobject*,
    ::_jstring* error
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeSetTextboxText(
    ::_JNIEnv* env,
    ::_jobject*,
    ::_jstring* text,
    int         caretPositionStart,
    int         caretPositionEnd
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeShiftKeyPressed(::_JNIEnv*, ::_jobject*, int isDown);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeShutdown(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeStopThis(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeStoragePermissionRequestResult(
    ::_JNIEnv*,
    ::_jobject*,
    uchar hasPermission,
    int   reason
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeSuspend(::_JNIEnv*, ::_jobject*);

MCNAPI void
Java_com_mojang_minecraftpe_MainActivity_nativeSuspendGameplayUpdates(::_JNIEnv*, ::_jobject*, uchar suspend);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeWaitCrashManagementSetupComplete(::_JNIEnv*, ::_jclass*);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_onSoftKeyboardClosed(::_JNIEnv*, ::_jobject*);

MCNAPI void Java_com_mojang_minecraftpe_NotificationListenerService_nativePushNotificationReceived(
    ::_JNIEnv* env,
    ::_jobject*,
    int         type,
    ::_jstring* title,
    ::_jstring* description,
    ::_jstring* data
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceAddedNative(
    ::_JNIEnv*,
    ::_jobject*,
    int deviceId
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceChangedNative(
    ::_JNIEnv*,
    ::_jobject*,
    int deviceId
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_onInputDeviceRemovedNative(
    ::_JNIEnv*,
    ::_jobject*,
    int deviceId
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_setControllerDetailsNative(
    ::_JNIEnv*,
    ::_jobject*,
    int   deviceId,
    uchar isCreteController,
    uchar supportsAnalogTriggers
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_setDoubleTriggersSupportedNative(
    ::_JNIEnv*,
    ::_jobject*,
    uchar doubleTriggersSupported
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_setFoundDualsenseControllerNative(
    ::_JNIEnv*,
    ::_jobject*,
    uchar isDualsenseControllerFound
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_setFoundPlaystationControllerNative(
    ::_JNIEnv*,
    ::_jobject*,
    uchar isPlaystationControllerFound
);

MCNAPI void Java_com_mojang_minecraftpe_input_JellyBeanDeviceManager_setFoundXboxControllerNative(
    ::_JNIEnv*,
    ::_jobject*,
    uchar isXboxControllerFound
);

MCNAPI void android_main(::android_app* state);

MCNAPI void engine_handle_cmd(::android_app* app, int cmd);

MCNAPI void hdl(int, ::siginfo* siginfo, void*);

MCNAPI void initAndroidTTSClientNativeMethods();

MCNAPI void setAndroidTTSClientMainActivityInstance(::_jobject* mainActivityInstance);

MCNAPI void initAndroidStore();

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseCanceled(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jstring* productId
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseFailed(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jstring* productId
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchasePending(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jstring* productId
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchasePlatformStoreFailed(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jstring* productId,
    ::_jstring* errorMessage
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onPurchaseSuccessful(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jstring* productId,
    ::_jstring* platformPurchaseId,
    ::_jstring* receipt
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryProductsFail(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryProductsSuccess(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jobject* listProducts
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryPurchasesFail(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onQueryPurchasesSuccess(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    ::_jobject* listPurchases
);

MCNAPI void Java_com_mojang_minecraftpe_store_NativeStoreListener_onStoreInitialized(
    ::_JNIEnv*  env,
    ::_jobject* instance,
    int64       storeListener,
    uchar       available
);

MCNAPI void initNativeStoreListener();

MCNAPI ::std::unique_ptr<::IWorldTransferHandler> createWorldTransferHandler();

MCNAPI ::cg::MipMapSupport _globalMipMapSupport();

MCNAPI void _updateFramePacing(::std::shared_ptr<::OptionRegistry> const& Options);

MCNAPI void _validateControlNamesRecursive(
    ::Json::Value const&          control,
    ::std::string const&          namePath,
    ::std::vector<::std::string>& invalidControlNames
);

MCNAPI ::std::string const& getOperationString(::UIOperation operation);

MCNAPI void recursiveMerge(
    ::Json::Value&                                                                  defRoot,
    ::Json::Value const&                                                            currDefRoot,
    ::std::string const&                                                            pathName,
    int                                                                             treeLevel,
    ::std::multiset<::ModificationOperation, ::std::less<::ModificationOperation>>* modifications,
    int                                                                             packIndex
);

MCNAPI ::std::vector<::std::string> validateControlNames(::Json::Value const& root);

MCNAPI void addToCollection(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::UIControl&                                   control,
    ::ControlCollectionFlag                        flag
);

MCNAPI void addToCollectionSortedByZOrder(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::UIControl&                                   control,
    ::ControlCollectionFlag                        flag
);

MCNAPI void removeFromCollection(
    ::std::vector<::std::shared_ptr<::UIControl>>& controls,
    ::std::map<::std::vector<::std::shared_ptr<::UIControl>>*, ::std::vector<::std::shared_ptr<::UIControl>>>&
                            controlsToRemove,
    ::UIControl&            control,
    ::ControlCollectionFlag flag
);

MCNAPI char const* stringizeLayoutVariableType(::LayoutVariableType type);

MCNAPI ::std::string getStringOrParsedTextObject(
    ::Json::Value const&                                 value,
    ::std::function<::std::string(::std::string const&)> emoticonifyTextCallback
);

MCNAPI ::std::string parseRawText(::Json::Value const& value);

MCNAPI void _addToMessageHistory(::std::deque<::std::string>& messages, ::std::string const& message);

MCNAPI void _saveToOptions(::std::deque<::std::string>& messages, ::IOptionRegistry& options, ::OptionID optionId);

MCNAPI ::HCTraceImplArea* getTraceAreaXAL();

MCNAPI ::HCTraceImplArea* getTraceAreaXAL_TELEMETRY();

MCNAPI ::NetworkFilter getNetworkFilterFromOptions(::IOptionRegistry const& options);

MCNAPI void _computeLookAtXYZMat(::Matrix& rotationMatrix, ::Vec3 const& lookAtDelta);

MCNAPI void emplaceMatchedBoneIndex(
    ::std::string const&                  boneName,
    uint64                                boneIdx,
    ::std::vector<::std::string> const&   regexArray,
    ::std::vector<::std::vector<uint64>>& indices
);

MCNAPI void fillDynamicValues(::ExpressionNode const* expression, ::StreamValuesConfig const& config, uint* output);

MCNAPI bool _chunkSeesSkyDirectly(::BlockPos const& worldMin, ::BlockSource& region);

MCNAPI ::glm::vec3
_snapToTexel(::glm::vec3 const& position, ::glm::mat4x4 const& matrixW2L, ::glm::mat4x4 const& matrixL2W);

MCNAPI ::std::string _appendToLocTable(
    ::std::unordered_map<::std::string, ::std::string> const& dictionary,
    ::std::string const&                                      keyPrefix,
    ::std::string const&                                      keySuffix
);

MCNAPI bool verifyValidResultObject(::Json::Value const& documentObject, bool pascalCase);

MCNAPI ::std::string getJsonString(::std::string const& key, ::Json::Value const& object);

MCNAPI ::InitiatorCategory stringToInitiatorCategory(::std::string const& initiatorCategoryString);

MCNAPI ::ProcessState stringToProcessState(::std::string const& processStateString);

MCNAPI bool
isExpectedContentType(::std::string const& contentType, ::std::vector<::std::string> const& expectedContentTypes);

MCNAPI bool _isCoinBundleSku(::ProductSku const& sku);

MCNAPI bool _isLegacyDurableSku(::ProductSku const& sku);

MCNAPI ::OfferCategory _tryDetermineOfferCategory(::ProductSku const& sku);

MCNAPI ::ProductType _tryDetermineProductType(::ProductSku const& sku);

MCNAPI void receiptPrinter_Amazon(
    ::std::vector<::std::weak_ptr<::Purchase>> const& purchases,
    ::ReceiptFulfillment::ReceiptData const&          receiptData
);

MCNAPI ::std::string getScreenshotTextureFromBag(
    int const                          index,
    ::UIPropertyBag&                   bag,
    int const                          offset,
    ::StoreDataDrivenScreenController& controller
);

MCNAPI ::Core::Result getPrimaryUserStorageArea(::std::shared_ptr<::Core::FileStorageArea>& sptStorageArea);

MCNAPI ::glm::vec3 makeAchromatopsiaXLinked(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeCool(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeDeuteranopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeGrayscale(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeInverted(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeProtanopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeSepia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeTritanopia(::glm::vec3 fragment);

MCNAPI ::glm::vec3 makeWarm(::glm::vec3 fragment);

MCNAPI ::AssertDialogResponse modalErrorMessageNone(::std::string const& title, ::std::string const& message);

MCNAPI ::_jstring*
Java_com_mojang_minecraftpe_CrashManager_nativeNotifyUncaughtException(::_JNIEnv* env, ::_jobject* clazz);

MCNAPI void Java_com_mojang_minecraftpe_WorldRecovery_nativeComplete(::_JNIEnv* env, ::_jobject* clazz);

MCNAPI void Java_com_mojang_minecraftpe_WorldRecovery_nativeError(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    ::_jstring* error,
    int64       bytesRequired,
    int64       bytesAvailable
);

MCNAPI void Java_com_mojang_minecraftpe_WorldRecovery_nativeUpdate(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    ::_jstring* status,
    int         filesTotal,
    int         filesCompleted,
    int64       bytesTotal,
    int64       bytesCompleted
);

MCNAPI void Java_com_mojang_minecraftpe_MainActivity_nativeSetHeadphonesConnected(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    uchar       connected
);

MCNAPI void ProcessNewText(void* context, ::GameTextInputState const* gameTextInputState);

MCNAPI void setCaretPositionCallback(void* context, ::GameTextInputState const* gameTextInputState);

MCNAPI void setTextBoxSelectionCallback(void* context, ::GameTextInputState const* gameTextInputState);

MCNAPI void Java_com_mojang_minecraftpe_NetworkMonitor_nativeUpdateNetworkStatus(
    ::_JNIEnv*,
    ::_jclass*,
    bool isEthernetConnected,
    bool isWifiConnected,
    bool isOtherConnected
);

MCNAPI uint StringToNameId(::std::string const& name);

MCNAPI void Java_com_mojang_minecraftpe_FilePickerManager_nativeDirectoryPickResult(
    ::_JNIEnv* env,
    ::_jobject*,
    ::_jstring* resultURI,
    ::_jstring* error
);

MCNAPI char* Itoa(int value, char* result, int base);

MCNAPI void RakSleep(uint ms);

MCNAPI bool
_shouldRenderBeacons(::IVanillaRenderBlockActorComponent& renderComponent, ::mce::Color& tint, float& beaconScale);

MCNAPI void _tickAbilitiesComponent(
    ::ActorOwnerComponent& actorOwnerComponent,
    ::PlayerComponent&     playerComponent,
    ::AgentCapabilities&   capabilities
);

MCNAPI void _tickBalloonComponent(::ActorOwnerComponent& actorOwnerComponent, ::BalloonComponent& balloonComponent);

MCNAPI void _tickBossComponent(
    ::ActorOwnerComponent&               actorOwnerComponent,
    ::BossComponent&                     bossComponent,
    ::Optional<::MobFlagComponent const> mobFlagComponent
);

MCNAPI void
_tickBreedableComponent(::ActorOwnerComponent& actorOwnerComponent, ::BreedableComponent& breedableComponent);

MCNAPI void _tickBurnsInDaylightComponent(
    ::ActorOwnerComponent&            actorOwnerComponent,
    ::BurnsInDaylightComponent const& burnsInDaylightComponent
);

MCNAPI void _tickDanceComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::DanceComponent&             danceComponent,
    ::StateVectorComponent const& stateVectorComponent
);

MCNAPI void _tickExplodeComponent(::ActorOwnerComponent& actorOwnerComponent, ::ExplodeComponent& explodeComponent);

MCNAPI void _tickTimerComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::HopperComponent&            hopperComponent,
    ::StateVectorComponent const& stateVectorComponent
);

MCNAPI void _tickInsomniaComponent(::ActorOwnerComponent& actorOwnerComponent, ::InsomniaComponent& insomniaComponent);

MCNAPI void _tickTransformationComponent(
    ::ActorOwnerComponent&     actorOwnerComponent,
    ::TransformationComponent& transformationComponent
);

MCNAPI void Java_com_mojang_minecraftpe_Webview_MinecraftWebview_nativeOnWebError(
    ::_JNIEnv* env,
    ::_jobject*,
    int         id,
    int         code,
    ::_jstring* message
);

MCNAPI void Java_com_mojang_minecraftpe_Webview_MinecraftWebview_nativeSendToHost(
    ::_JNIEnv* env,
    ::_jobject*,
    int         id,
    ::_jstring* type,
    ::_jstring* func,
    ::_jstring* data
);

MCNAPI void Java_com_mojang_minecraftpe_BatteryMonitor_nativeUpdateBatteryStatus(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    int         batteryLevel,
    int         batteryScale,
    int         batteryStatus
);

MCNAPI void Java_com_mojang_minecraftpe_BatteryMonitor_nativeUpdateBatteryThermalStatus(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    int         batteryTemperature
);

MCNAPI void Java_com_mojang_minecraftpe_ThermalMonitor_nativeUpdateLowPowerModeStatus(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    uchar       isLowBatteryModeEnabled
);

MCNAPI void Java_com_mojang_minecraftpe_AppExitInfoHelper_nativeSendApplicationExitInfo(
    ::_JNIEnv*  env,
    ::_jobject* clazz,
    ::_jstring* description,
    int         reasonCode,
    int         exitCode,
    int         importanceCode,
    int64       residentSetSize,
    int64       proportionalSetSize,
    ::_jstring* sessionId,
    uchar       deviceUsesReasonLowMem
);

MCNAPI void initDateTimeHelper();

MCNAPI ::std::map<::std::string, ::std::string> GetMobProperties(::Actor const* mob);

MCNAPI void _fillCommonScriptPluginProperties(
    ::Social::Events::Event&    event,
    ::ScriptPluginResult const& pluginResult,
    bool                        isClient
);

MCNAPI void _tickBubbleColumnState(::EntityContext& entity, ::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void _runActorLegacyTick(
    ::EntityContext&            entity,
    ::ActorOwnerComponent&      actorOwnerComponent,
    ::ActorTickNeededComponent& actorTickNeededComponent
);

MCNAPI void _runActorLimitedLifetimeTick(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void _tickBodyControlComponent(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::BodyControlComponent&       bodyControlComponent,
    ::ActorRotationComponent&     actorRotationComponent,
    ::MobBodyRotationComponent&   mobBodyRotationComponent,
    ::ActorHeadRotationComponent& actorHeadRotationComponent
);

MCNAPI void
_tickBoostableComponent(::ActorOwnerComponent& actorOwnerComponent, ::BoostableComponent& boostableComponent);

MCNAPI void _tickComponent(::ActorOwnerComponent& actorOwnerComponent, ::CommandBlockComponent& commandBlockComponent);

MCNAPI void _tickDamageOverTimeComponent(
    ::ActorOwnerComponent&     actorOwnerComponent,
    ::DamageOverTimeComponent& damageOverTimeComponent
);

MCNAPI void _tickEnvironmentSensorComponent(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void _runGlobalActorLegacyTick(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void doHorsePreTravelSystem(
    ::StrictEntityContext&                                               context,
    ::Optional<::VehicleComponent>                                       vehicleComponent,
    ::ActorDataFlagComponent const&                                      synchedActorDataComponent,
    ::AirSpeedComponent&                                                 airSpeed,
    ::ViewT<::StrictEntityContext, ::MobFlagComponent const> const&      mobCheck,
    ::ViewT<::StrictEntityContext, ::OnGroundFlagComponent const> const& onGroundCheck,
    ::EntityModifier<::HorseWasOnGroundPreTravelComponent> const&        mod
);

MCNAPI void _tickHurtOnConditionComponent(::ActorOwnerComponent& actorOwnerComponent);

MCNAPI void doLavaMoveSystem(
    ::StrictEntityContext const&,
    ::Optional<::NavigationComponent const>                        navigationComponent,
    ::AABBShapeComponent const&                                    aabbShapeComponent,
    ::ActorRotationComponent const&                                actorRotationComponent,
    ::ActorDataFlagComponent const&                                synchedActorDataComponent,
    ::FallDistanceComponent&                                       fallDistanceComponent,
    ::MobTravelComponent&                                          mobTravelComponent,
    ::StateVectorComponent&                                        stateVectorComponent,
    ::Optional<::CanStandOnPowderSnowComponent const>              canStandOnPowderSnowComponent,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> canStandOnPowderSnowFromEquipmentComponent,
    ::IConstBlockSource const&                                     region
);

MCNAPI void doResetMoveDirectionJumpPendingSystem(
    ::StrictEntityContext&,
    ::JumpPendingScaleComponent const&              jumpPendingScaleComponent,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::VehicleComponent const&                       vehicleComponent,
    ::MobTravelComponent&                           mobTravelComponent
);

MCNAPI void doTeleportInterpolatorResetSystem(
    ::StrictEntityContext&,
    ::Optional<::MovementInterpolatorComponent> movementInterpolatorComponent,
    ::PlayerPositionModeComponent const&        playerPositionModeComponent,
    ::FallDistanceComponent&                    fallDistanceComponent,
    ::StateVectorComponent&                     stateVectorComponent
);

MCNAPI void _tickTeleportComponent(::ActorOwnerComponent& actorOwnerComponent, ::TeleportComponent& teleportComponent);

MCNAPI void _tickTimerComponent(::ActorOwnerComponent& actorOwnerComponent, ::TimerComponent& timerComponent);

MCNAPI void doTravelTypeSensingSystem(
    ::StrictEntityContext const&                   context,
    ::Optional<::MovementAbilitiesComponent const> abilitiesComponent,
    ::Optional<::WasInWaterFlagComponent const>    wasInWaterFlagComponent,
    ::Optional<::OnGroundFlagComponent const>      onGroundFlagComponent,
    ::Optional<::ImmuneToLavaDragComponent const>  immuneToLavaDragComponent,
    ::AABBShapeComponent const&                    aabbShapeComponent,
    ::SubBBsComponent const&                       subBBsComponent,
    ::ActorDataFlagComponent const&                synchedActorDataComponent,
    ::EntityModifier<
        ::AirTravelFlagComponent,
        ::GlidingTravelFlagComponent,
        ::GroundTravelFlagComponent,
        ::LavaTravelFlagComponent,
        ::WaterTravelFlagComponent,
        ::PlayerFlyingTravelComponent,
        ::LiquidTravelFlagComponent> const& mod,
    ::IConstBlockSource const&              region
);

MCNAPI void doTickTriggerJumpSystem(
    ::StrictEntityContext const&                    context,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::VehicleComponent const&                       vehicleComponent,
    ::AABBShapeComponent const&                     aabbShapeComponent,
    ::StateVectorComponent const&                   stateVectorComponent,
    ::JumpPendingScaleComponent const&              jumpPendingScaleComponent,
    ::MovementAttributesComponent const&            attributesComponent,
    ::Optional<::OnGroundFlagComponent const>       onGroundFlagComponent,
    ::Optional<::DashActionComponent const>         dashActionComponent,
    ::Optional<::MobIsJumpingFlagComponent const>   mobIsJumping,
    ::Optional<::WasInLavaFlagComponent const>      wasInLava,
    ::Optional<::WasInWaterFlagComponent const>     wasInWater,
    ::EntityModifier<::TriggerJumpRequestComponent, ::PowerJumpFlagComponent, ::DashJumpFlagComponent> const& mod,
    ::IConstBlockSource const&                                                                                region
);

MCNAPI ::std::string getDiscoveryServiceBaseURL(::DiscoveryEnvironment environment);

MCNAPI ::std::string getDiscoveryServiceClientType();

MCNAPI ::ShapedRecipePayload toShapedPayload(::ShapedRecipe const& recipe, bool includeUnlocking);

MCNAPI ::ShapelessRecipePayload toShapelessPayload(::ShapelessRecipe const& recipe, bool includeUnlocking);

MCNAPI ::TextPacket makeAuthorMessage(
    ::TextPacketType               t,
    ::std::string                  author,
    ::std::string                  message,
    bool                           localize,
    ::std::optional<::std::string> filtered,
    ::std::string                  xuid,
    ::std::string                  platformId
);

MCNAPI ::TextPacket makeMessageOnly(
    ::TextPacketType               t,
    ::std::string                  message,
    bool                           localize,
    ::std::optional<::std::string> filtered,
    ::std::string                  xuid,
    ::std::string                  platformId
);

MCNAPI bool isValidItemStackNetResult(::ItemStackNetResult result);

MCNAPI ::std::string feedbackTypeToString(::FeedbackType const& type);

MCNAPI bool _extractConstructionData(
    ::CompoundTag const&          tag,
    ::ActorDefinitionIdentifier&  outDefinition,
    ::Vec3&                       outPosition,
    ::Vec2&                       outRotation,
    ::DataLoadHelper&             dataLoadHelper,
    ::DimensionHeightRange const& heightRange
);

MCNAPI ::brstd::bitset<131, uint64> const& getMovementActorFlagsBitset();

MCNAPI ::ActorHealCause getActorHealCause(::AttributeBuffType buffType);

MCNAPI ::std::string EntityTypeResolveAlias(::std::string const& fromString, ::ActorTypeNamespaceRules namespaceRule);

MCNAPI void forEachEntityType(
    ::brstd::function_ref<bool(::ActorType, ::std::string const&)> callback,
    ::ActorTypeNamespaceRules                                      namespaceRule
);

MCNAPI ::ActorType lookupActualEntityType(::ActorType entityType);

MCNAPI void initializeBase(::BaseGoal& goal, ::SharedTypes::BaseGoalDefinition const& data);

MCNAPI ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonShape spellShapeFromString(::std::string const& str);

MCNAPI ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonTarget spellTargetFromString(::std::string const& str);

MCNAPI ::SharedTypes::CreativeItemCategory
CreativeItemCategoryComprehensiveToRuntime(::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory category);

MCNAPI ::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory
CreativeItemCategoryRuntimeToComprehensive(::SharedTypes::CreativeItemCategory category);

MCNAPI int& getSampleCount(
    ::std::vector<::std::pair<::MapSample, int>>& samples,
    ::mce::Color const&                           sampledColor,
    ::Block const&                                sampledBlock
);

MCNAPI bool _spawnMinecart(
    ::MinecartType     type,
    ::Actor*           spawningActor,
    ::BlockSource&     region,
    ::Vec3 const&      pos,
    ::ItemStack const& item
);

MCNAPI void buildItemsSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::Legacy::ComponentItemData>>& root,
    ::SemVersion const&                                                                                      version
);

MCNAPI ::std::string _resultItemName(::Recipe const& recipe);

MCNAPI void checkAndAddConvertedVariantFilter(
    ::Json::Value&       anyOfFilter,
    ::std::string const  biomeName,
    ::std::string const& targetBiome,
    int                  targetVariant
);

MCNAPI void convertBiomesFilterToGenericFilter(::Json::Value& tradeItem);

MCNAPI ::std::optional<::TradeItem> fromSharedTypes(
    ::SharedTypes::v1_21_30::TradeItem trade,
    ::ItemRegistryRef const            itemRegistry,
    int                                defaultAux,
    bool                               usingUpcomingCreatorFeaturesExperiment
);

MCNAPI ::Json::Value getBiomeFilteredChoice(
    int const                           auxValue,
    ::std::vector<::std::string> const& biomes,
    ::Json::Value const&                originalItem
);

MCNAPI bool parseTradeChoicesJson(
    ::SharedTypes::v1_21_30::TradeItemList& inoutTrade,
    ::Json::Value&                          inputData,
    ::SemVersion const&                     format
);

MCNAPI bool parseTradeGroupJson(
    ::Puv::Logger&                       logger,
    ::SharedTypes::v1_21_30::TradeGroup& inoutTradeGroup,
    ::Json::Value const&                 inputRootData,
    ::SemVersion const&                  format
);

MCNAPI ::Json::Value upgradeTraderMaterialFunction(::Json::Value& tradeItem);

MCNAPI ::SpawnConditions
_getInitialSpawnConditions(::BlockSource const& region, ::BlockPos const& pos, bool isOnSurface);

MCNAPI char const* blockSlotToString(::BlockSlot slot);

MCNAPI ::SharedTypes::v1_21_90::CameraPresetFile parseLegacy(
    ::Puv::Input const&                                      input,
    ::Puv::Logger&                                           logger,
    ::MolangVersion                                          molangVersion,
    ::gsl::not_null<::cereal::ReflectionCtx const*>          ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
);

MCNAPI ::std::string_view flatWorldPresetIDToString(::FlatWorldPresetID id);

MCNAPI ::FlatWorldPreset const& getFlatWorldPresetWithID(::FlatWorldPresetID id);

MCNAPI ::std::shared_ptr<::PoolAliasBinding> toPoolAlias(::SharedTypes::v1_21_20::PoolAliases::Direct const& direct);

MCNAPI ::std::shared_ptr<::PoolAliasBinding> toPoolAlias(::SharedTypes::v1_21_20::PoolAliases::Random const& random);

MCNAPI ::std::unordered_set<::Block const*> const getNetherBlendBlocks();

MCNAPI ::std::unordered_set<::BlockType const*> const getOverworldBlendBlocks();

MCNAPI ::Enchant::Type _getEnchantByName(::std::string const& name);

MCNAPI bool _parseEnchantInfo(::Json::Value& enchants, ::SpecificEnchantFunction::EnchantInfo& info);

MCNAPI void addToFillQueue(
    ::CircuitSceneGraph&                                                      graph,
    ::CircuitComponentList&                                                   powerAssociationMap,
    ::BaseCircuitComponent*                                                   newComponent,
    ::CircuitTrackingInfo&                                                    info,
    ::BlockPos const&                                                         newPos,
    uchar                                                                     face,
    ::std::queue<::CircuitTrackingInfo, ::std::deque<::CircuitTrackingInfo>>& positions
);

MCNAPI ::mce::UUID makePlayerUUIDForNsaId(::std::string const& nsaId);

MCNAPI ::mce::UUID makePlayerUUIDForPsnId(::std::string const& psnId);

MCNAPI ::mce::UUID makePlayerUUIDForXUID(::std::string const& xuid);

MCNAPI void
Java_com_mojang_minecraftpe_MainActivity_nativeRunNativeCallbackOnUiThread(::_JNIEnv*, ::_jobject*, int64 fn);

MCNAPI void Bedrock_Diagnostics_log(
    ::BedrockLog::LogCategory category,
    ::std::bitset<3>          channelMask,
    ::BedrockLog::LogRule     rule,
    ::LogAreaID               area,
    uint                      priority,
    char const*               function,
    int                       line,
    char const*               pszFormat,
    __builtin_va_list         args
);

MCNAPI void readUV(::glm::vec2& uv, ::Json::Value const& value);

MCNAPI ::std::unordered_map<::PackType, ::std::string> createPackTypeToStringMap();

MCNAPI ::std::unordered_map<::std::string, ::PackType> createStringToPackTypeMap();

MCNAPI int64 getUnixTime();

MCNAPI void sleepMs(int ms);

MCNAPI int64 utf8proc_encode_char(int uc, uchar* dst);

MCNAPI ::utf8proc_property_struct const* utf8proc_get_property(int uc);

MCNAPI ::std::string keyLookup(
    ::std::unordered_map<::std::string, ::std::vector<char> const> const& keyMap,
    ::std::string const&                                                  packIdentity
);

MCNAPI ::std::unordered_map<int, ::std::string> createPackParseErrorTypeEventMap();

MCNAPI ::std::unordered_map<int, ::std::string> createPackParseErrorTypeLOCMap();

MCNAPI ::std::unordered_map<int, ::std::string> const& getPackParseErrorTypeEventMapAccess();

MCNAPI ::std::unordered_map<int, ::std::string> const& getPackParseErrorTypeLOCMapAccess();

MCNAPI void* call_zopen64(::zlib_filefunc64_32_def_s const* pfilefunc, void const* filename, int mode);

MCNAPI int64 call_zseek64(::zlib_filefunc64_32_def_s const* pfilefunc, void* filestream, uint64 offset, int origin);

MCNAPI uint64 call_ztell64(::zlib_filefunc64_32_def_s const* pfilefunc, void* filestream);

MCNAPI void fill_fopen64_filefunc(::zlib_filefunc64_def_s* pzlib_filefunc_def);

MCNAPI void fill_fopen_filefunc(::zlib_filefunc_def_s* pzlib_filefunc_def);

MCNAPI void fill_zlib_filefunc64_32_def_from_filefunc32(
    ::zlib_filefunc64_32_def_s*  p_filefunc64_32,
    ::zlib_filefunc_def_s const* p_filefunc32
);

MCNAPI void* fopen_file_func(void* opaque, char const* filename, int mode);

MCNAPI uint64 fread_file_func(void* opaque, void* stream, void* buf, uint64 size);

MCNAPI int64 fseek_file_func(void* opaque, void* stream, uint64 offset, int origin);

MCNAPI int64 ftell_file_func(void* opaque, void* stream);

MCNAPI uint64 fwrite_file_func(void* opaque, void* stream, void const* buf, uint64 size);

MCNAPI int unz64local_GetCurrentFileInfoInternal(
    void*                         file,
    ::unz_file_info64_s*          pfile_info,
    ::unz_file_info64_internal_s* pfile_info_internal,
    char*                         szFileName,
    uint64                        fileNameBufferSize,
    void*                         extraField,
    uint64                        extraFieldBufferSize,
    char*                         szComment,
    uint64                        commentBufferSize
);

MCNAPI int unz64local_getLong(::zlib_filefunc64_32_def_s const* pzlib_filefunc_def, void* filestream, uint64* pX);

MCNAPI int unzGetCurrentFileInfo(
    void*              file,
    ::unz_file_info_s* pfile_info,
    char*              szFileName,
    uint64             fileNameBufferSize,
    void*              extraField,
    uint64             extraFieldBufferSize,
    char*              szComment,
    uint64             commentBufferSize
);

MCNAPI int unzGetCurrentFileInfo64(
    void*                file,
    ::unz_file_info64_s* pfile_info,
    char*                szFileName,
    uint64               fileNameBufferSize,
    void*                extraField,
    uint64               extraFieldBufferSize,
    char*                szComment,
    uint64               commentBufferSize
);

MCNAPI uint64 unzGetCurrentFileZStreamPos64(void* file);

MCNAPI int unzGetFilePos(void* file, ::unz_file_pos_s* file_pos);

MCNAPI int unzGetFilePos64(void* file, ::unz64_file_pos_s* file_pos);

MCNAPI int unzGetGlobalComment(void* file, char* szComment, uint64 uSizeBuf);

MCNAPI int unzGetGlobalInfo(void* file, ::unz_global_info_s* pglobal_info32);

MCNAPI int unzGetGlobalInfo64(void* file, ::unz_global_info64_s* pglobal_info);

MCNAPI int unzGetLocalExtrafield(void* file, void* buf, uint len);

MCNAPI uint64 unzGetOffset(void* file);

MCNAPI uint64 unzGetOffset64(void* file);

MCNAPI int unzGoToFilePos(void* file, ::unz_file_pos_s* file_pos);

MCNAPI int unzGoToFilePos64(void* file, ::unz64_file_pos_s const* file_pos);

MCNAPI int unzGoToFirstFile(void* file);

MCNAPI int unzGoToFirstFileInternal(void* file, char* szFileName, uint64 fileNameBufferSize);

MCNAPI int unzGoToNextFile(void* file);

MCNAPI int unzGoToNextFileInternal(void* file, char* szFileName, uint64 fileNameBufferSize);

MCNAPI void* unzOpen(char const* path, ::zlib_filefunc64_32_def_s* functionDefs);

MCNAPI void* unzOpen2(char const* path, ::zlib_filefunc_def_s* pzlib_filefunc32_def);

MCNAPI void* unzOpen2_64(void const* path, ::zlib_filefunc64_def_s* pzlib_filefunc_def);

MCNAPI void* unzOpen64(void const* path, ::zlib_filefunc64_32_def_s* functionDefs);

MCNAPI int unzOpenCurrentFile(void* file);

MCNAPI int unzOpenCurrentFile2(void* file, int* method, int* level, int raw);

MCNAPI int unzOpenCurrentFilePassword(void* file, char const* password);

MCNAPI int unzSetOffset(void* file, uint64 pos);

MCNAPI int unzSetOffset64(void* file, uint64 pos);

MCNAPI int unzStringFileNameCompare(char const* fileName1, char const* fileName2, int iCaseSensitivity);

MCNAPI int unzeof(void* file);

MCNAPI int64 unztell(void* file);

MCNAPI uint64 unztell64(void* file);

MCNAPI int LoadCentralDirectoryRecord(::zip64_internal* pziinit);

MCNAPI int Write_EndOfCentralDirectoryRecord(::zip64_internal* zi, uint64 size_centraldir, uint64 centraldir_pos_inzip);

MCNAPI int Write_GlobalComment(::zip64_internal* zi, char const* global_comment);

MCNAPI int Write_LocalFileHeader(
    ::zip64_internal* zi,
    char const*       filename,
    uint              size_extrafield_local,
    void const*       extrafield_local
);

MCNAPI int Write_Zip64EndOfCentralDirectoryLocator(::zip64_internal* zi, uint64 zip64eocd_pos_inzip);

MCNAPI int
Write_Zip64EndOfCentralDirectoryRecord(::zip64_internal* zi, uint64 size_centraldir, uint64 centraldir_pos_inzip);

MCNAPI int zip64local_getLong(::zlib_filefunc64_32_def_s const* pzlib_filefunc_def, void* filestream, uint64* pX);

MCNAPI int zipCloseFileInZip(void* file);

MCNAPI int zipCloseFileInZipRaw(void* file, uint64 uncompressed_size, uint64 crc32);

MCNAPI int zipCloseFileInZipRaw64(void* file, uint64 uncompressed_size, uint64 crc32);

MCNAPI void* zipOpen(char const* pathname, int append);

MCNAPI void*
zipOpen2(char const* pathname, int append, char const** globalcomment, ::zlib_filefunc_def_s* pzlib_filefunc32_def);

MCNAPI void*
zipOpen2_64(void const* pathname, int append, char const** globalcomment, ::zlib_filefunc64_def_s* pzlib_filefunc_def);

MCNAPI void* zipOpen64(void const* pathname, int append);

MCNAPI int zipOpenNewFileInZip(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level
);

MCNAPI int zipOpenNewFileInZip2(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw
);

MCNAPI int zipOpenNewFileInZip2_64(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   zip64
);

MCNAPI int zipOpenNewFileInZip3(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   windowBits,
    int                   memLevel,
    int                   strategy,
    char const*           password,
    uint64                crcForCrypting
);

MCNAPI int zipOpenNewFileInZip3_64(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   windowBits,
    int                   memLevel,
    int                   strategy,
    char const*           password,
    uint64                crcForCrypting,
    int                   zip64
);

MCNAPI int zipOpenNewFileInZip4(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   windowBits,
    int                   memLevel,
    int                   strategy,
    char const*           password,
    uint64                crcForCrypting,
    uint64                versionMadeBy,
    uint64                flagBase
);

MCNAPI int zipOpenNewFileInZip4_64(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   raw,
    int                   windowBits,
    int                   memLevel,
    int                   strategy,
    char const*           password,
    uint64                crcForCrypting,
    uint64                versionMadeBy,
    uint64                flagBase,
    int                   zip64
);

MCNAPI int zipOpenNewFileInZip64(
    void*                 file,
    char const*           filename,
    ::zip_fileinfo const* zipfi,
    void const*           extrafield_local,
    uint                  size_extrafield_local,
    void const*           extrafield_global,
    uint                  size_extrafield_global,
    char const*           comment,
    int                   method,
    int                   level,
    int                   zip64
);

MCNAPI int zipRemoveExtraInfoBlock(char* pData, int* dataLen, short sHeader);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ACCESS_DESCRIPTION_seq_tt();

MCNAPI ::std::string_view const& ACTOR_DEFINITIONS_VERSION_TRACKER();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& ACTOR_LEVELDB_KEY_PREFIX();
#endif

MCNAPI ::std::string const& ACTOR_SPAWN_RULE_GROUP_FILE_TYPE();

MCNAPI ::std::string const& ACTOR_SPAWN_RULE_GROUP_ROOT_KEY();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> ADMISSIONS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ADMISSION_SYNTAX_seq_tt();
#endif

MCNAPI ::SemVersionConstant const& ALLOW_BIOME_FILTERS();

MCNAPI ::SemVersionConstant const& ALLOW_GENERIC_FILTERS();

MCNAPI ::std::vector<::HudElement> const& ALL_HUD_ELEMENTS();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ASIdOrRange_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ASIdentifierChoice_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ASIdentifiers_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& ASN1_SEQUENCE_ANY_item_tt();

MCNAPI ::ASN1_TEMPLATE_st& ASN1_SET_ANY_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[115]> ASN1_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[114]> ASN1_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ASRange_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[8]> ASYNC_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[5]> ASYNC_str_reasons();

MCNAPI ::ASN1_TEMPLATE_st& AUTHORITY_INFO_ACCESS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> AUTHORITY_KEYID_seq_tt();

MCNAPI ::std::unordered_map<
    ::glTF::Accessor::Type,
    ::std::string,
    ::AccessorTypeEnumHasher,
    ::std::equal_to<::glTF::Accessor::Type>> const&
AccessorTypeEnumMap();
#endif

MCNAPI ::std::array<::std::array<::Facing::Name, 2>, 12> const& AllDiagonalDirections();

#if !defined(LL_PLAT_A)
MCNAPI ::std::array<::BlockPos, 18> const& AllPotentialPositions();
#endif

MCNAPI ::std::string const& BASEX_TAG();

MCNAPI ::std::string const& BASEY_TAG();

MCNAPI ::std::string const& BASEZ_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::Block const*& BASE_BLACK();

MCNAPI ::Block const*& BASE_GRAY();

MCNAPI ::Block const*& BASE_LIGHT();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> BASIC_CONSTRAINTS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[57]> BIO_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[38]> BIO_str_reasons();
#endif

MCNAPI ::HashedString const& BLAST_FURNACE_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[50]> BN_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[21]> BN_str_reasons();
#endif

MCNAPI ::std::string const& BOOL_TYPE();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[4]> BUF_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[1]> BUF_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ge_precomp const[8]> Bi();

MCNAPI ::std::string const& BlockListDescription();

MCNAPI ::std::string const& BlockNodeDescription();
#endif

MCNAPI ::HashedString const& CAMPFIRE_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[21]> CAPI_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[31]> CAPI_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table3();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table4();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table5();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table6();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> CAST_S_table7();
#endif

MCNAPI ::BidirectionalUnorderedMap<::std::string, ::SharedTypes::Legacy::ActorDamageCause> const& CAUSE_MAP();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view const& CEREAL_DOCUMENTATION_TAG();

MCNAPI ::std::string_view const& CEREAL_JSON_SCHEMA_PROPERTY();

MCNAPI ::std::string_view const& CEREAL_ROOT_SCHEMA_PROPERTY();

MCNAPI ::ASN1_TEMPLATE_st& CERTIFICATEPOLICIES_item_tt();
#endif

MCNAPI ::std::string const& CHALKBOARD_PERSIST_FORMATTING_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<char> const& CHINESE_MYTHOLOGY_PACK_KEY();

MCNAPI ::std::vector<char> const& CHINESE_MYTHOLOGY_WORLD_KEY();
#endif

MCNAPI ::std::string const& CHUNK_LOADED_REQUEST_PREFIX();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& CMS_Attributes_Sign_item_tt();

MCNAPI ::ASN1_TEMPLATE_st& CMS_Attributes_Verify_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[9]> CMS_AuthenticatedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> CMS_CertificateChoices_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_CompressedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[7]> CMS_ContentInfo_adbtbl();

MCNAPI ::ASN1_AUX_st& CMS_ContentInfo_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_ContentInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> CMS_DigestedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_EncapsulatedContentInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_EncryptedContentInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_EncryptedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> CMS_EnvelopedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_IssuerAndSerialNumber_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_KEKIdentifier_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> CMS_KEKRecipientInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_KeyAgreeRecipientIdentifier_ch_tt();

MCNAPI ::ASN1_AUX_st& CMS_KeyAgreeRecipientInfo_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> CMS_KeyAgreeRecipientInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> CMS_KeyTransRecipientInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_OriginatorIdentifierOrKey_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OriginatorInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OriginatorPublicKey_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OtherCertificateFormat_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OtherKeyAttribute_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OtherRecipientInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_OtherRevocationInfoFormat_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> CMS_PasswordRecipientInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_ReceiptRequest_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> CMS_Receipt_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_ReceiptsFrom_ch_tt();

MCNAPI ::ASN1_AUX_st& CMS_RecipientEncryptedKey_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_RecipientEncryptedKey_seq_tt();

MCNAPI ::ASN1_AUX_st& CMS_RecipientInfo_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> CMS_RecipientInfo_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_RecipientKeyIdentifier_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_RevocationInfoChoice_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> CMS_SharedInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[6]> CMS_SignedData_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> CMS_SignerIdentifier_ch_tt();

MCNAPI ::ASN1_AUX_st& CMS_SignerInfo_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[7]> CMS_SignerInfo_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[84]> CMS_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[84]> CMS_str_reasons();

MCNAPI ::std::map<::HashedString, ::std::function<bool(::ItemStackBase&, ::Json::Value const&)>> const&
COMPONENT_PARSING_MAP();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[6]> COMP_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[4]> COMP_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[24]> CONF_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[23]> CONF_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<ushort const[128]> CONF_type_default();

MCNAPI ::std::add_lvalue_reference_t<ushort const[128]> CONF_type_win32();

MCNAPI ::ASN1_TEMPLATE_st& CRL_DIST_POINTS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[24]> CRYPTO_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[4]> CRYPTO_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[28]> CT_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[18]> CT_str_reasons();
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unordered_map<::ContainerEnumName, ::std::string>& ContainerCollectionNameMap();

MCNAPI ::std::string const& DELAY_ACTION_REQUEST_PREFIX();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[8][64]> DES_SPtrans();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[27]> DH_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[27]> DH_str_reasons();

MCNAPI ::ASN1_AUX_st& DHparams_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> DHparams_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> DHvparams_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> DHxparams_seq_tt();

MCNAPI ::ASN1_AUX_st& DIST_POINT_NAME_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> DIST_POINT_NAME_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> DIST_POINT_seq_tt();

MCNAPI ::Block const*& DOT_DECO_DATA();

MCNAPI ::ASN1_AUX_st& DSAPrivateKey_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[6]> DSAPrivateKey_seq_tt();

MCNAPI ::ASN1_AUX_st& DSAPublicKey_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> DSAPublicKey_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> DSA_SIG_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[24]> DSA_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[14]> DSA_str_reasons();

MCNAPI ::ASN1_AUX_st& DSAparams_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> DSAparams_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[36]> DSO_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[17]> DSO_str_reasons();

MCNAPI ::ssl3_enc_method& DTLSv1_2_enc_data();

MCNAPI ::ssl3_enc_method& DTLSv1_enc_data();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> ECDSA_SIG_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[6]> ECPARAMETERS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> ECPKPARAMETERS_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> EC_PRIVATEKEY_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[175]> EC_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[67]> EC_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> EDIPARTYNAME_seq_tt();

MCNAPI ::std::array<::ChunkState, 8>& EE();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[41]> ENGINE_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[36]> ENGINE_str_reasons();
#endif

MCNAPI ::std::string const& ENTITY_DIGEST_LEVELDB_KEY_PREFIX();

MCNAPI ::std::string const& ENTITY_GROUND_TAG();

MCNAPI ::std::string const& ENTITY_ROTATION_TAG();

MCNAPI ::std::string const& ENTITY_TEXT_TAG();

MCNAPI ::std::string const& ENTITY_TYPE_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::SharedTypes::CreativeItemCategory>& ENUM_MAP();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& ENUM_TYPE();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::array<::ChunkState, 8>& EO();
#endif

MCNAPI ::std::string const& ERROR_TYPE();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[25]> ERR_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[37]> ERR_str_libraries();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[31]> ERR_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[103]> EVP_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[74]> EVP_str_reasons();

MCNAPI ::ASN1_TEMPLATE_st& EXTENDED_KEY_USAGE_item_tt();

MCNAPI ::LoadingScreenId const& EmptyLoadingScreenId();

MCNAPI ::std::vector<char> const& FALLOUT_PACK_KEY();

MCNAPI ::std::vector<char> const& FALLOUT_WORLD_KEY();

MCNAPI ::BaseGameVersion const& FALL_DAMAGE_TRANSFER_VERSION();

MCNAPI ::HashedString const& FARMER_FAMILY();

MCNAPI ::Block const*& FILL_BLOCK();
#endif

MCNAPI ::std::string const& FLOAT_TYPE();

#if !defined(LL_PLAT_A)
MCNAPI ::_GUID& FOLDERID_LocalAppData();

MCNAPI ::_GUID& FOLDERID_Profile();

MCNAPI ::_GUID& FOLDERID_RoamingAppData();
#endif

MCNAPI ::std::string const& FRIENDLY_ENUM_STRING();

MCNAPI ::HashedString const& FURNACE_TAG();

MCNAPI ::std::add_lvalue_reference_t<::Vec3 const[4]> FoodSmokePos();

MCNAPI ::std::add_lvalue_reference_t<int const[4][4]> FoodSmokePosForFacing();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& GENERAL_NAMES_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[9]> GENERAL_NAME_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> GENERAL_SUBTREE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> GOST_KX_MESSAGE_seq_tt();

MCNAPI ::std::vector<char> const& GREEK_PACK_KEY();

MCNAPI ::std::vector<char> const& GREEK_WORLD_KEY();
#endif

MCNAPI ::std::string const& GROUND_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::_CONTEXT& GS_ContextRecord();

MCNAPI ::_EXCEPTION_POINTERS& GS_ExceptionPointers();

MCNAPI ::_EXCEPTION_RECORD& GS_ExceptionRecord();

MCNAPI char const*& HEX_DIGITS();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AABB const& HONEY_BLOCK_AABB();
#endif

MCNAPI ::std::array<::std::pair<::HudElement, ::std::string>, 13> const& HUD_ELEMENTS_TO_STRINGS();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> Hex();
#endif

MCNAPI ::HashedString const& INITIALIZED_SCRIPTS_RUN_ID();

MCNAPI ::std::string const& INIT_TAG();

MCNAPI ::mce::Color const& INK_PARTICLE_COLOR();

MCNAPI ::std::string const& INT_TYPE();

MCNAPI ::Abilities& INVALID_ABILITIES();

MCNAPI ::ThirdPartyInfo const& INVALID_THIRD_PARTY_INFO();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& IPAddrBlocks_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> IPAddressChoice_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> IPAddressFamily_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> IPAddressOrRange_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> IPAddressRange_seq_tt();

MCNAPI ::BaseGameVersion const& IRON_GOLEMS_CRACK_AND_REPAIR_VER();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[6]> ISSUING_DIST_POINT_seq_tt();

MCNAPI ::std::unordered_map<
    ::glTF::Image::ImageMimeType,
    ::std::string,
    ::ImageMimeTypeEnumHasher,
    ::std::equal_to<::glTF::Image::ImageMimeType>> const&
ImageMimeTypeEnumMap();

MCNAPI ::std::string const& InsideBlockNotifierComponentDescription();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[13]> KDF_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[13]> KDF_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<uint const[5][4]> Key_RC();

MCNAPI ::Block const*& LAMP_BLOCK();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[21]> LANGUAGES_PATH();

MCNAPI ::std::add_lvalue_reference_t<char const[26]> LANGUAGE_NAMES_PATH();

MCNAPI ::std::string const& LAST_SESSION_BUILD();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string& LEVEL_CHUNK_METADATA_DICTIONARY_KEY();
#endif

MCNAPI ::std::string const& LEVEL_STORAGE_STRUCTURE_PLACEMENT_PREFIX();

MCNAPI ::mce::UUID const& LITTLE_BIG_PLANET_PACK_ID();

MCNAPI ::std::string const& LOCKED_TAG();

MCNAPI ::std::string const& MANIFEST_FORMAT_KEY();

#if !defined(LL_PLAT_A)
MCNAPI uint64 const& MASK51();

MCNAPI ::MCRESULT const& MCRESULT_AllTargetsWillFail();
#endif

MCNAPI ::MCRESULT const& MCRESULT_ChatMuted();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_CommandExecIncomplete();
#endif

MCNAPI ::MCRESULT const& MCRESULT_CommandNotFound();

MCNAPI ::MCRESULT const& MCRESULT_CommandRequestInitiated();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_CommandStepDone();
#endif

MCNAPI ::MCRESULT const& MCRESULT_CommandStepFail();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_CommandVersionMismatch();
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::MCRESULT const& MCRESULT_CommandsDisabled();

MCNAPI ::MCRESULT const& MCRESULT_EncryptionRequired();

LL_PLATVAL_CA(MCAPI, MCNAPI)::MCRESULT const& MCRESULT_ExecutionFail();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_ExpectedRequestMsg();

MCNAPI ::MCRESULT const& MCRESULT_FailWithoutFailMsg();
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::MCRESULT const& MCRESULT_FailedToParseCommand();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_InvalidCommandCall();
#endif

MCNAPI ::MCRESULT const& MCRESULT_InvalidCommandContext();

MCNAPI ::MCRESULT const& MCRESULT_InvalidCommandOrigin();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_InvalidOverloadSyntax();
#endif

MCNAPI ::MCRESULT const& MCRESULT_MalformedRequest();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_MustSpecifyVersion();

MCNAPI ::MCRESULT const& MCRESULT_NewCommandVersionAvailable();

MCNAPI ::MCRESULT const& MCRESULT_NoChatPermissions();

MCNAPI ::MCRESULT const& MCRESULT_NoTargetsFound();
#endif

MCNAPI ::MCRESULT const& MCRESULT_NotEnoughPermissions();

LL_PLATVAL_CA(MCAPI, MCNAPI)::MCRESULT const& MCRESULT_Success();

MCNAPI ::MCRESULT const& MCRESULT_TooManyPendingRequests();

#if !defined(LL_PLAT_A)
MCNAPI ::MCRESULT const& MCRESULT_VersionMismatch();
#endif

MCNAPI ::SemVersionConstant const& MIN_ENGINE_VERSION_MINIMUM_V2();

MCNAPI ::ChunkLocalHeight const& MIN_Y();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::gf_s const[1]> MODULUS();

MCNAPI uint const& MONTGOMERY_FACTOR();

MCNAPI ::std::unordered_map<
    ::glTF::Material::AlphaMode,
    ::std::string,
    ::MaterialAlphaModeEnumHasher,
    ::std::equal_to<::glTF::Material::AlphaMode>> const&
MaterialAlphaModeEnumMap();

MCNAPI ::std::string const& MetaString();
#endif

MCNAPI ::std::unordered_map<::MovementAbilities, int> const& MovementAbilitiesToFloatAbilities();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> NAME_CONSTRAINTS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> NAMING_AUTHORITY_seq_tt();

MCNAPI ::ASN1_AUX_st& NETSCAPE_CERT_SEQUENCE_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> NETSCAPE_CERT_SEQUENCE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> NETSCAPE_SPKAC_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> NETSCAPE_SPKI_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> NOTICEREF_seq_tt();

MCNAPI int const& NUM_AUTH_LEVELS();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[10]> OBJ_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[3]> OBJ_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> OCSP_BASICRESP_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> OCSP_CERTID_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> OCSP_CERTSTATUS_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> OCSP_CRLID_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_ONEREQ_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> OCSP_REQINFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_REQUEST_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_RESPBYTES_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> OCSP_RESPDATA_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_RESPID_ch_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_RESPONSE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_REVOKEDINFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OCSP_SERVICELOC_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> OCSP_SIGNATURE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> OCSP_SINGLERESP_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[17]> OCSP_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[27]> OCSP_str_reasons();

MCNAPI ::std::array<::ChunkState, 8>& OE();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[4]> ONE();

MCNAPI ::std::array<::ChunkState, 8>& OO();

MCNAPI ::std::add_lvalue_reference_t<uint[]> OPENSSL_ia32cap_P();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[39]> OSSL_STORE_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[23]> OSSL_STORE_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> OTHERNAME_seq_tt();
#endif

MCNAPI ::std::string const& OWNER_TAG();

MCNAPI ::mce::Color const& PARTICLE_COLOR_ONE();

MCNAPI ::mce::Color const& PARTICLE_COLOR_TWO();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PBE2PARAM_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PBEPARAM_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> PBKDF2PARAM_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[44]> PEM_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[32]> PEM_str_reasons();
#endif

MCNAPI ::std::string const& PERSONA_USE_CLASSIC_SKIN();

MCNAPI ::std::string const& PERSONA_USE_PERSONA_SKIN();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& PKCS12_AUTHSAFES_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[3]> PKCS12_BAGS_adbtbl();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PKCS12_BAGS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> PKCS12_MAC_DATA_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& PKCS12_SAFEBAGS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[6]> PKCS12_SAFEBAG_adbtbl();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> PKCS12_SAFEBAG_seq_tt();

MCNAPI ::file_handler_st& PKCS12_handler();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> PKCS12_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[30]> PKCS12_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[22]> PKCS12_str_reasons();

MCNAPI ::ASN1_TEMPLATE_st& PKCS7_ATTR_SIGN_item_tt();

MCNAPI ::ASN1_TEMPLATE_st& PKCS7_ATTR_VERIFY_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> PKCS7_DIGEST_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PKCS7_ENCRYPT_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> PKCS7_ENC_CONTENT_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> PKCS7_ENVELOPE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PKCS7_ISSUER_AND_SERIAL_seq_tt();

MCNAPI ::ASN1_AUX_st& PKCS7_RECIP_INFO_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> PKCS7_RECIP_INFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[6]> PKCS7_SIGNED_seq_tt();

MCNAPI ::ASN1_AUX_st& PKCS7_SIGNER_INFO_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[7]> PKCS7_SIGNER_INFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[7]> PKCS7_SIGN_ENVELOPE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[6]> PKCS7_adbtbl();

MCNAPI ::ASN1_AUX_st& PKCS7_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PKCS7_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[35]> PKCS7_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[39]> PKCS7_str_reasons();

MCNAPI ::file_handler_st& PKCS8Encrypted_handler();

MCNAPI ::ASN1_AUX_st& PKCS8_PRIV_KEY_INFO_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> PKCS8_PRIV_KEY_INFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PKEY_USAGE_PERIOD_seq_tt();
#endif

MCNAPI ::std::bitset<39> const& PLAYER_ACTION_MOVEMENT_BITSET();

MCNAPI ::std::bitset<39> const& PLAYER_ACTION_MOVEMENT_FLYING_ATTRIBUTE_BITSET();

MCNAPI ::std::bitset<39> const& PLAYER_ACTION_MOVEMENT_SPEED_ATTRIBUTE_BITSET();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> POLICYINFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[2]> POLICYQUALINFO_adbtbl();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> POLICYQUALINFO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> POLICY_CONSTRAINTS_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& POLICY_MAPPINGS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> POLICY_MAPPING_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> PROFESSION_INFO_seq_tt();
#endif

MCNAPI ::std::string const& PROPERTY_NAME_TAG();

MCNAPI ::std::string const& PROPNAME_CURRENTINPUT();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PROXY_CERT_INFO_EXTENSION_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> PROXY_POLICY_seq_tt();

MCNAPI ::file_handler_st& PUBKEY_handler();

MCNAPI ::file_handler_st& PrivateKey_handler();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[29]> RAND_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[38]> RAND_str_reasons();

MCNAPI ::std::vector<char> const& REDSTONE_MANSION_WORLD_PACK_KEY();
#endif

MCNAPI ::std::string const& REQUIRED_BASE_GAME_VERSION_KEY();

MCNAPI ::std::string const& REQUIRED_TEMPLATE_OPTION_LOCKED_KEY();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_AUX_st& RSAPrivateKey_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[10]> RSAPrivateKey_seq_tt();

MCNAPI ::ASN1_AUX_st& RSAPublicKey_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> RSAPublicKey_seq_tt();

MCNAPI ::ASN1_AUX_st& RSA_OAEP_PARAMS_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> RSA_OAEP_PARAMS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> RSA_PRIME_INFO_seq_tt();

MCNAPI ::ASN1_AUX_st& RSA_PSS_PARAMS_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> RSA_PSS_PARAMS_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[64]> RSA_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[74]> RSA_str_reasons();
#endif

MCNAPI ::std::array<::std::string, 8> const& ResourceTypeToStr();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[256]> S1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> S2();
#endif

MCNAPI int const& SCOPE_CLOSURE();

MCNAPI int const& SCOPE_GLOBAL();

MCNAPI int const& SCOPE_LOCAL();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> SCRYPT_PARAMS_seq_tt();

MCNAPI int64 const& SCT_CLOCK_DRIFT_TOLERANCE();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[15]> SECURE_STORAGE_FILE_NAME();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> SECURE_STORAGE_KEY();

MCNAPI uint& SHA_K0();

MCNAPI uint& SHA_K1();

MCNAPI uint& SHA_K2();

MCNAPI uint& SHA_K3();

MCNAPI ::std::string const& SIZE_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> SM2_Ciphertext_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> SM4_S();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> SM4_SBOX_T();
#endif

MCNAPI ::HashedString const& SMOKER_TAG();

MCNAPI ::HashedString const& SOUL_CAMPFIRE_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& SPAWN_GROUPS_FILE_TYPE();
#endif

MCNAPI ::std::string const& SPAWN_GROUPS_ROOT_KEY();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[4][256]> SS();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[24]> SSL_SESSION_ASN1_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[428]> SSL_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[318]> SSL_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<char const[28]> SSL_version_str();

MCNAPI ::ssl3_enc_method& SSLv3_enc_data();
#endif

MCNAPI ::std::string& STORAGE_KEY_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::std::array<::std::string, 3> const& STRUCTURE_LOCATION_GIANT_PORTALS();

MCNAPI ::std::array<::std::string, 10> const& STRUCTURE_LOCATION_PORTALS();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> SXNETID_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> SXNET_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st[128]> SYS_str_reasons();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> T0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> T1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> T2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> T3();

MCNAPI ::std::string const& TEMPLATE_PACK_PATH();

MCNAPI ::std::string const& TEXT_TAG();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& TLS_FEATURE_item_tt();

MCNAPI ::ssl3_enc_method& TLSv1_1_enc_data();

MCNAPI ::ssl3_enc_method& TLSv1_2_enc_data();

MCNAPI ::ssl3_enc_method& TLSv1_3_enc_data();

MCNAPI ::ssl3_enc_method& TLSv1_enc_data();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[58]> TS_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[40]> TS_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Td0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Td1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Td2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Td3();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> Td4();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Te0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Te1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Te2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> Te3();

MCNAPI ::std::unordered_map<
    ::TextProcessingEventOrigin,
    ::std::string,
    ::TextProcessingEventOriginEnumHasher,
    ::std::equal_to<::TextProcessingEventOrigin>> const&
TextProcessingEventOriginEnumMap();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> U0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> U1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> U2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> U3();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[22]> UI_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[14]> UI_str_reasons();
#endif

MCNAPI uint const& UNINITIALIZED_BLOCK_NETWORKID();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> USERNOTICE_seq_tt();
#endif

MCNAPI ::std::array<::HashedString, 25> const& VanillaStructureFeatureTypes();

#if !defined(LL_PLAT_A)
MCNAPI ::conf_method_st& WIN32_method();
#endif

MCNAPI ::std::optional<::AllWorkerConfigurations>& WorkerConfigurations();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[256]> X1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> X2();

MCNAPI ::file_handler_st& X509CRL_handler();

MCNAPI ::file_handler_st& X509Certificate_handler();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[69]> X509V3_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[66]> X509V3_str_reasons();

MCNAPI ::ASN1_TEMPLATE_st& X509_ALGORS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_ALGOR_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_ATTRIBUTE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[5]> X509_CERT_AUX_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_CINF_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[10]> X509_CINF_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_CRL_INFO_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[7]> X509_CRL_INFO_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_CRL_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X509_CRL_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& X509_EXTENSIONS_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X509_EXTENSION_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& X509_NAME_ENTRIES_item_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_NAME_ENTRY_seq_tt();

MCNAPI ::ASN1_TEMPLATE_st& X509_NAME_INTERNAL_item_tt();

MCNAPI ::ASN1_AUX_st& X509_PUBKEY_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_PUBKEY_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_REQ_INFO_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[4]> X509_REQ_INFO_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_REQ_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X509_REQ_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X509_REVOKED_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_SIG_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X509_VAL_seq_tt();

MCNAPI ::ASN1_AUX_st& X509_aux();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X509_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[63]> X509_str_functs();

MCNAPI ::std::add_lvalue_reference_t<::ERR_string_data_st const[39]> X509_str_reasons();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[3]> X9_62_CHARACTERISTIC_TWO_adbtbl();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X9_62_CHARACTERISTIC_TWO_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X9_62_CURVE_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_ADB_TABLE_st const[2]> X9_62_FIELDID_adbtbl();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> X9_62_FIELDID_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[3]> X9_62_PENTANOMIAL_seq_tt();

MCNAPI ::std::add_lvalue_reference_t<::gf_s const[1]> ZERO();
#endif

#if defined(LL_PLAT_S)
MCNAPI int& _Avx2WmemEnabled();

MCNAPI int& _Avx2WmemEnabledWeakValue();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int& _Init_global_epoch();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::_tlgProvider_t& _Tlgg_hTraceLoggingProviderProv();

MCNAPI ::_TraceLoggingMetadata_t& _TraceLoggingMetadata();

MCNAPI uchar const& _TraceLoggingMetadataEnd();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12][4]> _asn1_mon();

MCNAPI ::bignum_st const& _bignum_const_2();

MCNAPI ::bignum_st const& _bignum_dh1024_160_g();

MCNAPI ::bignum_st const& _bignum_dh1024_160_p();

MCNAPI ::bignum_st const& _bignum_dh1024_160_q();

MCNAPI ::bignum_st const& _bignum_dh2048_224_g();

MCNAPI ::bignum_st const& _bignum_dh2048_224_p();

MCNAPI ::bignum_st const& _bignum_dh2048_224_q();

MCNAPI ::bignum_st const& _bignum_dh2048_256_g();

MCNAPI ::bignum_st const& _bignum_dh2048_256_p();

MCNAPI ::bignum_st const& _bignum_dh2048_256_q();

MCNAPI ::bignum_st const& _bignum_ffdhe2048_p();

MCNAPI ::bignum_st const& _bignum_ffdhe3072_p();

MCNAPI ::bignum_st const& _bignum_ffdhe4096_p();

MCNAPI ::bignum_st const& _bignum_ffdhe6144_p();

MCNAPI ::bignum_st const& _bignum_ffdhe8192_p();
#endif

MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> _cp437_to_unicode();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> const& _deprecatedComponentNames();

MCNAPI ::std::add_lvalue_reference_t<uchar const[]> _dist_code();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[512]> _dist_code();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::ActorFilterGroup::LegacyMapping>& _environmentSubfilters();

MCNAPI int& _fltused();
#endif

#if defined(LL_PLAT_C)
MCNAPI uchar const& _guard_dispatch_icall_nop();

MCNAPI uchar const& _guard_xfg_dispatch_icall_nop();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::ActorFilterGroup::LegacyMapping>& _legacyPredicates();

MCNAPI ::std::add_lvalue_reference_t<uchar const[]> _length_code();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> _length_code();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::_RS5_IMAGE_LOAD_CONFIG_DIRECTORY64& _load_config_used();

MCNAPI char& _tls_end();

MCNAPI uint& _tls_index();

MCNAPI char& _tls_start();

MCNAPI ::_IMAGE_TLS_DIRECTORY64& _tls_used();

MCNAPI ::std::add_lvalue_reference_t<::_zip_err_info const[25]> _zip_err_details();

MCNAPI int const& _zip_err_details_count();

MCNAPI ::std::add_lvalue_reference_t<::_zip_err_info const[]> _zip_err_str();

MCNAPI int const& _zip_err_str_count();

MCNAPI ::zip_source_file_operations& _zip_source_file_win32_named_ops();

MCNAPI uint& add_all_ciphers();

MCNAPI uint& add_all_digests();

MCNAPI ::lhash_st_ADDED_OBJ*& added();

MCNAPI ::evp_cipher_st& aes_128_cbc();

MCNAPI ::evp_cipher_st& aes_128_ccm();

MCNAPI ::evp_cipher_st& aes_128_cfb();

MCNAPI ::evp_cipher_st& aes_128_cfb1();

MCNAPI ::evp_cipher_st& aes_128_cfb8();

MCNAPI ::evp_cipher_st& aes_128_ctr();

MCNAPI ::evp_cipher_st& aes_128_ecb();

MCNAPI ::evp_cipher_st& aes_128_gcm();

MCNAPI ::evp_cipher_st& aes_128_ocb();

MCNAPI ::evp_cipher_st& aes_128_ofb();

MCNAPI ::evp_cipher_st& aes_128_wrap();

MCNAPI ::evp_cipher_st& aes_128_wrap_pad();

MCNAPI ::evp_cipher_st& aes_128_xts();

MCNAPI ::evp_cipher_st& aes_192_cbc();

MCNAPI ::evp_cipher_st& aes_192_ccm();

MCNAPI ::evp_cipher_st& aes_192_cfb();

MCNAPI ::evp_cipher_st& aes_192_cfb1();

MCNAPI ::evp_cipher_st& aes_192_cfb8();

MCNAPI ::evp_cipher_st& aes_192_ctr();

MCNAPI ::evp_cipher_st& aes_192_ecb();

MCNAPI ::evp_cipher_st& aes_192_gcm();

MCNAPI ::evp_cipher_st& aes_192_ocb();

MCNAPI ::evp_cipher_st& aes_192_ofb();

MCNAPI ::evp_cipher_st& aes_192_wrap();

MCNAPI ::evp_cipher_st& aes_192_wrap_pad();

MCNAPI ::evp_cipher_st& aes_256_cbc();

MCNAPI ::evp_cipher_st& aes_256_ccm();

MCNAPI ::evp_cipher_st& aes_256_cfb();

MCNAPI ::evp_cipher_st& aes_256_cfb1();

MCNAPI ::evp_cipher_st& aes_256_cfb8();

MCNAPI ::evp_cipher_st& aes_256_ctr();

MCNAPI ::evp_cipher_st& aes_256_ecb();

MCNAPI ::evp_cipher_st& aes_256_gcm();

MCNAPI ::evp_cipher_st& aes_256_ocb();

MCNAPI ::evp_cipher_st& aes_256_ofb();

MCNAPI ::evp_cipher_st& aes_256_wrap();

MCNAPI ::evp_cipher_st& aes_256_wrap_pad();

MCNAPI ::evp_cipher_st& aes_256_xts();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> aes_inv_sbox();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> aes_sbox();

#if !defined(LL_PLAT_A)
MCNAPI ::evp_cipher_st& aesni_128_cbc();

MCNAPI ::evp_cipher_st& aesni_128_cbc_hmac_sha1_cipher();

MCNAPI ::evp_cipher_st& aesni_128_cbc_hmac_sha256_cipher();

MCNAPI ::evp_cipher_st& aesni_128_ccm();

MCNAPI ::evp_cipher_st& aesni_128_cfb();

MCNAPI ::evp_cipher_st& aesni_128_cfb1();

MCNAPI ::evp_cipher_st& aesni_128_cfb8();

MCNAPI ::evp_cipher_st& aesni_128_ctr();

MCNAPI ::evp_cipher_st& aesni_128_ecb();

MCNAPI ::evp_cipher_st& aesni_128_gcm();

MCNAPI ::evp_cipher_st& aesni_128_ocb();

MCNAPI ::evp_cipher_st& aesni_128_ofb();

MCNAPI ::evp_cipher_st& aesni_128_xts();

MCNAPI ::evp_cipher_st& aesni_192_cbc();

MCNAPI ::evp_cipher_st& aesni_192_ccm();

MCNAPI ::evp_cipher_st& aesni_192_cfb();

MCNAPI ::evp_cipher_st& aesni_192_cfb1();

MCNAPI ::evp_cipher_st& aesni_192_cfb8();

MCNAPI ::evp_cipher_st& aesni_192_ctr();

MCNAPI ::evp_cipher_st& aesni_192_ecb();

MCNAPI ::evp_cipher_st& aesni_192_gcm();

MCNAPI ::evp_cipher_st& aesni_192_ocb();

MCNAPI ::evp_cipher_st& aesni_192_ofb();

MCNAPI ::evp_cipher_st& aesni_256_cbc();

MCNAPI ::evp_cipher_st& aesni_256_cbc_hmac_sha1_cipher();

MCNAPI ::evp_cipher_st& aesni_256_cbc_hmac_sha256_cipher();

MCNAPI ::evp_cipher_st& aesni_256_ccm();

MCNAPI ::evp_cipher_st& aesni_256_cfb();

MCNAPI ::evp_cipher_st& aesni_256_cfb1();

MCNAPI ::evp_cipher_st& aesni_256_cfb8();

MCNAPI ::evp_cipher_st& aesni_256_ctr();

MCNAPI ::evp_cipher_st& aesni_256_ecb();

MCNAPI ::evp_cipher_st& aesni_256_gcm();

MCNAPI ::evp_cipher_st& aesni_256_ocb();

MCNAPI ::evp_cipher_st& aesni_256_ofb();

MCNAPI ::evp_cipher_st& aesni_256_xts();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const* [19]> agentCommandNames();

#if !defined(LL_PLAT_A)
MCNAPI int& allow_customize();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> allzeroes();

MCNAPI ::stack_st_EVP_PKEY_ASN1_METHOD*& app_methods();

MCNAPI ::stack_st_EVP_PKEY_METHOD*& app_pkey_methods();

MCNAPI ::evp_cipher_st& aria_128_cbc();

MCNAPI ::evp_cipher_st& aria_128_ccm();

MCNAPI ::evp_cipher_st& aria_128_cfb1();

MCNAPI ::evp_cipher_st& aria_128_cfb128();

MCNAPI ::evp_cipher_st& aria_128_cfb8();

MCNAPI ::evp_cipher_st& aria_128_ctr();

MCNAPI ::evp_cipher_st& aria_128_ecb();

MCNAPI ::evp_cipher_st& aria_128_gcm();

MCNAPI ::evp_cipher_st& aria_128_ofb();

MCNAPI ::evp_cipher_st& aria_192_cbc();

MCNAPI ::evp_cipher_st& aria_192_ccm();

MCNAPI ::evp_cipher_st& aria_192_cfb1();

MCNAPI ::evp_cipher_st& aria_192_cfb128();

MCNAPI ::evp_cipher_st& aria_192_cfb8();

MCNAPI ::evp_cipher_st& aria_192_ctr();

MCNAPI ::evp_cipher_st& aria_192_ecb();

MCNAPI ::evp_cipher_st& aria_192_gcm();

MCNAPI ::evp_cipher_st& aria_192_ofb();

MCNAPI ::evp_cipher_st& aria_256_cbc();

MCNAPI ::evp_cipher_st& aria_256_ccm();

MCNAPI ::evp_cipher_st& aria_256_cfb1();

MCNAPI ::evp_cipher_st& aria_256_cfb128();

MCNAPI ::evp_cipher_st& aria_256_cfb8();

MCNAPI ::evp_cipher_st& aria_256_ctr();

MCNAPI ::evp_cipher_st& aria_256_ecb();

MCNAPI ::evp_cipher_st& aria_256_gcm();

MCNAPI ::evp_cipher_st& aria_256_ofb();

MCNAPI ::std::add_lvalue_reference_t<::ASN1_TEMPLATE_st const[2]> asn1_int_oct_seq_tt();

MCNAPI uint& async();

MCNAPI int& async_inited();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar[35]> atod_max_digits_table();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& axolotlAdultBodyString();

MCNAPI ::std::string const& axolotlBabyBodyString();

MCNAPI ::std::vector<::std::string> const& axolotlColorTable();

MCNAPI ::ASN1_TEMPLATE_st& bag_default_tt();

MCNAPI uint& base();
#endif

MCNAPI ::std::string const& base64_chars();

MCNAPI ::std::add_lvalue_reference_t<int const[30]> base_dist();

#if !defined(LL_PLAT_A)
MCNAPI int& base_inited();
#endif

MCNAPI ::std::add_lvalue_reference_t<int const[29]> base_length();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> beginstr();

MCNAPI ::evp_cipher_st& bf_cbc();

MCNAPI ::evp_cipher_st& bf_cfb64();

MCNAPI ::evp_cipher_st& bf_ecb();

MCNAPI ::bf_key_st& bf_init();

MCNAPI ::evp_cipher_st& bf_ofb();

MCNAPI ::ASN1_PRIMITIVE_FUNCS_st& bignum_pf();

MCNAPI void*& bio_lookup_lock();

MCNAPI uint& bio_type_init();

MCNAPI void*& bio_type_lock();
#endif

MCNAPI ::std::add_lvalue_reference_t<char[1025]> bit_string();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar[8]> bitmask_end_values();

MCNAPI ::std::add_lvalue_reference_t<uchar[8]> bitmask_start_values();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[19]> bl_order();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[8]> blake2b_IV();

MCNAPI ::evp_md_st& blake2b_md();

MCNAPI ::std::add_lvalue_reference_t<uchar const[12][16]> blake2b_sigma();

MCNAPI ::std::add_lvalue_reference_t<uint const[8]> blake2s_IV();

MCNAPI ::evp_md_st& blake2s_md();

MCNAPI ::std::add_lvalue_reference_t<uchar const[10][16]> blake2s_sigma();

MCNAPI ::bignum_st const& bn_generator_19();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[1]> bn_generator_19_value();

MCNAPI ::bignum_st const& bn_generator_2();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[1]> bn_generator_2_value();

MCNAPI ::bignum_st const& bn_generator_5();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[1]> bn_generator_5_value();

MCNAPI ::bignum_st const& bn_group_1024();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[16]> bn_group_1024_value();

MCNAPI ::bignum_st const& bn_group_1536();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[24]> bn_group_1536_value();

MCNAPI ::bignum_st const& bn_group_2048();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> bn_group_2048_value();

MCNAPI ::bignum_st const& bn_group_3072();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[48]> bn_group_3072_value();

MCNAPI ::bignum_st const& bn_group_4096();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[64]> bn_group_4096_value();

MCNAPI ::bignum_st const& bn_group_6144();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[96]> bn_group_6144_value();

MCNAPI ::bignum_st const& bn_group_8192();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[128]> bn_group_8192_value();

MCNAPI int& bn_limit_bits();

MCNAPI int& bn_limit_bits_high();

MCNAPI int& bn_limit_bits_low();

MCNAPI int& bn_limit_bits_mont();

MCNAPI int& bn_limit_num();

MCNAPI int& bn_limit_num_high();

MCNAPI int& bn_limit_num_low();

MCNAPI int& bn_limit_num_mont();

MCNAPI ::std::add_lvalue_reference_t<::evp_pbe_st const[29]> builtin_pbe();

MCNAPI int& call_malloc_debug();

MCNAPI ::evp_cipher_st& camellia_128_cbc();

MCNAPI ::evp_cipher_st& camellia_128_cfb();

MCNAPI ::evp_cipher_st& camellia_128_cfb1();

MCNAPI ::evp_cipher_st& camellia_128_cfb8();

MCNAPI ::evp_cipher_st& camellia_128_ctr();

MCNAPI ::evp_cipher_st& camellia_128_ecb();

MCNAPI ::evp_cipher_st& camellia_128_ofb();

MCNAPI ::evp_cipher_st& camellia_192_cbc();

MCNAPI ::evp_cipher_st& camellia_192_cfb();

MCNAPI ::evp_cipher_st& camellia_192_cfb1();

MCNAPI ::evp_cipher_st& camellia_192_cfb8();

MCNAPI ::evp_cipher_st& camellia_192_ctr();

MCNAPI ::evp_cipher_st& camellia_192_ecb();

MCNAPI ::evp_cipher_st& camellia_192_ofb();

MCNAPI ::evp_cipher_st& camellia_256_cbc();

MCNAPI ::evp_cipher_st& camellia_256_cfb();

MCNAPI ::evp_cipher_st& camellia_256_cfb1();

MCNAPI ::evp_cipher_st& camellia_256_cfb8();

MCNAPI ::evp_cipher_st& camellia_256_ctr();

MCNAPI ::evp_cipher_st& camellia_256_ecb();

MCNAPI ::evp_cipher_st& camellia_256_ofb();

MCNAPI ::std::add_lvalue_reference_t<::ENGINE_CMD_DEFN_st const[15]> capi_cmd_defns();

MCNAPI ::dsa_method*& capi_dsa_method();

MCNAPI int& capi_idx();

MCNAPI ::rsa_meth_st*& capi_rsa_method();

MCNAPI int const& case_change();
#endif

MCNAPI ::std::add_lvalue_reference_t<ushort const[58]> case_conv_ext();

MCNAPI ::std::add_lvalue_reference_t<uint const[378]> case_conv_table1();

MCNAPI ::std::add_lvalue_reference_t<uchar const[378]> case_conv_table2();

#if !defined(LL_PLAT_A)
MCNAPI ::evp_cipher_st& cast5_cbc();

MCNAPI ::evp_cipher_st& cast5_cfb64();

MCNAPI ::evp_cipher_st& cast5_ecb();

MCNAPI ::evp_cipher_st& cast5_ofb();

MCNAPI ::ASN1_PRIMITIVE_FUNCS_st& cbignum_pf();

MCNAPI int& cert_capi_idx();

MCNAPI ::evp_cipher_st& chacha20();

MCNAPI ::evp_cipher_st& chacha20_poly1305();
#endif

MCNAPI ::std::add_lvalue_reference_t<ushort const[3]> char_range_d();

MCNAPI ::std::add_lvalue_reference_t<ushort const[21]> char_range_s();

MCNAPI ::std::add_lvalue_reference_t<ushort const* const[3]> char_range_table();

MCNAPI ::std::add_lvalue_reference_t<ushort const[9]> char_range_w();

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& char_two_def_tt();

MCNAPI ::std::add_lvalue_reference_t<ushort const[128]> char_type();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_st const[76]> cipher_aliases();

MCNAPI ::st_engine_table*& cipher_table();

MCNAPI ::stack_st_ENGINE_CLEANUP_ITEM*& cleanup_stack();

MCNAPI ::evp_pkey_asn1_method_st& cmac_asn1_meth();

MCNAPI ::evp_pkey_method_st& cmac_pkey_meth();

MCNAPI ::ASN1_TEMPLATE_st& cms_default_tt();

MCNAPI ::X509V3_CONF_METHOD_st& conf_lhash_method();

MCNAPI ::ossl_init_settings_st const*& conf_settings();

MCNAPI uint& config();

MCNAPI int& config_inited();
#endif

MCNAPI ::std::add_lvalue_reference_t<::config_s const[10]> configuration_table();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[256]> crc_big_table();

MCNAPI ::std::add_lvalue_reference_t<uint const[4][256]> crc_braid_big_table();

MCNAPI ::std::add_lvalue_reference_t<uint const[4][256]> crc_braid_table();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[8][256]> crc_braid_table();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[256]> crc_table();

MCNAPI ::std::add_lvalue_reference_t<::BIT_STRING_BITNAME_st[11]> crl_reasons();
#endif

MCNAPI ::srtp_crypto_kernel_t& crypto_kernel();

#if !defined(LL_PLAT_A)
MCNAPI uint& ctxkey();

MCNAPI ::std::add_lvalue_reference_t<ushort const[128]> ctype_char_map();

MCNAPI ::std::add_lvalue_reference_t<::curve448_point_s const[1]> curve448_point_identity();

MCNAPI ::curve448_precomputed_s const*& curve448_precomputed_base();

MCNAPI ::curve448_precomputed_s& curve448_precomputed_base_table();

MCNAPI ::std::add_lvalue_reference_t<::curve448_scalar_s const[1]> curve448_scalar_one();

MCNAPI ::std::add_lvalue_reference_t<::curve448_scalar_s const[1]> curve448_scalar_zero();

MCNAPI ::std::add_lvalue_reference_t<::niels_s const (*)[1]> curve448_wnaf_base();

MCNAPI ::std::add_lvalue_reference_t<::niels_s const[32][1]> curve448_wnaf_base_table();

MCNAPI ::std::add_lvalue_reference_t<::_ec_list_element_st const[82]> curve_list();

MCNAPI ::std::add_lvalue_reference_t<int const[10]> d();

MCNAPI ::std::add_lvalue_reference_t<int const[10]> d2();

MCNAPI ::evp_cipher_st& d_xcbc_cipher();

MCNAPI ::std::add_lvalue_reference_t<uchar const[128]> data_ascii2bin();

MCNAPI ::std::add_lvalue_reference_t<uchar const[65]> data_bin2ascii();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[22]> day_names();

MCNAPI ::std::add_lvalue_reference_t<uint const[2][12]> daysUntilMonthTable();

MCNAPI ::std::add_lvalue_reference_t<uint const[64]> daysUntilYearTable();

#if !defined(LL_PLAT_A)
MCNAPI ::std::mutex& debugUtilMutex();

MCNAPI ::JSMallocFunctions& def_malloc_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::JSMallocFunctions const& def_malloc_funcs();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[4]> def_xG();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[4]> def_yG();

MCNAPI ::conf_method_st*& default_CONF_method();

MCNAPI ::dh_method const*& default_DH_method();

MCNAPI ::dsa_method const*& default_DSA_method();

MCNAPI ::dso_meth_st*& default_DSO_meth();

MCNAPI ::rand_meth_st const*& default_RAND_meth();

MCNAPI ::rsa_meth_st const*& default_RSA_meth();

MCNAPI ::ui_method_st const*& default_UI_meth();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> default_aiv();

MCNAPI ::x509_crl_method_st const*& default_crl_method();

MCNAPI ::ec_key_method_st const*& default_ec_key_meth();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> default_iv();

MCNAPI ::conf_method_st& default_method();

MCNAPI ::asn1_pctx_st& default_pctx();

MCNAPI ::std::add_lvalue_reference_t<::X509_VERIFY_PARAM_st const[5]> default_table();

MCNAPI ::std::add_lvalue_reference_t<int (*)(int, ::x509_st*, int)> default_trust();

MCNAPI ::std::add_lvalue_reference_t<uchar const[64]> default_zeros();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[68]> deflate_copyright();

#if !defined(LL_PLAT_A)
MCNAPI ::evp_cipher_st& des3_wrap();

MCNAPI ::evp_cipher_st& des_cbc();

MCNAPI ::evp_cipher_st& des_cfb1();

MCNAPI ::evp_cipher_st& des_cfb64();

MCNAPI ::evp_cipher_st& des_cfb8();

MCNAPI ::evp_cipher_st& des_ecb();

MCNAPI ::evp_cipher_st& des_ede3_cbc();

MCNAPI ::evp_cipher_st& des_ede3_cfb1();

MCNAPI ::evp_cipher_st& des_ede3_cfb64();

MCNAPI ::evp_cipher_st& des_ede3_cfb8();

MCNAPI ::evp_cipher_st& des_ede3_ecb();

MCNAPI ::evp_cipher_st& des_ede3_ofb();

MCNAPI ::evp_cipher_st& des_ede_cbc();

MCNAPI ::evp_cipher_st& des_ede_cfb64();

MCNAPI ::evp_cipher_st& des_ede_ecb();

MCNAPI ::evp_cipher_st& des_ede_ofb();

MCNAPI ::evp_cipher_st& des_ofb();

MCNAPI ::std::add_lvalue_reference_t<uint const[8][64]> des_skb();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[16]> dh1024_160_g();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[16]> dh1024_160_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[3]> dh1024_160_q();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> dh2048_224_g();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> dh2048_224_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[4]> dh2048_224_q();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> dh2048_256_g();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> dh2048_256_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[4]> dh2048_256_q();

MCNAPI ::evp_pkey_asn1_method_st& dh_asn1_meth();

MCNAPI ::dh_method& dh_ossl();

MCNAPI ::evp_pkey_method_st& dh_pkey_meth();

MCNAPI ::st_engine_table*& dh_table();

MCNAPI ::evp_pkey_asn1_method_st& dhx_asn1_meth();

MCNAPI ::evp_pkey_method_st& dhx_pkey_meth();

MCNAPI ::st_engine_table*& digest_table();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[36]> digits();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[35]> digits_per_limb_table();

MCNAPI uint& disabled_auth_mask();

MCNAPI uint& disabled_enc_mask();

MCNAPI uint& disabled_mac_mask();

MCNAPI uint& disabled_mkey_mask();
#endif

MCNAPI ::std::unordered_map<int, ::std::string> const& discoveryEnvironmentLabels();

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::DiscoveryEnvironment> const& discoveryEnvironmentStrings();
#endif

MCNAPI ::std::unordered_map<::DiscoveryEnvironment, ::std::string> const& discoveryEnvironments();

#if !defined(LL_PLAT_A)
MCNAPI int& do_bio_lookup_init_ossl_ret_();

MCNAPI int& do_bio_type_init_ossl_ret_();

MCNAPI int& do_engine_lock_init_ossl_ret_();

MCNAPI int& do_err_strings_init_ossl_ret_();

MCNAPI int& do_ex_data_init_ossl_ret_();

MCNAPI int& do_load_builtin_compressions_ossl_ret_();

MCNAPI int& do_rand_drbg_init_ossl_ret_();

MCNAPI int& do_rand_init_ossl_ret_();

MCNAPI int& do_registry_init_ossl_ret_();

MCNAPI int& do_store_init_ossl_ret_();

MCNAPI ::rand_drbg_method_st& drbg_ctr_meth();

MCNAPI ::std::add_lvalue_reference_t<::evp_pkey_asn1_method_st const[5]> dsa_asn1_meths();

MCNAPI int& dsa_capi_idx();

MCNAPI ::evp_pkey_method_st& dsa_pkey_meth();

MCNAPI ::st_engine_table*& dsa_table();

MCNAPI ::dso_meth_st& dso_meth_win32();

MCNAPI ::std::add_lvalue_reference_t<::version_info const[4]> dtls_version_table();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar[35]> dtoa_max_digits_table();

#if !defined(LL_PLAT_A)
MCNAPI int const& dummy_nid();
#endif

MCNAPI int const& dynamicPropertyThresholdMB();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ENGINE_CMD_DEFN_st const[8]> dynamic_cmd_defns();

MCNAPI int& dynamic_ex_data_idx();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::std::vector<::std::pair<::std::string, ::std::string>> const& earlierVersions();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::evp_pkey_method_st& ec_pkey_meth();

MCNAPI ::std::add_lvalue_reference_t<ushort const[5]> eccurves_default();

MCNAPI ::std::add_lvalue_reference_t<uchar const[3]> ecformats_default();

MCNAPI ::evp_pkey_asn1_method_st& eckey_asn1_meth();

MCNAPI ::std::add_lvalue_reference_t<::P256_POINT_AFFINE const[37][64]> ecp_nistz256_precomputed();

MCNAPI ::evp_pkey_asn1_method_st& ecx25519_asn1_meth();

MCNAPI ::evp_pkey_method_st& ecx25519_pkey_meth();

MCNAPI ::evp_pkey_asn1_method_st& ecx448_asn1_meth();

MCNAPI ::evp_pkey_method_st& ecx448_pkey_meth();

MCNAPI ::evp_pkey_asn1_method_st& ed25519_asn1_meth();

MCNAPI ::evp_pkey_method_st& ed25519_pkey_meth();

MCNAPI ::evp_pkey_asn1_method_st& ed448_asn1_meth();

MCNAPI ::evp_pkey_method_st& ed448_pkey_meth();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> endstr();

MCNAPI uint& engine_capi();

MCNAPI char const*& engine_capi_id();

MCNAPI char const*& engine_capi_name();

MCNAPI ::engine_st*& engine_dyn_list_head();

MCNAPI ::engine_st*& engine_dyn_list_tail();

MCNAPI uint& engine_dynamic();

MCNAPI char const*& engine_dynamic_id();

MCNAPI char const*& engine_dynamic_name();

MCNAPI char const*& engine_e_rdrand_id();

MCNAPI char const*& engine_e_rdrand_name();

MCNAPI ::engine_st*& engine_list_head();

MCNAPI ::engine_st*& engine_list_tail();

MCNAPI uint& engine_lock_init();

MCNAPI uint& engine_openssl();

MCNAPI char const*& engine_openssl_id();

MCNAPI char const*& engine_openssl_name();

MCNAPI uint& engine_padlock();

MCNAPI uint& engine_rdrand();

MCNAPI ::std::add_lvalue_reference_t<uint[]> englishCharacterFrequencies();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint[256]> englishCharacterFrequencies();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int& err_do_init_ossl_ret_();

MCNAPI uint& err_init();

MCNAPI uint& err_string_init();

MCNAPI void*& err_string_lock();

MCNAPI uint& err_thread_local();

MCNAPI int& error_loaded();

MCNAPI ::std::add_lvalue_reference_t<::ex_callbacks_st[16]> ex_data();

MCNAPI uint& ex_data_init();

MCNAPI void*& ex_data_lock();

MCNAPI ::std::add_lvalue_reference_t<::extensions_definition_st const[26]> ext_defs();

MCNAPI ::stack_st_X509V3_EXT_METHOD*& ext_list();

MCNAPI ::std::add_lvalue_reference_t<int[3]> ext_nid_list();

MCNAPI int*& ext_nids();

MCNAPI ::srtp_auth_type_t& external_hmac();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_type_t const& external_hmac();
#endif

MCNAPI ::std::add_lvalue_reference_t<int const[19]> extra_blbits();

MCNAPI ::std::add_lvalue_reference_t<int const[30]> extra_dbits();

MCNAPI ::std::add_lvalue_reference_t<int const[29]> extra_lbits();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[32]> ffdhe2048_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[48]> ffdhe3072_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[64]> ffdhe4096_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[96]> ffdhe6144_p();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[128]> ffdhe8192_p();

MCNAPI ::ASN1_TEMPLATE_st& fieldID_def_tt();

MCNAPI ::std::add_lvalue_reference_t<::file_handler_st const* [7]> file_handlers();

MCNAPI ::ossl_store_loader_st& file_loader();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> fixed_invtbl8();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<void (*)(void*, char const*, int)> free_impl();

MCNAPI int& free_type();
#endif

MCNAPI ::std::add_lvalue_reference_t<::std::string const[12]> fullMonthStrings();

MCNAPI ::std::add_lvalue_reference_t<ushort const[4]> func_kind_to_class_id();

#if !defined(LL_PLAT_A)
MCNAPI ::engine_st*& funct_ref();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::std::vector<::std::string>& gAreaFilters();
#endif

MCNAPI ::SubChunkDelayedDeleter<::SubChunkStorage<::Biome>>& gBiomeChunkGC();

MCNAPI ::SubChunkDelayedDeleter<::SubChunkStorage<::Block>>& gBlockStorageGC();

#if defined(LL_PLAT_S)
MCNAPI ::std::string const& gDedicatedServerVersionBuildString();
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::InternalTaskGroup& gInternalTaskGroup();

MCNAPI ::SubChunkDelayedDeleter<::SubChunkBrightnessStorage>& gLightStorageGC();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::ChunkPos> const& gPrimaryClientTickingChunksOffsetList();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::std::vector<::std::string>& gPriorityFilters();

MCNAPI ::_tlgProvider_t const* const& g_hTraceLoggingProvider();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(uint64, uint)> g_memAllocFunc();

MCNAPI ::std::add_lvalue_reference_t<void (*)(void*, uint)> g_memFreeFunc();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[3]> g_probable_mtu();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::HCTraceImplArea& g_traceHTTPCLIENT();

MCNAPI ::HCTraceImplArea& g_traceWEBSOCKET();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::_RTL_CONDITION_VARIABLE& g_tss_cv();

MCNAPI ::_RTL_SRWLOCK& g_tss_srw();

MCNAPI void*& global_engine_lock();

MCNAPI uint& global_mask();

MCNAPI ::evp_pkey_method_st& hkdf_pkey_meth();

MCNAPI ::evp_pkey_asn1_method_st& hmac_asn1_meth();

MCNAPI ::evp_pkey_method_st& hmac_pkey_meth();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> hrrrandom();

MCNAPI ::evp_cipher_st& idea_cbc();

MCNAPI ::evp_cipher_st& idea_cfb64();

MCNAPI ::evp_cipher_st& idea_ecb();

MCNAPI ::evp_cipher_st& idea_ofb();

MCNAPI ::std::add_lvalue_reference_t<::implementation[1]> implementations();

MCNAPI uint64& implementations_size();

MCNAPI ::in6_addr& in6addr_any();

MCNAPI ::in6_addr& in6addr_loopback();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[47]> inflate_copyright();

#if !defined(LL_PLAT_A)
MCNAPI void*& init_lock();

MCNAPI ::stack_st_ENGINE*& initialized_engines();

MCNAPI ::stack_st_CONF_IMODULE*& initialized_modules();

MCNAPI ::x509_crl_method_st& int_crl_meth();

MCNAPI int& int_err_library_number();

MCNAPI ::lhash_st_ERR_STRING_DATA*& int_error_hash();

MCNAPI char const*& int_no_description();

MCNAPI int& internal_static_hack();

MCNAPI int volatile& intr_signal();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<float[256]> inverse_db_table();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int& is_a_tty();

MCNAPI bool& is_initialized_as_dll();

MCNAPI ::JSClassExoticMethods& js_arguments_exotic_methods();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods const& js_arguments_exotic_methods();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_array_buffer_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_array_buffer_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[4]> js_array_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_array_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[39]> js_array_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSClassShortDef const[9]> js_async_class_def();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_async_from_sync_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_async_function_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_async_generator_function_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[4]> js_async_generator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_async_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<char const[2058]> js_atom_init();

MCNAPI ::std::add_lvalue_reference_t<::JSValue (*[3])(::JSContext*, ::JSObject*, uint, void*)> js_autoinit_func_table();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_bigint_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_bigint_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_boolean_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[24]> js_dataview_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_date_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[47]> js_date_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_error_proto_funcs();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::JSClassShortDef const[1]> js_finrec_class_def();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_finrec_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[7]> js_function_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_generator_function_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[4]> js_generator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[14]> js_global_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_json_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_json_obj();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_map_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_map_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[12]> js_map_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<uchar const[6]> js_map_proto_funcs_count();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const* const[6]> js_map_proto_funcs_ptr();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[44]> js_math_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_math_obj();

#if !defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods& js_module_ns_exotic_methods();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods const& js_module_ns_exotic_methods();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[14]> js_number_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[6]> js_number_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[24]> js_object_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[11]> js_object_proto_funcs();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[10]> js_pow_dec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[20]> js_pow_dec();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[8]> js_promise_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[4]> js_promise_proto_funcs();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::JSClassShortDef const[1]> js_proxy_class_def();

MCNAPI ::JSClassExoticMethods& js_proxy_exotic_methods();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods const& js_proxy_exotic_methods();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_proxy_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[14]> js_reflect_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_reflect_obj();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_regexp_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[18]> js_regexp_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_regexp_string_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_set_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[11]> js_set_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_shared_array_buffer_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_shared_array_buffer_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSClassShortDef const[43]> js_std_class_def();

#if !defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods& js_string_exotic_methods();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::JSClassExoticMethods const& js_string_exotic_methods();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_string_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_string_iterator_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[52]> js_string_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[1]> js_string_proto_normalize();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_symbol_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[5]> js_symbol_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[3]> js_typed_array_base_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[36]> js_typed_array_base_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[5]> js_weak_map_proto_funcs();

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[4]> js_weak_set_proto_funcs();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::JSClassShortDef const[1]> js_weakref_class_def();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSCFunctionListEntry const[2]> js_weakref_proto_funcs();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ge_precomp const[32][8]> k25519Precomp();

MCNAPI int64 const& kBottom21Bits();

MCNAPI int64 const& kBottom25Bits();

MCNAPI int64 const& kBottom26Bits();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> kByteExtensionTable();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[765]>
kCertificateWithFingerprint_02ed0eb28c14da45165c566791700d6451d7fb56f0b2ab1d3b8eb070e56edff5_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[848]>
kCertificateWithFingerprint_0376ab1d54c5f9803ce4b2e201a0ee7eef7b57b636e8a93c9b8d4860c96f5fa7_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[848]>
kCertificateWithFingerprint_0a81ec5a929777f145904af38d5d509f66b5e2c58fcdb531058b0e17f3f0b41b_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1057]>
kCertificateWithFingerprint_0c2cd63df7806fa399ede809116b575bf87989f06518f9808c860503178baf66_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1043]>
kCertificateWithFingerprint_1465fa205397b876faa6f0a9958e5590e40fcc7faa4fb7c2c8677521fb5fb658_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[891]>
kCertificateWithFingerprint_16af57a9f676b0ab126095aa5ebadef22ab31119d644ac95cd4b93dbf3f26aeb_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[653]>
kCertificateWithFingerprint_1793927a0614549789adce2f8f34f7f0b66d0f3ae3a3b84d21ec15dbba4fadc7_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[546]>
kCertificateWithFingerprint_179fbc148a3dd00fd24ea13458cc43bfa7f59c8182d783a513f6ebec100c8924_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1415]>
kCertificateWithFingerprint_2cabeafe37d06ca22aba7391c0033d25982952c453647349763a3ab5ad6ccf69_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[993]>
kCertificateWithFingerprint_2ce1cb0bf9d2f9e102993fbe215152c3b2dd0cabde1c68e5319b839154dbb7f5_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[579]>
kCertificateWithFingerprint_31ad6648f8104138c738f39ea4320133393e3a18cc02296ef97c2ac9ef6731d0_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[525]>
kCertificateWithFingerprint_349dfa4058c5e263123b398ae795573c4e1313c83fe68f93556cd5e8031b3c7d_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[525]>
kCertificateWithFingerprint_34d8a73ee208d9bcdb0d956520934b4e40e69482596e8b6f73c8426b010a6f48_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[955]>
kCertificateWithFingerprint_3e9099b5015e8f486c00bcea9d111ee721faba355a89bcf1df69561e3dc6325c_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[947]>
kCertificateWithFingerprint_4348a0e9444c78cb265e058d5e8944b4d84f9662bd26db257f8934a443c70161_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1090]>
kCertificateWithFingerprint_43df5774b03e7fef5fe40d931a7bedf1bb2e6b42738c4e6d3841103d3aa7f339_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[969]>
kCertificateWithFingerprint_45140b3247eb9cc8c5b4f0d7b53091f73292089e6e5a63e2749dd3aca9198eda_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[659]>
kCertificateWithFingerprint_4ff460d54b9c86dabfbcfc5712e0400d2bed3fbc4d4fbdaa86e06adcd2a9ad7a_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1500]>
kCertificateWithFingerprint_52f0e1c4e58ec629291b60317f074671b85d7ea80d5b07273463534b32b40234_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1428]>
kCertificateWithFingerprint_552f7bdcf1a7af9e6ce672017f4f12abf77240c78e761ac203d1d9d20ac89988_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1070]>
kCertificateWithFingerprint_6dc47172e01cbcb0bf62580d895fe2b8ac9ad4f873801e0c10b9c837d21eb177_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1354]>
kCertificateWithFingerprint_70a73f7f376b60074248904534b11482d5bf0e698ecc498df52577ebf2e93b9a_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1173]>
kCertificateWithFingerprint_73c176434f1bc6d5adf45b0e76e727287c8de57616c1e6e6141a2b2cbc7d8e4c_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[969]>
kCertificateWithFingerprint_7431e5f4c3c1ce4690774f0b61e05440883ba9a01ed00ba6abd7806ed3b118cf_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[922]>
kCertificateWithFingerprint_7d05ebb682339f8c9451ee094eebfefa7953a114edb2f44949452fab7d2fc185_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[586]>
kCertificateWithFingerprint_7e37cb8b4c47090cab36551ba6f45db840680fba166a952db100717f43053fc2_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1371]>
kCertificateWithFingerprint_8d25cd97229dbf70356bda4eb3cc734031e24cf00fafcfd32dc76eb5841c7ea8_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[480]>
kCertificateWithFingerprint_b085d70b964f191a73e4af0d54ae7a0e07aafdaf9b71dd0862138ab7325a24a2_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[514]>
kCertificateWithFingerprint_bd71fdf6da97e4cf62d1647add2581b07d79adf8397eb4ecba9c5e8488821423_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1028]>
kCertificateWithFingerprint_c3846bf24b9e93ca64274c0ec67c1ecc5e024ffcacd2d74019350e81fe546ae4_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[914]>
kCertificateWithFingerprint_cb3ccbb76031e5e0138f8dd39a23f9de47ffc35e43c1144cea27d46a5ab1cb5f_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[867]>
kCertificateWithFingerprint_cbb522d7b7f127ad6a0113865bdf1cd4102e7d0759af635a7cf4720dc963c53b_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1078]>
kCertificateWithFingerprint_d7a7a0fb5d7e2731d771e9484ebcdef71d5f0c3e0a2948782bc83ee0ea699ef4_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1371]>
kCertificateWithFingerprint_d947432abde7b7fa90fc2e6b59101b1280e0e1c7e4e40fa3c6887fff57a7f4cf_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1506]>
kCertificateWithFingerprint_e793c9b02fd8aa13e21c31228accb08119643b749c898964b1746d46c3d4cbd2_certificate();

MCNAPI ::std::add_lvalue_reference_t<uchar const[889]>
kCertificateWithFingerprint_ebd41040e4bb3ec742c9e381d31ef2a41a48b6685c96e7cef3c1df6cd4331c99_certificate();

#if !defined(LL_PLAT_A)
MCNAPI int const& kDefaultDelay();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kDither565_4x4();

MCNAPI ::std::string_view& kDtlsSrtpExporterLabel();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[35]> kExternalHmacDescription();

MCNAPI ::std::add_lvalue_reference_t<uchar const[10]> kExternalHmacFakeTag();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t& kExternalHmacTestCase0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t const& kExternalHmacTestCase0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> kExternalHmacTestCase0Data();

MCNAPI ::std::add_lvalue_reference_t<uchar const[20]> kExternalHmacTestCase0Key();

#if defined(LL_PLAT_S)
MCNAPI ::std::map<::std::string, int> const& kNames();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::std::string_view[8]> kRTCErrorDetailTypeNames();

MCNAPI ::std::add_lvalue_reference_t<::std::string_view[12]> kRTCErrorTypeNames();

MCNAPI ::std::add_lvalue_reference_t<uchar const* const[36]> kSSLCertCertificateList();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint64 const[36]> kSSLCertCertificateSizeList();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kShuffleMaskABGRToARGB();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kShuffleMaskAR64ToAB64();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kShuffleMaskBGRAToARGB();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kShuffleMaskRGBAToARGB();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> kStrideExtensionTable0();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> kStrideExtensionTable1();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> kStrideExtensionTable2();

MCNAPI ::std::add_lvalue_reference_t<uint const[256]> kStrideExtensionTable3();

MCNAPI int64 const& kTop38Bits();

MCNAPI int64 const& kTop39Bits();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::YuvConstants const& kYuv2020Constants();

MCNAPI ::YuvConstants const& kYuvF709Constants();

MCNAPI ::YuvConstants const& kYuvH709Constants();

MCNAPI ::YuvConstants const& kYuvI601Constants();

MCNAPI ::YuvConstants const& kYuvJPEGConstants();

MCNAPI ::YuvConstants const& kYuvV2020Constants();

MCNAPI ::YuvConstants const& kYvu2020Constants();

MCNAPI ::YuvConstants const& kYvuF709Constants();

MCNAPI ::YuvConstants const& kYvuH709Constants();

MCNAPI ::YuvConstants const& kYvuI601Constants();

MCNAPI ::YuvConstants const& kYvuJPEGConstants();

MCNAPI ::YuvConstants const& kYvuV2020Constants();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> key_table();

MCNAPI ::std::add_lvalue_reference_t<::BIT_STRING_BITNAME_st[10]> key_usage_type_table();

MCNAPI ::std::add_lvalue_reference_t<::SRP_gN_st[7]> knowngN();

MCNAPI ::sigalg_lookup_st& legacy_rsa_sigalg();

MCNAPI int& lib_code();

MCNAPI ::std::add_lvalue_reference_t<uint const[1186]> ln_objs();

MCNAPI uint& load_crypto_nodelete();

MCNAPI uint& load_crypto_strings();

MCNAPI int& load_crypto_strings_inited();

MCNAPI ::lhash_st_OSSL_STORE_LOADER*& loader_register();

MCNAPI ::DurationFieldKeys const& localizedAbbreviated1CharKeys();

MCNAPI ::DurationFieldKeys const& localizedAbbreviated3CharKeys();

MCNAPI ::DurationFieldKeys const& localizedNotAbbreviatedCharKeys();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> lre_ctype_bits();

MCNAPI ::std::add_lvalue_reference_t<int const[9][2]> mColorVariations();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<void* (*)(uint64, char const*, int)> malloc_impl();

MCNAPI ::rand_drbg_st*& master_drbg();

MCNAPI uint& master_reseed_interval();

MCNAPI int64& master_reseed_time_interval();
#endif

MCNAPI ::std::add_lvalue_reference_t<short const[35]> max_exponent();

#if !defined(LL_PLAT_A)
MCNAPI int const& max_nodes();

MCNAPI ::evp_md_st& md4_md();

MCNAPI ::evp_md_st& md5_md();

MCNAPI ::evp_md_st& md5_sha1_md();

MCNAPI ::evp_md_st& mdc2_md();

MCNAPI ::bio_method_st& mem_method();

MCNAPI ::bio_method_st& methods_asn1();

MCNAPI ::bio_method_st& methods_b64();

MCNAPI ::bio_method_st& methods_buffer();

MCNAPI ::bio_method_st& methods_enc();

MCNAPI ::bio_method_st& methods_filep();

MCNAPI ::bio_method_st& methods_md();

MCNAPI ::bio_method_st& methods_sockp();
#endif

MCNAPI ::std::add_lvalue_reference_t<short const[35]> min_exponent();

#if !defined(LL_PLAT_A)
MCNAPI int const& min_nodes();

MCNAPI ::std::add_lvalue_reference_t<int const[5]> minbits_table();
#endif

MCNAPI ::srtp_debug_module_t& mod_srtp();

#if !defined(LL_PLAT_A)
MCNAPI ::_onexit_table_t& module_local_at_quick_exit_table();

MCNAPI ::_onexit_table_t& module_local_atexit_table();

MCNAPI bool& module_local_atexit_table_initialized();
#endif

MCNAPI ::std::add_lvalue_reference_t<::std::string const[12]> monthStrings();

MCNAPI ::std::add_lvalue_reference_t<int const[12]> month_days();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> month_names();

MCNAPI ::std::add_lvalue_reference_t<uint const[35]> mul_log2_radix_table();

#if !defined(LL_PLAT_A)
MCNAPI ::evp_cipher_st& n_cipher();

MCNAPI ::stack_st_NAME_FUNCS*& name_funcs_stack();

MCNAPI ::lhash_st_OBJ_NAME*& names_lh();

MCNAPI int& names_type_num();

MCNAPI ::std::add_lvalue_reference_t<char const* const[8]> native_error_name();

MCNAPI ::X509V3_CONF_METHOD_st& nconf_method();

MCNAPI int& new_nid();

MCNAPI ::std::add_lvalue_reference_t<::tls_group_info_st const[30]> nid_list();

MCNAPI ::std::add_lvalue_reference_t<::asn1_object_st const[1195]> nid_objs();

MCNAPI ::std::add_lvalue_reference_t<::EC_NIST_NAME[15]> nist_curves();

MCNAPI ::std::add_lvalue_reference_t<::BIT_STRING_BITNAME_st[9]> ns_cert_type_table();

MCNAPI ::evp_md_st& null_md();
#endif

#if defined(LL_PLAT_S)
MCNAPI ::bio_method_st& null_method();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int& o_names_init_ossl_ret_();

MCNAPI void*& obj_lock();

MCNAPI ::std::add_lvalue_reference_t<uint const[1071]> obj_objs();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> odd_parity();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar[4]> ogg_page_header();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[40]> one();
#endif

MCNAPI ::std::add_lvalue_reference_t<::JSOpCode const[268]> opcode_info();

#if !defined(LL_PLAT_A)
MCNAPI int& openssl_configured();

MCNAPI ::dsa_method& openssl_dsa_meth();

MCNAPI ::ec_key_method_st& openssl_ec_key_method();

MCNAPI ::zip_win32_file_operations& ops_utf16();

MCNAPI ::zip_source_file_operations& ops_win32_read();

MCNAPI int& ossl_init_add_all_ciphers_ossl_ret_();

MCNAPI int& ossl_init_add_all_digests_ossl_ret_();

MCNAPI int& ossl_init_async_ossl_ret_();

MCNAPI int& ossl_init_base_ossl_ret_();

MCNAPI int& ossl_init_config_ossl_ret_();

MCNAPI int& ossl_init_engine_capi_ossl_ret_();

MCNAPI int& ossl_init_engine_dynamic_ossl_ret_();

MCNAPI int& ossl_init_engine_openssl_ossl_ret_();

MCNAPI int& ossl_init_engine_padlock_ossl_ret_();

MCNAPI int& ossl_init_engine_rdrand_ossl_ret_();

MCNAPI int& ossl_init_load_crypto_nodelete_ossl_ret_();

MCNAPI int& ossl_init_load_crypto_strings_ossl_ret_();

MCNAPI int& ossl_init_load_ssl_strings_ossl_ret_();

MCNAPI int& ossl_init_register_atexit_ossl_ret_();

MCNAPI int& ossl_init_ssl_base_ossl_ret_();

MCNAPI int& ossl_init_zlib_ossl_ret_();

MCNAPI ::std::add_lvalue_reference_t<char const[29]> ossl_pers_string();

MCNAPI ::ASN1_TEMPLATE_st& p7default_tt();

MCNAPI ::stack_st_X509_VERIFY_PARAM*& param_table();

MCNAPI ::file_handler_st& params_handler();

MCNAPI ::stack_st_EVP_PBE_CTL*& pbe_algs();

MCNAPI ::st_engine_table*& pkey_asn1_meth_table();

MCNAPI ::st_engine_table*& pkey_meth_table();

MCNAPI ::std::unordered_map<int, ::std::unordered_map<int, bool>> const& playerPermissionLayouts();

MCNAPI ::ASN1_TEMPLATE_st& policydefault_tt();

MCNAPI ::evp_pkey_asn1_method_st& poly1305_asn1_meth();

MCNAPI ::evp_pkey_method_st& poly1305_pkey_meth();

MCNAPI uint& poolkey();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::ContainerPopulationData const[5]> populationData();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<int (*)()> post_pgo_initializer();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[13]> pow5_inv_table();

MCNAPI ::std::add_lvalue_reference_t<uint const[17]> pow5_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> pow5h_table();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<int (*)()> pre_c_initializer();

MCNAPI ::std::add_lvalue_reference_t<void (*)()> pre_cpp_initializer();

MCNAPI ::std::add_lvalue_reference_t<::curve448_scalar_s const[1]> precomputed_scalarmul_adjustment();

MCNAPI ::std::add_lvalue_reference_t<ushort const[2048]> primes();

MCNAPI uint& private_drbg();

MCNAPI ::std::add_lvalue_reference_t<char[80]> prompt_string();

MCNAPI uint& public_drbg();

MCNAPI ::evp_cipher_st& r2_40_cbc_cipher();

MCNAPI ::evp_cipher_st& r2_64_cbc_cipher();

MCNAPI ::evp_cipher_st& r4_40_cipher();

MCNAPI ::evp_cipher_st& r4_cipher();

MCNAPI ::evp_cipher_st& r4_hmac_md5_cipher();

MCNAPI ::std::add_lvalue_reference_t<uint const[35]> radix_base_table();
#endif

MCNAPI ::std::add_lvalue_reference_t<void* (*)(uint64, char const*, uint)> rakMalloc_Ex();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(void*, uint64, char const*, uint)> rakRealloc_Ex();

#if !defined(LL_PLAT_A)
MCNAPI uint& rand_drbg_flags();

MCNAPI uint& rand_drbg_init();

MCNAPI int& rand_drbg_type();

MCNAPI uint const& rand_drbg_used_flags();

MCNAPI void*& rand_engine_lock();

MCNAPI uint& rand_init();

MCNAPI int& rand_inited();

MCNAPI ::rand_meth_st& rand_meth();

MCNAPI void*& rand_meth_lock();

MCNAPI int& rand_nonce_count();

MCNAPI void*& rand_nonce_lock();

MCNAPI ::st_engine_table*& rand_table();

MCNAPI ::evp_cipher_st& rc2_cbc();

MCNAPI ::evp_cipher_st& rc2_cfb64();

MCNAPI ::evp_cipher_st& rc2_ecb();

MCNAPI ::evp_cipher_st& rc2_ofb();

MCNAPI ::std::add_lvalue_reference_t<uint const[10]> rcon();

MCNAPI ::rand_meth_st& rdrand_meth();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(void*, uint64, char const*, int)> realloc_impl();

MCNAPI ::std::add_lvalue_reference_t<::BIT_STRING_BITNAME_st const[10]> reason_flags();

MCNAPI uint& register_atexit();

MCNAPI uint& registry_init();

MCNAPI void*& registry_lock();
#endif

MCNAPI ::std::add_lvalue_reference_t<::REOpCode const[29]> reopcode_info();

#if !defined(LL_PLAT_A)
MCNAPI ::evp_md_st& ripemd160_md();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[44]> rope_bucket_len();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<wchar_t const[54]> rsa_aes_cspname();

MCNAPI ::std::add_lvalue_reference_t<::evp_pkey_asn1_method_st const[2]> rsa_asn1_meths();

MCNAPI int& rsa_capi_idx();

MCNAPI ::std::add_lvalue_reference_t<wchar_t const[47]> rsa_enh_cspname();

MCNAPI ::rsa_meth_st& rsa_pkcs1_ossl_meth();

MCNAPI ::evp_pkey_method_st& rsa_pkey_meth();

MCNAPI ::evp_pkey_asn1_method_st& rsa_pss_asn1_meth();

MCNAPI ::evp_pkey_method_st& rsa_pss_pkey_meth();

MCNAPI ::st_engine_table*& rsa_table();

MCNAPI ::std::string const& sExpectedAudience();
#endif

MCNAPI ::std::atomic<double>& sMainThreadTaskTimeMs();

#if !defined(LL_PLAT_A)
MCNAPI ::entt::meta_type const& sVariantTemplateType();
#endif

MCNAPI ::std::atomic<double>& sWorkerTaskTimeMs();

#if defined(LL_PLAT_S)
MCNAPI bool& s_AsyncLibEnablePumpingWait();

MCNAPI ::std::atomic<uint>& s_AsyncLibGlobalStateCount();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::ASN1_TEMPLATE_st& safebag_default_tt();

MCNAPI ::std::add_lvalue_reference_t<void (*[32])(int)> savsig();

MCNAPI ::std::add_lvalue_reference_t<::curve448_scalar_s const[1]> sc_p();

MCNAPI ::std::add_lvalue_reference_t<::curve448_scalar_s const[1]> sc_r2();

MCNAPI ::evp_pkey_method_st& scrypt_pkey_meth();

MCNAPI ::bio_method_st& secmem_method();

MCNAPI ::evp_cipher_st& seed_cbc();

MCNAPI ::evp_cipher_st& seed_cfb128();

MCNAPI ::evp_cipher_st& seed_ecb();

MCNAPI ::evp_cipher_st& seed_ofb();

MCNAPI int& set_err_thread_local();

MCNAPI ::evp_md_st& sha1_md();

MCNAPI ::evp_md_st& sha224_md();

MCNAPI ::evp_md_st& sha256_md();

MCNAPI ::evp_md_st& sha384_md();

MCNAPI ::evp_md_st& sha512_224_md();

MCNAPI ::evp_md_st& sha512_256_md();

MCNAPI ::evp_md_st& sha512_md();

MCNAPI ::stack_st_nid_triple*& sig_app();

MCNAPI ::std::add_lvalue_reference_t<::sigalg_lookup_st const[26]> sigalg_lookup_tbl();

MCNAPI ::std::add_lvalue_reference_t<::nid_triple const[48]> sigoid_srt();

MCNAPI ::std::add_lvalue_reference_t<::nid_triple const* const[43]> sigoid_srt_xref();

MCNAPI ::stack_st_nid_triple*& sigx_app();

MCNAPI ::evp_pkey_asn1_method_st& siphash_asn1_meth();

MCNAPI ::evp_pkey_method_st& siphash_pkey_meth();

MCNAPI uint& slave_reseed_interval();

MCNAPI int64& slave_reseed_time_interval();

MCNAPI ::evp_pkey_asn1_method_st& sm2_asn1_meth();

MCNAPI ::evp_pkey_method_st& sm2_pkey_meth();

MCNAPI ::evp_md_st& sm3_md();

MCNAPI ::evp_cipher_st& sm4_cbc();

MCNAPI ::evp_cipher_st& sm4_cfb128();

MCNAPI ::evp_cipher_st& sm4_ctr_mode();

MCNAPI ::evp_cipher_st& sm4_ecb();

MCNAPI ::evp_cipher_st& sm4_ofb();

MCNAPI ::std::add_lvalue_reference_t<uint const[1186]> sn_objs();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7762]> so();

MCNAPI ::std::add_lvalue_reference_t<int const[10]> sqrtm1();

MCNAPI ::std::add_lvalue_reference_t<uchar const[128]> srpdata_ascii2bin();

MCNAPI ::std::add_lvalue_reference_t<uchar const[65]> srpdata_bin2ascii();

MCNAPI ::srtp_cipher_test_case_t& srtp_aes_gcm_128_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_gcm_128_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[20]> srtp_aes_gcm_128_test_case_0_aad();

MCNAPI ::std::add_lvalue_reference_t<uchar const[76]> srtp_aes_gcm_128_test_case_0_ciphertext();

MCNAPI ::std::add_lvalue_reference_t<uchar[12]> srtp_aes_gcm_128_test_case_0_iv();

MCNAPI ::std::add_lvalue_reference_t<uchar const[28]> srtp_aes_gcm_128_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar const[60]> srtp_aes_gcm_128_test_case_0_plaintext();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_gcm_128_test_case_0a();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_gcm_128_test_case_0a();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_gcm_256_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_gcm_256_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[20]> srtp_aes_gcm_256_test_case_0_aad();

MCNAPI ::std::add_lvalue_reference_t<uchar const[76]> srtp_aes_gcm_256_test_case_0_ciphertext();

MCNAPI ::std::add_lvalue_reference_t<uchar[12]> srtp_aes_gcm_256_test_case_0_iv();

MCNAPI ::std::add_lvalue_reference_t<uchar const[44]> srtp_aes_gcm_256_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar const[60]> srtp_aes_gcm_256_test_case_0_plaintext();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_gcm_256_test_case_0a();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_gcm_256_test_case_0a();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t& srtp_aes_icm_128();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t const& srtp_aes_icm_128();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[29]> srtp_aes_icm_128_description();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_icm_128_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_icm_128_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_128_test_case_0_ciphertext();

MCNAPI ::std::add_lvalue_reference_t<uchar const[30]> srtp_aes_icm_128_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar[16]> srtp_aes_icm_128_test_case_0_nonce();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_128_test_case_0_plaintext();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_icm_192_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_icm_192_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_192_test_case_0_ciphertext();

MCNAPI ::std::add_lvalue_reference_t<uchar const[38]> srtp_aes_icm_192_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar[16]> srtp_aes_icm_192_test_case_0_nonce();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_192_test_case_0_plaintext();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t& srtp_aes_icm_256();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t const& srtp_aes_icm_256();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[29]> srtp_aes_icm_256_description();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_aes_icm_256_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_aes_icm_256_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_256_test_case_0_ciphertext();

MCNAPI ::std::add_lvalue_reference_t<uchar const[46]> srtp_aes_icm_256_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar[16]> srtp_aes_icm_256_test_case_0_nonce();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> srtp_aes_icm_256_test_case_0_plaintext();

#if !defined(LL_PLAT_A)
MCNAPI ::_iobuf*& srtp_err_file();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(::srtp_err_reporting_level_t, char const*)> srtp_err_report_handler();

MCNAPI ::std::add_lvalue_reference_t<void (*)(::srtp_event_data_t*)> srtp_event_handler();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_auth_type_t& srtp_hmac();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_type_t const& srtp_hmac();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[35]> srtp_hmac_description();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t& srtp_hmac_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t const& srtp_hmac_test_case_0();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> srtp_hmac_test_case_0_data();

MCNAPI ::std::add_lvalue_reference_t<uchar const[20]> srtp_hmac_test_case_0_key();

MCNAPI ::std::add_lvalue_reference_t<uchar const[20]> srtp_hmac_test_case_0_tag();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::srtp_protection_profile_st[5]> srtp_known_profiles();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(::srtp_log_level_t, char const*, void*)> srtp_log_handler();

#if !defined(LL_PLAT_A)
MCNAPI void*& srtp_log_handler_data();
#endif

MCNAPI ::srtp_debug_module_t& srtp_mod_aes_icm();

MCNAPI ::srtp_debug_module_t& srtp_mod_alloc();

MCNAPI ::srtp_debug_module_t& srtp_mod_auth();

MCNAPI ::srtp_debug_module_t& srtp_mod_cipher();

MCNAPI ::srtp_debug_module_t& srtp_mod_crypto_kernel();

MCNAPI ::srtp_debug_module_t& srtp_mod_hmac();

MCNAPI ::srtp_debug_module_t& srtp_mod_sha1();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_auth_type_t& srtp_null_auth();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_type_t const& srtp_null_auth();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[29]> srtp_null_auth_description();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t& srtp_null_auth_test_case_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_auth_test_case_t const& srtp_null_auth_test_case_0();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t& srtp_null_cipher();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_type_t const& srtp_null_cipher();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[12]> srtp_null_cipher_description();

#if !defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t& srtp_null_cipher_test_0();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::srtp_cipher_test_case_t const& srtp_null_cipher_test_0();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_st[164]> ssl3_ciphers();

MCNAPI ::std::add_lvalue_reference_t<uchar const[48]> ssl3_pad_1();

MCNAPI ::std::add_lvalue_reference_t<uchar const[48]> ssl3_pad_2();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_st[2]> ssl3_scsvs();

MCNAPI ::ssl3_enc_method& ssl3_undef_enc_method();

MCNAPI uint& ssl_base();

MCNAPI int& ssl_base_inited();

MCNAPI ::std::add_lvalue_reference_t<::SSL_CERT_LOOKUP const[9]> ssl_cert_info();

MCNAPI ::std::add_lvalue_reference_t<::evp_cipher_st const* [22]> ssl_cipher_methods();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_table const[9]> ssl_cipher_table_auth();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_table const[22]> ssl_cipher_table_cipher();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_table const[10]> ssl_cipher_table_kx();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_table const[12]> ssl_cipher_table_mac();

MCNAPI ::std::add_lvalue_reference_t<::ssl_switch_tbl const[22]> ssl_cmd_switches();

MCNAPI ::stack_st_SSL_COMP*& ssl_comp_methods();

MCNAPI ::std::add_lvalue_reference_t<::ssl_conf_cmd_tbl const[48]> ssl_conf_cmds();

MCNAPI ::std::add_lvalue_reference_t<::evp_md_st const* [12]> ssl_digest_methods();

MCNAPI uint& ssl_load_builtin_comp_once();

MCNAPI ::std::add_lvalue_reference_t<int[12]> ssl_mac_pkey_id();

MCNAPI ::std::add_lvalue_reference_t<uint64[12]> ssl_mac_secret_size();

MCNAPI ::ssl_conf_name_st*& ssl_names();

MCNAPI uint64& ssl_names_count();

MCNAPI uint& ssl_strings();

MCNAPI int& ssl_strings_inited();

MCNAPI int volatile& ssl_x509_store_ctx_idx();

MCNAPI int& ssl_x509_store_ctx_init_ossl_ret_();

MCNAPI uint& ssl_x509_store_ctx_once();

MCNAPI ::stack_st_ASN1_STRING_TABLE*& stable();

MCNAPI ::std::add_lvalue_reference_t<::v3_ext_method const* [47]> standard_exts();

MCNAPI ::std::add_lvalue_reference_t<::evp_pkey_method_st const* [18]> standard_methods();

MCNAPI ::static_tree_desc_s& static_bl_desc();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::static_tree_desc_s const& static_bl_desc();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::static_tree_desc_s& static_d_desc();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::static_tree_desc_s const& static_d_desc();
#endif

MCNAPI ::std::add_lvalue_reference_t<::ct_data_s const[30]> static_dtree();

#if !defined(LL_PLAT_A)
MCNAPI ::static_tree_desc_s& static_l_desc();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::static_tree_desc_s const& static_l_desc();
#endif

MCNAPI ::std::add_lvalue_reference_t<::ct_data_s const[288]> static_ltree();

#if !defined(LL_PLAT_A)
MCNAPI ::ossl_init_stop_st*& stop_handlers();

MCNAPI int& stopped();

MCNAPI uint& store_init();

MCNAPI ::std::add_lvalue_reference_t<ushort const[2]> suiteb_curves();

MCNAPI ::std::add_lvalue_reference_t<ushort const[2]> suiteb_sigalgs();

MCNAPI ::stack_st_CONF_MODULE*& supported_modules();

MCNAPI uint& table_flags();

MCNAPI ::std::add_lvalue_reference_t<uint const[32]> tag2bit();

MCNAPI ::std::add_lvalue_reference_t<schar const[31]> tag2nbyte();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> tailstr();

MCNAPI ::std::add_lvalue_reference_t<::asn1_string_table_st const[27]> tbl_standard();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> tls11downgrade();

MCNAPI ::std::add_lvalue_reference_t<ushort const[26]> tls12_sigalgs();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> tls12downgrade();

MCNAPI ::std::add_lvalue_reference_t<::ssl_cipher_st[5]> tls13_ciphers();

MCNAPI ::evp_pkey_method_st& tls1_prf_pkey_meth();

MCNAPI ::std::add_lvalue_reference_t<ushort const[9]> tls_default_sigalg();

MCNAPI ::std::add_lvalue_reference_t<::TLS_FEATURE_NAME[2]> tls_feature_tbl();

MCNAPI ::std::add_lvalue_reference_t<::version_info const[6]> tls_version_table();

MCNAPI ::std::vector<::std::string> const& tropicalFishBodyTable();

MCNAPI ::std::vector<::std::string> const& tropicalFishColorTable();

MCNAPI ::std::vector<::TropicalFishInfo> const& tropicalFishSchoolTable();

MCNAPI ::std::add_lvalue_reference_t<::x509_trust_st[8]> trstandard();

MCNAPI ::stack_st_X509_TRUST*& trtable();

MCNAPI ::_iobuf*& tty_in();

MCNAPI uint& tty_new();

MCNAPI uint& tty_orig();

MCNAPI ::_iobuf*& tty_out();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[40]> two80();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[11]> typed_array_size_log2();

#if !defined(LL_PLAT_A)
MCNAPI ::ui_method_st& ui_null();

MCNAPI ::ui_method_st& ui_openssl();

MCNAPI ::ASN1_PRIMITIVE_FUNCS_st& uint32_pf();

MCNAPI ::ASN1_PRIMITIVE_FUNCS_st& uint64_pf();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[87]> unicode_cc_index();

MCNAPI ::std::add_lvalue_reference_t<uchar const[916]> unicode_cc_table();

MCNAPI ::std::add_lvalue_reference_t<ushort const[965]> unicode_comp_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[9451]> unicode_decomp_data();

MCNAPI ::std::add_lvalue_reference_t<uint const[709]> unicode_decomp_table1();

MCNAPI ::std::add_lvalue_reference_t<ushort const[709]> unicode_decomp_table2();

MCNAPI ::std::add_lvalue_reference_t<uint const[8]> unicode_gc_mask_table();

MCNAPI ::std::add_lvalue_reference_t<char const[660]> unicode_gc_name_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4070]> unicode_gc_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[5]> unicode_prop_ASCII_Hex_Digit_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[10]> unicode_prop_Bidi_Control_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[173]> unicode_prop_Bidi_Mirrored_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[72]> unicode_prop_Case_Ignorable_index();

MCNAPI ::std::add_lvalue_reference_t<uchar const[764]> unicode_prop_Case_Ignorable_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[18]> unicode_prop_Cased1_index();

MCNAPI ::std::add_lvalue_reference_t<uchar const[193]> unicode_prop_Cased1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[29]> unicode_prop_Changes_When_Casefolded1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[450]> unicode_prop_Changes_When_NFKC_Casefolded1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[22]> unicode_prop_Changes_When_Titlecased1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[58]> unicode_prop_Dash_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[51]> unicode_prop_Default_Ignorable_Code_Point_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[23]> unicode_prop_Deprecated_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[438]> unicode_prop_Diacritic_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[28]> unicode_prop_Emoji_Component_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[71]> unicode_prop_Emoji_Modifier_Base_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> unicode_prop_Emoji_Modifier_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[144]> unicode_prop_Emoji_Presentation_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[238]> unicode_prop_Emoji_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[156]> unicode_prop_Extended_Pictographic_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[111]> unicode_prop_Extender_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[12]> unicode_prop_Hex_Digit_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[28]> unicode_prop_Hyphen_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> unicode_prop_IDS_Binary_Operator_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> unicode_prop_IDS_Trinary_Operator_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> unicode_prop_IDS_Unary_Operator_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[66]> unicode_prop_ID_Continue1_index();

MCNAPI ::std::add_lvalue_reference_t<uchar const[695]> unicode_prop_ID_Continue1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[108]> unicode_prop_ID_Start_index();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1133]> unicode_prop_ID_Start_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[72]> unicode_prop_Ideographic_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> unicode_prop_Join_Control_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[15]> unicode_prop_Logical_Order_Exception_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> unicode_prop_Modifier_Combining_Mark_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[71]> unicode_prop_Noncharacter_Code_Point_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[443]> unicode_prop_Other_Alphabetic_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> unicode_prop_Other_Default_Ignorable_Code_Point_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[112]> unicode_prop_Other_Grapheme_Extend_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[22]> unicode_prop_Other_ID_Continue_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[11]> unicode_prop_Other_ID_Start_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[69]> unicode_prop_Other_Lowercase_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[200]> unicode_prop_Other_Math_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[15]> unicode_prop_Other_Uppercase_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[58]> unicode_prop_Pattern_Syntax_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[11]> unicode_prop_Pattern_White_Space_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[19]> unicode_prop_Prepended_Concatenation_Mark_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[31]> unicode_prop_Quotation_Mark_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[9]> unicode_prop_Radical_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> unicode_prop_Regional_Indicator_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[213]> unicode_prop_Sentence_Terminal_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[79]> unicode_prop_Soft_Dotted_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[264]> unicode_prop_Terminal_Punctuation_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[48]> unicode_prop_Unified_Ideograph_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[13]> unicode_prop_Variation_Selector_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[22]> unicode_prop_White_Space_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[23]> unicode_prop_XID_Continue1_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[31]> unicode_prop_XID_Start1_table();

MCNAPI ::std::add_lvalue_reference_t<ushort const[52]> unicode_prop_len_table();

MCNAPI ::std::add_lvalue_reference_t<char const[1144]> unicode_prop_name_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const* const[52]> unicode_prop_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1253]> unicode_script_ext_table();

MCNAPI ::std::add_lvalue_reference_t<char const[2475]> unicode_script_name_table();

MCNAPI ::std::add_lvalue_reference_t<uchar const[2803]> unicode_script_table();

#if !defined(LL_PLAT_A)
MCNAPI int& use_aes_csp();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[5]> utf8_first_code_mask();

MCNAPI ::std::add_lvalue_reference_t<uint const[5]> utf8_min_code();

MCNAPI ::std::add_lvalue_reference_t<int const[22500]> utf8proc_combinations();

MCNAPI ::std::add_lvalue_reference_t<::utf8proc_property_struct const[5618]> utf8proc_properties();

MCNAPI ::std::add_lvalue_reference_t<int const[11504]> utf8proc_sequences();

MCNAPI ::std::add_lvalue_reference_t<ushort const[4352]> utf8proc_stage1table();

MCNAPI ::std::add_lvalue_reference_t<ushort const[23296]> utf8proc_stage2table();

MCNAPI ::std::add_lvalue_reference_t<schar const[256]> utf8proc_utf8class();

MCNAPI ::std::add_lvalue_reference_t<::Vec3 const[16]> uvMask();

#if !defined(LL_PLAT_A)
MCNAPI ::v3_ext_method& v3_addr();

MCNAPI ::v3_ext_method& v3_akey_id();

MCNAPI ::std::add_lvalue_reference_t<::v3_ext_method const[3]> v3_alt();

MCNAPI ::v3_ext_method& v3_asid();

MCNAPI ::v3_ext_method& v3_bcons();

MCNAPI ::v3_ext_method& v3_cpols();

MCNAPI ::v3_ext_method& v3_crl_hold();

MCNAPI ::v3_ext_method& v3_crl_invdate();

MCNAPI ::v3_ext_method& v3_crl_num();

MCNAPI ::v3_ext_method& v3_crl_reason();

MCNAPI ::v3_ext_method& v3_crld();

MCNAPI ::std::add_lvalue_reference_t<::v3_ext_method const[3]> v3_ct_scts();

MCNAPI ::v3_ext_method& v3_delta_crl();

MCNAPI ::v3_ext_method& v3_ext_admission();

MCNAPI ::v3_ext_method& v3_ext_ku();

MCNAPI ::v3_ext_method& v3_freshest_crl();

MCNAPI ::v3_ext_method& v3_idp();

MCNAPI ::v3_ext_method& v3_info();

MCNAPI ::v3_ext_method& v3_inhibit_anyp();

MCNAPI ::v3_ext_method& v3_key_usage();

MCNAPI ::v3_ext_method& v3_name_constraints();

MCNAPI ::std::add_lvalue_reference_t<::v3_ext_method const[8]> v3_ns_ia5_list();

MCNAPI ::v3_ext_method& v3_nscert();

MCNAPI ::v3_ext_method& v3_ocsp_accresp();

MCNAPI ::v3_ext_method& v3_ocsp_acutoff();

MCNAPI ::v3_ext_method& v3_ocsp_crlid();

MCNAPI ::v3_ext_method& v3_ocsp_nocheck();

MCNAPI ::v3_ext_method& v3_ocsp_nonce();

MCNAPI ::v3_ext_method& v3_ocsp_serviceloc();

MCNAPI ::v3_ext_method& v3_pci();

MCNAPI ::v3_ext_method& v3_pkey_usage_period();

MCNAPI ::v3_ext_method& v3_policy_constraints();

MCNAPI ::v3_ext_method& v3_policy_mappings();

MCNAPI ::v3_ext_method& v3_sinfo();

MCNAPI ::v3_ext_method& v3_skey_id();

MCNAPI ::v3_ext_method& v3_sxnet();

MCNAPI ::v3_ext_method& v3_tls_feature();

MCNAPI uint64 const& value_2();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16][8]> weak_keys();

MCNAPI ::evp_md_st& whirlpool_md();

MCNAPI uint const& wildcardHash();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> wrap_iv();

MCNAPI int& wsa_init_done();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[32]> x2n_table();

#if !defined(LL_PLAT_A)
MCNAPI ::x509_lookup_method_st& x509_dir_lookup();

MCNAPI ::x509_lookup_method_st& x509_file_lookup();

MCNAPI ::ASN1_EXTERN_FUNCS_st& x509_name_ff();

MCNAPI ::std::add_lvalue_reference_t<::x509err2alert_st const[41]> x509table();

MCNAPI ::stack_st_X509_PURPOSE*& xptable();

MCNAPI ::std::add_lvalue_reference_t<::x509_purpose_st[9]> xstandard();
#endif

MCNAPI ::std::add_lvalue_reference_t<char* const[10]> z_errmsg();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> zero();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> zeroes();
#endif

MCNAPI ::zip_compression_algorithm& zip_algorithm_deflate_compress();

MCNAPI ::zip_compression_algorithm& zip_algorithm_deflate_decompress();

#if !defined(LL_PLAT_A)
MCNAPI uint& zlib();

MCNAPI int& zlib_inited();

MCNAPI ::comp_method_st& zlib_method_nozlib();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& ADDONS_FAQ_LINK();

MCNAPI ::std::vector<::std::string> const& ANCHOR_POINTS();

MCNAPI ::std::string const& ANONYMOUS_USERID();

MCNAPI ::std::string const& ARM_SIZE_COLLECTION_INDEX();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& ARM_SIZE_COLLECTION_NAME();

MCNAPI ::std::array<int, 449> const& ASCII_CHAR_INDICES();

MCNAPI ::std::array<::LayoutVariableType, 11> const& AllLayoutVariableTypes();
#endif

#if defined(LL_PLAT_C)
MCNAPI uint& AmdPowerXpressRequestHighPerformance();

MCNAPI ::mce::Color const& BAD_COST_COLOR();

MCNAPI ::std::string_view const& BASE_TIMESTAMP_KEY();

MCNAPI ::bx::ErrorResult& BIMG_ERROR();

MCNAPI ::std::string const& BODY_SIZE_COLLECTION_INDEX();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& BODY_SIZE_COLLECTION_NAME();

MCNAPI ::std::string const& BRAZE_DISABLE_TREATEMENT();

MCNAPI ::std::string const& BUTTON_WIDTH_FIELD_NAME();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::bx::ErrorResult& BX_ERROR_ACCESS();

MCNAPI ::bx::ErrorResult& BX_ERROR_NOT_DIRECTORY();

MCNAPI ::bx::ErrorResult& BX_ERROR_READERWRITER_ALREADY_OPEN();

MCNAPI ::bx::ErrorResult& BX_ERROR_READERWRITER_EOF();

MCNAPI ::bx::ErrorResult& BX_ERROR_READERWRITER_OPEN();

MCNAPI ::bx::ErrorResult& BX_ERROR_READERWRITER_READ();

MCNAPI ::bx::ErrorResult& BX_ERROR_READERWRITER_WRITE();

MCNAPI ::std::add_lvalue_reference_t<uint[256]> BZ2_crc32Table();

MCNAPI ::std::add_lvalue_reference_t<int[512]> BZ2_rNums();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> CAN_SCROLL_LEFT_STR();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> CAN_SCROLL_RIGHT_STR();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& CAPE_CONTROLLER();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::array<::mce::Color, 29>& COLORS();

MCNAPI ::std::string const& COMPLETE_DOWNLOAD_FILE_EXT();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> CONTENT_AREA_PANEL();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& CONTENT_SECTION_ICON();

MCNAPI ::std::string const& CONTENT_SECTION_PACKS();

MCNAPI ::std::string const& CONTENT_SECTION_TEXT();
#endif

#if defined(LL_PLAT_C)
MCNAPI int const& CONTROL_HEADER_PRIORITY();

MCNAPI ::std::string const& CREATIVE_MODE_FEATURE();

MCNAPI ::std::add_lvalue_reference_t<uchar const[12]> D50_nCIEXYZ();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& DEFAULT_DRIVE_CONTENTS_PATH();

MCNAPI ::ResourceLocation const& DEFAULT_GAMERTAG_RESOURCE();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& DEFAULT_GATHERING_BADGE();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::Vec2 const[17]> END_PORTAL_UV_OFFSETS();

MCNAPI ::std::string const& EXPIRATION_DATE_STRING();

MCNAPI ::std::string const& EXTEND_STR();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::std::string_view, ::EncyclopediaTopicIndex> const& EncyclopediaTopicIndexMap();

MCNAPI ::std::string const& FAILED_TO_FETCH_MESSAGE();

MCNAPI ::std::string const& FEATURED_SKIN_PACK_COLLECTION_INDEX();

MCNAPI ::std::string const& FEATURED_SKIN_PACK_COLLECTION_NAME();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& FILE_VERSION_NAME();

MCNAPI int const& FILE_VERSION_NUM();

MCNAPI ::std::string const& FONT_ALIAS_DEFAULT_FONT();

MCNAPI ::std::string const& FONT_ALIAS_RUNE_FONT();

MCNAPI ::std::string const& FONT_ALIAS_SMOOTHFONTLATIN_FONT();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& FONT_ALIAS_SMOOTHFONTWITHHANGULFALLBACK();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& FONT_ALIAS_SMOOTHSMALL_FONT();

MCNAPI ::std::string const& FONT_ALIAS_UI_FONT();

MCNAPI ::std::string const& FONT_ALIAS_UNICODE_FONT();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Core::PathBuffer<::std::string> const& FONT_DEFAULT_FONT();

MCNAPI ::Core::PathBuffer<::std::string> const& FONT_DEFAULT_GLYPH_PREFIX();

MCNAPI ::Core::PathBuffer<::std::string> const& FONT_DEFAULT_RUNE_FONT();

MCNAPI ::Core::PathBuffer<::std::string> const& FONT_DEFAULT_SMOOTH_FONT();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& FONT_NAME_FIELD_NAME();

MCNAPI ::std::string const& FONT_SCALE_FIELD_NAME();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& FULL_GAME_PRODUCT_URL();

MCNAPI ushort const*& GAME_RUNTIME_DLL_NAME();

MCNAPI bool& GAppPathValid();

MCNAPI ::NGX_Context_D3D12_Lib& GContext();

MCNAPI ::std::add_lvalue_reference_t<char const* [13]> GExternalFeatureEnumAsStr();

MCNAPI ::std::add_lvalue_reference_t<wchar_t const* [13]> GExternalFeatureID();

MCNAPI ::std::add_lvalue_reference_t<char const* [13]> GExternalFeatureIdA();

MCNAPI ::HINSTANCE__*& GLib();

MCNAPI ::mce::Color const& GOOD_COST_COLOR();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& GRAYSCALE_FIELD_NAME();

MCNAPI ::std::string const& HIGHLIGHT_FIELD_NAME();

MCNAPI ::std::string const& HIGHLIGHT_TEXT_FIELD_NAME();

MCNAPI ::std::string const& HTTP_HEADER_REQUEST_ID();

MCNAPI ::std::string const& HYPHEN_STR();

MCNAPI ::std::unordered_map<::std::string_view, ::HowToPlayTopicIndex> const& HowToPlayTopicIndexMap();

MCNAPI ::std::string const& ICON_OVERLAY_FACTORY();

MCNAPI ::std::string const& INDENT_FIELD_NAME();

MCNAPI ::std::add_lvalue_reference_t<::std::pair<::InitiatorCategory, ::std::string> const[6]>
InitiatorCategoryStringLookups();

MCNAPI ::std::string const& LAST_SESSION_ID();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& LEGACY_WORLDS_FEATURE();

MCNAPI ::std::string const& MARKETPLACE_FEATURE();

MCNAPI ::std::vector<::std::string> const& MARKETPLACE_ICON();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& MASTER_PRODUCT_ID();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& MASTER_PRODUCT_URL();
#endif

#if !defined(LL_PLAT_S)
MCNAPI int const& MAX_EMOTE_QUEUED_TIME_TICKS();

MCNAPI ::std::string const& MCADDON_IMPORT_FILE_EXT();

MCNAPI ::std::string const& MCPACK_IMPORT_FILE_EXT();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> MC_TEN_FONT_NAME();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[11]> MINECOIN_EMOTICON();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& MULTIPLAYER_FEATURE();

MCNAPI ::dragon::materials::MaterialUniformName const& MatTexture();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::SemVersionConstant const& MaxSupportedBlockDataFormatVersion();
#endif

#if defined(LL_PLAT_C)
MCNAPI uint& NvOptimusEnablement();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& OUTLINE_COLOR_FIELD_NAME();

MCNAPI ::std::string const& PARTIAL_DOWNLOAD_FILE_EXT();

MCNAPI ::std::string const& PLAYFAB_ONESTORE_PLATFORMNAME();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> Pop_Push_Count();

MCNAPI ::std::add_lvalue_reference_t<::std::pair<::ProcessState, ::std::string> const[9]> ProcessStateStringLookups();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::map<::std::string, ::RealmsPurchaseTelemetryFailureReason> const&
REALMS_PURCHASE_FULFILLMENT_FAILURE_REASON_TO_ENUM();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::Bedrock::ConstexprString<char, 7> const& REPORTED_MESSAGE_FORMAT_STRING();

MCNAPI ::Bedrock::ConstexprString<char, 18> const& REPORTED_MESSAGE_FORMAT_STRING_WITH_PREFIX();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& RESOURCE_PACKS_FEATURE();

MCNAPI ::std::add_lvalue_reference_t<char const* [75]> RtResourcesIdentifiers();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& SCREENSHOTS_TYPE();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[36]> SEARCH_SCROLL_PANEL();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& SEEDS_FEATURE();

MCNAPI ::std::string const& SERVER_FEATURE();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& SHOW_BACKGROUND_FIELD_NAME();

MCNAPI ::std::string const& SHOW_OUTLINE_FIELD_NAME();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> SKIN_COLLECTION_INDEX();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& SKIN_PACK_COLLECTION_INDEX_DEP();

MCNAPI ::std::string const& SKIN_PACK_COLLECTION_NAME_DEP();

MCNAPI ::std::vector<::std::string> const& SKIN_PACK_SEARCH_TAGS();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& SPACE_STR();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& SPLITSCREEN_APPEARANCE_FILE_NAME();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& STARTER_PRODUCT_ID();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& STARTER_PRODUCT_URL();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& TAMPER_GUARD();

MCNAPI ::std::string const& TAMPER_GUARD_TMP();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& TRIALWORLDS_TRANSFER_TOFULLGAME_FEATURE();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> VANILLA_ACHIEVEMENT_TAG();

MCNAPI char const* const& WINRT_version();

MCNAPI ::std::string const& XBOXLIVE_FEATURE();

MCNAPI ::std::add_lvalue_reference_t<char[36]> _XBLD_GRDK_BUILD_260402();

MCNAPI ::std::add_lvalue_reference_t<char[34]> _XBLD_GRDK_EDITION_260402();

MCNAPI ::std::add_lvalue_reference_t<char[119]> _XBLD_GRDK_MSCVER_260402();

MCNAPI ::std::add_lvalue_reference_t<char[49]> _XBLD_GRDK_NAME_260402();

MCNAPI ::std::add_lvalue_reference_t<char[53]> _XBLD_GRDK_PRODUCTBUILDVER_FULL_260402();

MCNAPI ::bdf_options_t_& _bdf_opts();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::bdf_property_t_ const[83]> _bdf_properties();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::std::pair<::std::string const, bool>[10]>
_generalMultiplayerWarningStateInfoList();

MCNAPI ::std::add_lvalue_reference_t<uchar const[2048]> _kBrotliContextLookupTable();

MCNAPI ::std::add_lvalue_reference_t<::BrotliPrefixCodeRange const[26]> _kBrotliPrefixCodeRanges();

MCNAPI bool& _mi_cpu_has_fsrm();

MCNAPI ::std::add_lvalue_reference_t<void*[]> _mi_externs();

MCNAPI ::mi_heap_s*& _mi_heap_default();

MCNAPI ::mi_heap_s const& _mi_heap_empty();

MCNAPI ::mi_heap_s& _mi_heap_main();

MCNAPI ::std::add_lvalue_reference_t<int (*[1])()> _mi_msvc_initu();

MCNAPI ::std::atomic<uint64>& _mi_numa_node_count();

MCNAPI ::mi_page_s const& _mi_page_empty();

MCNAPI bool& _mi_process_is_initialized();

MCNAPI ::mi_stats_s& _mi_stats_main();

MCNAPI uint const& _num_bdf_properties();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar const[128]> a2i();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::atomic<uint64>& abandoned();

MCNAPI ::std::atomic<uint64>& abandoned_count();

MCNAPI ::std::atomic<uint64>& abandoned_readers();

MCNAPI ::std::atomic<::mi_segment_s*>& abandoned_visited();

MCNAPI ::std::atomic<uint64>& abandoned_visited_count();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::CheckerboardActions const[20]> actions();

MCNAPI ::AF_StyleClassRec_& af_adlm_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_adlm_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_adlm_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_adlm_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_adlm_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_adlm_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_arab_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_arab_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[20]> af_arab_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_arab_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_arab_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_arab_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_armn_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_armn_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_armn_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_armn_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_armn_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_armn_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_AutoHinter_InterfaceRec_& af_autofitter_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_AutoHinter_InterfaceRec_ const& af_autofitter_interface();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_avst_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_avst_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_avst_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_avst_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_avst_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_avst_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_bamu_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_bamu_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_bamu_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_bamu_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_bamu_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_bamu_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_beng_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_beng_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_beng_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_beng_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_beng_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_beng_uniranges();

MCNAPI ::std::add_lvalue_reference_t<char const[5531]> af_blue_strings();

MCNAPI ::std::add_lvalue_reference_t<::AF_Blue_StringRec_ const[265]> af_blue_stringsets();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_buhd_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_buhd_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_buhd_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_buhd_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_buhd_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_buhd_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cakm_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cakm_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_cakm_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cakm_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cakm_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_cakm_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cans_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cans_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_cans_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cans_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cans_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_cans_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cari_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cari_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_cari_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cari_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cari_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_cari_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cher_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cher_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_cher_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cher_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cher_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_cher_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_WritingSystemClassRec_& af_cjk_writing_system_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_WritingSystemClassRec_ const& af_cjk_writing_system_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_copt_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_copt_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_copt_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_copt_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_copt_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_copt_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cprt_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cprt_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_cprt_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cprt_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cprt_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_cprt_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_c2cp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_c2cp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_c2sc_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_c2sc_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[5]> af_cyrl_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_ordn_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_ordn_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_pcap_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_pcap_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_cyrl_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_cyrl_script_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_sinf_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_sinf_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_smcp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_smcp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_subs_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_subs_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_sups_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_sups_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_cyrl_titl_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_cyrl_titl_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[6]> af_cyrl_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_deva_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_deva_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[9]> af_deva_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_deva_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_deva_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_deva_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_dsrt_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_dsrt_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_dsrt_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_dsrt_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_dsrt_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_dsrt_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_WritingSystemClassRec_& af_dummy_writing_system_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_WritingSystemClassRec_ const& af_dummy_writing_system_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_ethi_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_ethi_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_ethi_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_ethi_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_ethi_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[5]> af_ethi_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_geok_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_geok_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_geok_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_geok_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_geok_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_geok_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_geor_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_geor_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_geor_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_geor_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_geor_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_geor_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_glag_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_glag_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_glag_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_glag_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_glag_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_glag_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_goth_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_goth_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_goth_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_goth_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_goth_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_goth_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_c2cp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_c2cp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_c2sc_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_c2sc_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[8]> af_grek_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_ordn_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_ordn_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_pcap_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_pcap_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_grek_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_grek_script_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_sinf_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_sinf_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_smcp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_smcp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_subs_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_subs_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_sups_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_sups_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_grek_titl_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_grek_titl_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_grek_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_gujr_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_gujr_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_gujr_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_gujr_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_gujr_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_gujr_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_guru_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_guru_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[6]> af_guru_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_guru_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_guru_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_guru_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_hani_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_hani_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_hani_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_hani_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_hani_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[34]> af_hani_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_hebr_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_hebr_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[6]> af_hebr_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_hebr_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_hebr_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_hebr_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_WritingSystemClassRec_& af_indic_writing_system_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_WritingSystemClassRec_ const& af_indic_writing_system_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_kali_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_kali_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_kali_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_kali_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_kali_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_kali_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_khmr_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_khmr_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[5]> af_khmr_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_khmr_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_khmr_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_khmr_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_khms_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_khms_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_khms_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_khms_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_khms_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_khms_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_knda_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_knda_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_knda_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_knda_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_knda_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_knda_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_lao_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_lao_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_lao_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_lao_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_lao_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_lao_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latb_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latb_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_latb_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_latb_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_latb_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_latb_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_WritingSystemClassRec_& af_latin_writing_system_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_WritingSystemClassRec_ const& af_latin_writing_system_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_c2cp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_c2cp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_c2sc_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_c2sc_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[17]> af_latn_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_ordn_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_ordn_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_pcap_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_pcap_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_latn_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_latn_script_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_sinf_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_sinf_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_smcp_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_smcp_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_subs_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_subs_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_sups_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_sups_style_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latn_titl_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latn_titl_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[33]> af_latn_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_latp_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_latp_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_latp_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_latp_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_latp_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[14]> af_latp_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_limb_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_limb_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_limb_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_limb_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_limb_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_limb_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_lisu_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_lisu_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_lisu_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_lisu_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_lisu_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_lisu_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_medf_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_medf_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_medf_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_medf_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_medf_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_medf_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_mlym_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_mlym_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[5]> af_mlym_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_mlym_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_mlym_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_mlym_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_mong_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_mong_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_mong_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_mong_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_mong_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_mong_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_mymr_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_mymr_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[13]> af_mymr_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_mymr_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_mymr_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_mymr_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_nkoo_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_nkoo_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_nkoo_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_nkoo_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_nkoo_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_nkoo_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_none_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_none_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_none_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_none_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_none_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_none_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_olck_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_olck_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_olck_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_olck_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_olck_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_olck_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_orkh_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_orkh_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_orkh_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_orkh_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_orkh_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_orkh_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_orya_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_orya_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[7]> af_orya_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_orya_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_orya_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_orya_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_osge_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_osge_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_osge_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_osge_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_osge_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_osge_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_osma_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_osma_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_osma_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_osma_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_osma_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_osma_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_rohg_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_rohg_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_rohg_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_rohg_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_rohg_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_rohg_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_saur_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_saur_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_saur_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_saur_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_saur_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_saur_uniranges();

MCNAPI ::std::add_lvalue_reference_t<::AF_ScriptClassRec_ const* const[61]> af_script_classes();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& af_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& af_service_properties();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[2]> af_services();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_shaw_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_shaw_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_shaw_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_shaw_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_shaw_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_shaw_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_sinh_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_sinh_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_sinh_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_sinh_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_sinh_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_sinh_uniranges();

MCNAPI ::std::add_lvalue_reference_t<::AF_StyleClassRec_ const* const[88]> af_style_classes();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_sund_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_sund_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_sund_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_sund_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_sund_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[3]> af_sund_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_sylo_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_sylo_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[5]> af_sylo_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_sylo_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_sylo_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_sylo_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_taml_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_taml_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_taml_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_taml_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_taml_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_taml_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_tavt_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_tavt_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[6]> af_tavt_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_tavt_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_tavt_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_tavt_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_telu_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_telu_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[6]> af_telu_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_telu_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_telu_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_telu_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_tfng_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_tfng_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_tfng_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_tfng_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_tfng_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_tfng_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_thai_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_thai_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[4]> af_thai_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_thai_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_thai_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_thai_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_tibt_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_tibt_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[10]> af_tibt_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_tibt_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_tibt_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_tibt_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_StyleClassRec_& af_vaii_dflt_style_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_StyleClassRec_ const& af_vaii_dflt_style_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[1]> af_vaii_nonbase_uniranges();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AF_ScriptClassRec_& af_vaii_script_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AF_ScriptClassRec_ const& af_vaii_script_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::AF_Script_UniRangeRec_ const[2]> af_vaii_uniranges();

MCNAPI ::std::add_lvalue_reference_t<::AF_WritingSystemClassRec_ const* const[5]> af_writing_system_classes();

MCNAPI ::std::add_lvalue_reference_t<char const* const[74]> afm_key_table();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::AFM_Parser_FuncsRec_& afm_parser_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::AFM_Parser_FuncsRec_ const& afm_parser_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::atomic<uint64>& aligned_base();

MCNAPI ::HashedString const& alphaTestPassName();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& autoUpdateModeLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Module_Class_& autofit_module_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Module_Class_ const& autofit_module_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& bdf_cmap_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& bdf_cmap_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& bdf_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& bdf_driver_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_BDFRec_& bdf_service_bdf();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_BDFRec_ const& bdf_service_bdf();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[3]> bdf_services();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::HashedString const& blendPassName();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& blockLightQualityLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const* [16]> bzerrorstrings();

MCNAPI ::mce::Camera& camera();

MCNAPI float& causticsWCoord();

MCNAPI ::CFF_Builder_FuncsRec_& cff_builder_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::CFF_Builder_FuncsRec_ const& cff_builder_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& cff_cmap_encoding_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& cff_cmap_encoding_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& cff_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& cff_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::CFF_Decoder_FuncsRec_& cff_decoder_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::CFF_Decoder_FuncsRec_ const& cff_decoder_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& cff_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& cff_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<ushort const[166]> cff_expert_charset();

MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> cff_expert_encoding();

MCNAPI ::std::add_lvalue_reference_t<ushort const[87]> cff_expertsubset_charset();

MCNAPI ::std::add_lvalue_reference_t<::CFF_Field_Handler_ const[77]> cff_field_handlers();

MCNAPI ::std::add_lvalue_reference_t<ushort const[229]> cff_isoadobe_charset();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_CFFLoadRec_& cff_service_cff_load();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_CFFLoadRec_ const& cff_service_cff_load();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_CIDRec_& cff_service_cid_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_CIDRec_ const& cff_service_cid_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_TTCMapsRec_& cff_service_get_cmap_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_TTCMapsRec_ const& cff_service_get_cmap_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_GlyphDictRec_& cff_service_glyph_dict();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_GlyphDictRec_ const& cff_service_glyph_dict();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_MetricsVariationsRec_& cff_service_metrics_variations();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_MetricsVariationsRec_ const& cff_service_metrics_variations();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_MultiMastersRec_& cff_service_multi_masters();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_MultiMastersRec_ const& cff_service_multi_masters();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& cff_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& cff_service_properties();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsInfoRec_& cff_service_ps_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsInfoRec_ const& cff_service_ps_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsFontNameRec_& cff_service_ps_name();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsFontNameRec_ const& cff_service_ps_name();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[11]> cff_services();

MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> cff_standard_encoding();

MCNAPI ::std::unordered_map<int, ::std::string> const& chatDurationLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& chunkMapModeLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::T1_FieldRec_ const[53]> cid_field_records();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_CIDRec_& cid_service_cid_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_CIDRec_ const& cid_service_cid_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& cid_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& cid_service_properties();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsInfoRec_& cid_service_ps_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsInfoRec_ const& cid_service_ps_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsFontNameRec_& cid_service_ps_name();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsFontNameRec_ const& cid_service_ps_name();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[6]> cid_services();

MCNAPI ::std::unordered_map<int, ::std::string> const& cloudQualityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& contentLogGUILevelLables();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> ddigits();

MCNAPI ::std::unordered_map<int, ::std::string> const& debugHudLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::atomic<void*>& deferred_arg();

MCNAPI ::std::add_lvalue_reference_t<void (*volatile)(bool, uint64, void*)> deferred_free();

MCNAPI ::std::unordered_map<int, ::std::string> const& devConnectionQualityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& devEducationServicesEnvironmentLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& devMarketplaceRotationSpeedMultiplierLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& devTimeZoneTypeLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& devWindowsStoreLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& deviceInfoMemoryTierLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& difficultyLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<wchar_t const* [1]> driverCompatibleIds();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[1]> empty();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::QueryManifestDocument& emptyDocument();

MCNAPI ::std::atomic<uint64>& error_count();

MCNAPI ::std::string const& expandSkinPackButtonFocusId();

MCNAPI ::std::unordered_map<int, ::std::string> const& exposureTechniqueLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[2]> extra_pool_slop();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[2]> first_pool_slop();

MCNAPI ::std::add_lvalue_reference_t<uchar[5]> first_row_filter();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_ const* const& fnt_cmap_class();

MCNAPI ::FT_CMap_ClassRec_& fnt_cmap_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& fnt_cmap_class_rec();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> fourbppswaptable();

MCNAPI ::std::add_lvalue_reference_t<uint const[104]> fp32_to_srgb8_tab4();

MCNAPI ::std::add_lvalue_reference_t<uchar const[55997]> ft_adobe_glyph_list();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Raster_Funcs_& ft_bitmap_sdf_raster();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Raster_Funcs_ const& ft_bitmap_sdf_raster();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Renderer_Class_& ft_bitmap_sdf_renderer_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Renderer_Class_ const& ft_bitmap_sdf_renderer_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<schar const[128]> ft_char_table();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::FT_Module_Class_ const* const[20]> ft_default_modules();

MCNAPI ::std::add_lvalue_reference_t<int const[10]> ft_extra_glyph_name_offsets();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[85]> ft_extra_glyph_names();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint const[10]> ft_extra_glyph_unicodes();

MCNAPI ::FT_Raster_Funcs_& ft_grays_raster();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Raster_Funcs_ const& ft_grays_raster();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<short const[258]> ft_mac_names();

MCNAPI ::std::add_lvalue_reference_t<::ft_raccess_guess_rec_ const[9]> ft_raccess_guess_table();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Renderer_Class_& ft_raster1_renderer_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Renderer_Class_ const& ft_raster1_renderer_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Raster_Funcs_& ft_sdf_raster();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Raster_Funcs_ const& ft_sdf_raster();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Renderer_Class_& ft_sdf_renderer_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Renderer_Class_ const& ft_sdf_renderer_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<short const[391]> ft_sid_names();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Renderer_Class_& ft_smooth_renderer_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Renderer_Class_ const& ft_smooth_renderer_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[3696]> ft_standard_glyph_names();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Raster_Funcs_& ft_standard_raster();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Raster_Funcs_ const& ft_standard_raster();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Renderer_Class_& ft_svg_renderer_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Renderer_Class_ const& ft_svg_renderer_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& ft_svg_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& ft_svg_service_properties();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[2]> ft_svg_services();

MCNAPI ::std::add_lvalue_reference_t<LL_PLATVAL_SC(int64, int) const[22]> ft_trig_arctan_table();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Outline_Funcs_& func_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Outline_Funcs_ const& func_interface();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar[86796]> gMinecraftLogoImage();

MCNAPI ::std::add_lvalue_reference_t<::std::string_view const[13]> gResourceFileSystemMap();
#endif

#if defined(LL_PLAT_C)
MCNAPI double& gTotalRealWorldTime();

MCNAPI ::MainGameCore::WinMain*& gWinMainInstance();

MCNAPI ::HINSTANCE__*& g_advapi32Dll();

MCNAPI ::HINSTANCE__*& g_apiDll();

MCNAPI uint64& g_apiDllSource();

MCNAPI ::_RTL_SRWLOCK& g_apiInitLock();

MCNAPI bool& g_apiInitialized();

MCNAPI bool& g_apiInitializedImplict();

MCNAPI ::std::add_lvalue_reference_t<void (*)(HRESULT, char const*)> g_errorReport();

MCNAPI bool& g_forceDLSSFallback_Dx12();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(uint64, uint64)> g_initializeApiImpl();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(uint64, uint64, uint64)> g_initializeApiImplEx();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(uint64, uint64, uint64, ::_INITIALIZE_OPTIONS* const)>
g_initializeApiImplEx2();

MCNAPI ::HINSTANCE__*& g_kernel32Dll();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::_GUID const&, ::_GUID const&, void**)> g_queryApiImpl();

MCNAPI ::NGXMutex& g_sdkLibMutexD3D12();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::HCTraceImplArea& g_traceXAL();

MCNAPI ::HCTraceImplArea& g_traceXAL_TELEMETRY();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)()> g_unInitializeApiImpl();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& gameModeLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& graphicsApiLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& graphicsModeLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& graphicsQualityPresetModeLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::HINSTANCE__*& hModSetupapi();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> hdigits();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> hexdigits();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int[14]> incs();

MCNAPI ::std::unordered_map<int, ::std::string> const& interactionModelLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& joystickVisibilityOptionLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int const[]> jpeg_aritab();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<int64 const[114]> jpeg_aritab();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int const[]> jpeg_natural_order();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<int const[80]> jpeg_natural_order();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[65536]> jpeg_nbits_table();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const* const[131]> jpeg_std_message_table();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[33]> kBrotliBitMask();

MCNAPI ::BrotliDictionary& kBrotliDictionary();

MCNAPI ::std::add_lvalue_reference_t<uchar const[122784]> kBrotliDictionaryData();

MCNAPI ::BrotliTransforms& kBrotliTransforms();

MCNAPI ::std::array<char const*, 5> const& kBucketNames();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::array<::glm::vec3, 101> const& kCDOMAbsorption();
#endif

#if defined(LL_PLAT_C)
MCNAPI uint64 const& kCap();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::array<::glm::vec3, 101> const& kChlorophyllAbsorption();

MCNAPI ::std::array<::glm::vec3, 101> const& kChlorophyllScattering();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::CmdLutElement const[704]> kCmdLut();

MCNAPI ::std::add_lvalue_reference_t<uchar const[18]> kCodeLengthCodeOrder();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kCodeLengthPrefixLength();

MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> kCodeLengthPrefixValue();

MCNAPI ::std::add_lvalue_reference_t<char const[217]> kPrefixSuffix();

MCNAPI ::std::add_lvalue_reference_t<ushort const[50]> kPrefixSuffixMap();

MCNAPI ::std::add_lvalue_reference_t<uchar[256]> kReverseBits();

MCNAPI uint64 const& kRingBufferWriteAheadSlack();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::array<::glm::vec3, 101> const& kSSAbsorption();

MCNAPI ::std::array<::glm::vec3, 101> const& kSSScattering();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[363]> kTransformsData();

MCNAPI ::std::set<uint> const& mBelowSpecRtxDevices();

MCNAPI ::SDF_Signed_Distance_& max_sdf();

MCNAPI ::std::atomic<uint64>& mi_arena_count();

MCNAPI ::std::add_lvalue_reference_t<uchar[8192]> mi_arena_static();

MCNAPI ::std::atomic<uint64>& mi_arena_static_top();

MCNAPI ::std::add_lvalue_reference_t<::std::atomic<::mi_arena_s*>[112]> mi_arenas();

MCNAPI int64& mi_clock_diff();

MCNAPI ::std::atomic<void*>& mi_error_arg();

MCNAPI ::std::add_lvalue_reference_t<void (*volatile)(int, void*)> mi_error_handler();

MCNAPI uint& mi_fls_key();

MCNAPI ::std::atomic<uint64>& mi_huge_start();

MCNAPI int& mi_max_error_count();

MCNAPI int& mi_max_warning_count();

MCNAPI ::mi_os_mem_config_s& mi_os_mem_config();

MCNAPI ::std::atomic<void*>& mi_out_arg();

MCNAPI ::std::add_lvalue_reference_t<void (*volatile)(char const*, void*)> mi_out_default();

MCNAPI int64& mi_process_start();

MCNAPI bool& mi_redirected();

MCNAPI ::std::add_lvalue_reference_t<::std::atomic<uint64>[20481]> mi_segment_map();

MCNAPI ::std::string const& moduleName();

MCNAPI ::std::add_lvalue_reference_t<::ChunkPos const[9]> neighborOffsets();

MCNAPI ::std::unordered_map<int, ::std::string> const& nethernetLoggingVerbosityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& networkLoggingVerbosityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& newPlayerFlowV3ABCTestGroupLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& newPlayerPathTutorialModeABTestGroupLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::atomic<uint64>& nextUniqueTextureIdentity();

MCNAPI ::std::add_lvalue_reference_t<uchar const[8]> nibble_mask();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Bitmap_& null_bitmap();

MCNAPI ::SDF_Contour_& null_contour();

MCNAPI ::SDF_Edge_& null_edge();

MCNAPI ::FT_Outline_& null_outline();

MCNAPI ::FT_Palette_Data_& null_palette_data();

MCNAPI ::SDF_Shape_& null_shape();

MCNAPI uint& numFramesSinceTeleport();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::BlockPos const[27]> offsets();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> onebppswaptable();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::HashedString const& opaquePassName();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<schar const[256]> opcode_length();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::mi_option_desc_s[26]> options();

MCNAPI bool& os_preloading();

MCNAPI ::std::add_lvalue_reference_t<char[32769]> out_buf();

MCNAPI ::std::atomic<uint64>& out_len();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, uchar*, uint, uint)> pBCryptGenRandom();

MCNAPI ::std::add_lvalue_reference_t<void (*)(::MI_PROCESSOR_NUMBER_S*)> pGetCurrentProcessorNumberEx();

MCNAPI ::std::add_lvalue_reference_t<uint64 (*)()> pGetLargePageMinimum();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uint*)> pGetNumaHighestNodeNumber();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uchar, uint64*)> pGetNumaNodeProcessorMask();

MCNAPI ::std::add_lvalue_reference_t<int (*)(ushort, ::_GROUP_AFFINITY*)> pGetNumaNodeProcessorMaskEx();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uchar, uchar*)> pGetNumaProcessorNode();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::MI_PROCESSOR_NUMBER_S*, ushort*)> pGetNumaProcessorNodeEx();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, ::_PROCESS_MEMORY_COUNTERS*, uint)> pGetProcessMemoryInfo();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, void**, uint64*, uint, uint, ::MI_MEM_EXTENDED_PARAMETER_S*, uint)>
pNtAllocateVirtualMemoryEx();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(void*, void*, uint64, uint, uint, ::MI_MEM_EXTENDED_PARAMETER_S*, uint)>
pVirtualAlloc2();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& partyInviteReceivedFilterLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& partyInviteSendPrivilegesLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& partyPrivacyLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::HashedString const& passName();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[13]> pcf_accel_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[13]> pcf_accel_msb_header();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& pcf_cmap_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& pcf_cmap_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[7]> pcf_compressed_metric_header();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& pcf_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& pcf_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[7]> pcf_enc_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[7]> pcf_enc_msb_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[8]> pcf_metric_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[8]> pcf_metric_msb_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[5]> pcf_property_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[5]> pcf_property_msb_header();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_BDFRec_& pcf_service_bdf();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_BDFRec_ const& pcf_service_bdf();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& pcf_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& pcf_service_properties();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[4]> pcf_services();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[6]> pcf_table_header();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[4]> pcf_toc_header();

MCNAPI ::std::unordered_map<::std::string, int> const& permissionsNameValuePairs();

MCNAPI ::std::unordered_map<int, ::std::string> const& permissionsValueLabelPairs();

MCNAPI ::std::unordered_map<int, ::std::string> const& permissionsValueTexturePairs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, uint, ::_SP_DEVINFO_DATA*)> pfnSetupDiEnumDeviceInfo();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(::_GUID const*, wchar_t const*, ::HWND__*, uint)>
pfnSetupDiGetClassDevsW();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(
        void*,
        ::_SP_DEVICE_INTERFACE_DATA*,
        ::_SP_DEVICE_INTERFACE_DETAIL_DATA_W*,
        uint,
        uint*,
        ::_SP_DEVINFO_DATA*
    )>
pfnSetupDiGetDeviceInterfaceDetailW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, ::_SP_DEVINFO_DATA*, uint, uint*, uchar*, uint, uint*)>
pfnSetupDiGetDeviceRegistryPropertyW();

MCNAPI ::FT_CMap_ClassRec_& pfr_cmap_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& pfr_cmap_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& pfr_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& pfr_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[29]> pfr_header_fields();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PfrMetricsRec_& pfr_metrics_service_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PfrMetricsRec_ const& pfr_metrics_service_rec();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::PFR_ExtraItemRec_ const[5]> pfr_phy_font_extra_items();

MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[3]> pfr_services();

MCNAPI ::std::unordered_map<int, ::std::string> const& playerWaypointsLabels();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> png_digit();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> png_pass_inc();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> png_pass_start();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> png_pass_yinc();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> png_pass_ystart();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<ushort const[512]> png_sRGB_base();

MCNAPI ::std::add_lvalue_reference_t<uchar const[512]> png_sRGB_delta();

MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> png_sRGB_table();

MCNAPI ::std::add_lvalue_reference_t<LL_PLATVAL_SC(int64, int) const[10]> power_ten_limits();

MCNAPI ::std::add_lvalue_reference_t<LL_PLATVAL_SC(int64, int) const[10]> power_tens();
#endif

#if defined(LL_PLAT_C)
MCNAPI bool& prevCameraIsUnderWater();

MCNAPI ::bgfx::Matrix4& prevInvViewProjMat();

MCNAPI ::bgfx::Matrix4& prevProjMat();

MCNAPI float& prevTanHalfFov();

MCNAPI ::bgfx::Matrix4& prevViewMat();

MCNAPI float& previousConstantAmbientLuminance();

MCNAPI ::PS_Builder_FuncsRec_& ps_builder_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::PS_Builder_FuncsRec_ const& ps_builder_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::PS_Parser_FuncsRec_& ps_parser_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::PS_Parser_FuncsRec_ const& ps_parser_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::PS_Table_FuncsRec_& ps_table_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::PS_Table_FuncsRec_ const& ps_table_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::PSAux_ServiceRec_& psaux_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::PSAux_ServiceRec_ const& psaux_interface();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Module_Class_& psaux_module_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Module_Class_ const& psaux_module_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsCMapsRec_& pscmaps_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsCMapsRec_ const& pscmaps_interface();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[2]> pscmaps_services();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::PSHinter_Interface_& pshinter_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::PSHinter_Interface_ const& pshinter_interface();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Module_Class_& pshinter_module_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Module_Class_ const& pshinter_module_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Module_Class_& psnames_module_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Module_Class_ const& psnames_module_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& realmsEnvironmentLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& realmsGameModeLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& realmsSkuLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& reflectionQualityLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<float const[5]> refractiveIndices();

MCNAPI ::std::add_lvalue_reference_t<
    ::std::pair<::std::string_view, ::Bedrock::Services::safety_client::model::ReportArea> const[23]>
reportAreas();

MCNAPI ::std::add_lvalue_reference_t<int const[17]> rgb_blue();

MCNAPI ::std::add_lvalue_reference_t<int const[17]> rgb_green();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<int const[17]> rgb_pixelsize();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int const[17]> rgb_red();

MCNAPI ::AllowList& sMinecraftGame_DummyAllowList();

MCNAPI ::EditorAllowList& sMinecraftGame_DummyEditorAllowList();

MCNAPI ::std::queue<::QueuedSkinUpdate, ::std::deque<::QueuedSkinUpdate>>& sQueuedSkinUpdates();

MCNAPI ::png_xy& sRGB_xy();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::png_xy const& sRGB_xy();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::ImageInfo_t& s_ImageInfo();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Section_t*& s_Sections();

MCNAPI int& s_SectionsAllocated();

MCNAPI int& s_SectionsRead();

MCNAPI uint64& s_cachedglVersion();

MCNAPI ::std::array<::std::string, 52> const& screenAllowList();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& scriptDebuggerAttachModeLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Outline_Funcs_& sdf_decompose_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Outline_Funcs_ const& sdf_decompose_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& sdf_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& sdf_service_properties();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[2]> sdf_services();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::SFNT_Interface_& sfnt_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::SFNT_Interface_ const& sfnt_interface();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Module_Class_& sfnt_module_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Module_Class_ const& sfnt_module_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uchar const[16]> sfnt_ps_map();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_BDFRec_& sfnt_service_bdf();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_BDFRec_ const& sfnt_service_bdf();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_GlyphDictRec_& sfnt_service_glyph_dict();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_GlyphDictRec_ const& sfnt_service_glyph_dict();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsFontNameRec_& sfnt_service_ps_name();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsFontNameRec_ const& sfnt_service_ps_name();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_SFNT_TableRec_& sfnt_service_sfnt_table();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_SFNT_TableRec_ const& sfnt_service_sfnt_table();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[6]> sfnt_services();

MCNAPI ::std::unordered_map<int, ::std::string> const& shadowQualityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& sneakOptionLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& splitScreenLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& startupStatisticsLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<uint const[17]> stbi__bmask();

MCNAPI ::std::add_lvalue_reference_t<uchar const[9]> stbi__depth_scale_table();

MCNAPI ::std::add_lvalue_reference_t<int const[16]> stbi__jbias();

MCNAPI ::std::add_lvalue_reference_t<uchar const[79]> stbi__jpeg_dezigzag();

MCNAPI ::std::add_lvalue_reference_t<uchar const[32]> stbi__zdefault_distance();

MCNAPI ::std::add_lvalue_reference_t<uchar const[288]> stbi__zdefault_length();

MCNAPI ::std::add_lvalue_reference_t<int const[32]> stbi__zdist_base();

MCNAPI ::std::add_lvalue_reference_t<int const[32]> stbi__zdist_extra();

MCNAPI ::std::add_lvalue_reference_t<int const[31]> stbi__zlength_base();

MCNAPI ::std::add_lvalue_reference_t<int const[31]> stbi__zlength_extra();

MCNAPI ::std::add_lvalue_reference_t<float (*[7])(float, float, void*)> stbir__builtin_kernels();

MCNAPI ::std::add_lvalue_reference_t<float (*[7])(float, void*)> stbir__builtin_supports();

MCNAPI ::std::add_lvalue_reference_t<float[5][8][4]> stbir__compute_weights();

MCNAPI ::std::add_lvalue_reference_t<int (*[4])(int, int)> stbir__edge_wrap_slow();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[12])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_1_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[4])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_1_channels_with_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[12])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_2_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[4])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_2_channels_with_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[12])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_3_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[4])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_3_channels_with_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[12])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_4_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[4])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_4_channels_with_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[12])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_7_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (*[4])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_7_channels_with_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (**[8])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_channels_funcs();

MCNAPI ::std::add_lvalue_reference_t<
    void (**[8])(float*, uint, float const*, ::stbir__contributors const*, float const*, int)>
stbir__horizontal_gather_n_coeffs_funcs();

MCNAPI ::std::add_lvalue_reference_t<uchar[17]> stbir__pixel_channels();

MCNAPI ::std::add_lvalue_reference_t<float[256]> stbir__srgb_uchar_to_linear_float();

MCNAPI ::std::add_lvalue_reference_t<uchar[6]> stbir__type_size();

MCNAPI ::std::add_lvalue_reference_t<void (*[8])(float*, float const*, float const**, float const*)>
stbir__vertical_gathers();

MCNAPI ::std::add_lvalue_reference_t<void (*[8])(float*, float const*, float const**, float const*)>
stbir__vertical_gathers_continues();

MCNAPI ::std::add_lvalue_reference_t<void (*[8])(float**, float const*, float const*, float const*)>
stbir__vertical_scatter_blends();

MCNAPI ::std::add_lvalue_reference_t<void (*[8])(float**, float const*, float const*, float const*)>
stbir__vertical_scatter_sets();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint const[64]> std_chrominance_quant_tbl();

MCNAPI ::std::add_lvalue_reference_t<uint const[64]> std_luminance_quant_tbl();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& storageLocationLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::std::string_view, ::persona::ProfileType> const& stringToProfileTypeMap();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& subtitlePositionLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& sunsettingTierLabels();

MCNAPI ::SVG_Interface_& svg_interface();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::SVG_Interface_ const& svg_interface();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<int const[27]> t1_args_count();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::T1_Builder_FuncsRec_& t1_builder_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::T1_Builder_FuncsRec_ const& t1_builder_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::T1_CMap_ClassesRec_& t1_cmap_classes();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::T1_CMap_ClassesRec_ const& t1_cmap_classes();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& t1_cmap_custom_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& t1_cmap_custom_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& t1_cmap_expert_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& t1_cmap_expert_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& t1_cmap_standard_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& t1_cmap_standard_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_CMap_ClassRec_& t1_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_CMap_ClassRec_ const& t1_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::T1_Decoder_FuncsRec_& t1_decoder_funcs();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::T1_Decoder_FuncsRec_ const& t1_decoder_funcs();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& t1_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& t1_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> t1_expert_encoding();

MCNAPI ::std::add_lvalue_reference_t<::T1_FieldRec_ const[47]> t1_keywords();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_GlyphDictRec_& t1_service_glyph_dict();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_GlyphDictRec_ const& t1_service_glyph_dict();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_KerningRec_& t1_service_kerning();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_KerningRec_ const& t1_service_kerning();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_MultiMastersRec_& t1_service_multi_masters();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_MultiMastersRec_ const& t1_service_multi_masters();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& t1_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& t1_service_properties();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsInfoRec_& t1_service_ps_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsInfoRec_ const& t1_service_ps_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsFontNameRec_& t1_service_ps_name();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsFontNameRec_ const& t1_service_ps_name();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[8]> t1_services();

MCNAPI ::std::add_lvalue_reference_t<ushort const[256]> t1_standard_encoding();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& t1cid_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& t1cid_driver_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& t42_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& t42_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::T1_FieldRec_ const[20]> t42_keywords();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_GlyphDictRec_& t42_service_glyph_dict();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_GlyphDictRec_ const& t42_service_glyph_dict();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsFontNameRec_& t42_service_ps_font_name();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsFontNameRec_ const& t42_service_ps_font_name();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PsInfoRec_& t42_service_ps_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PsInfoRec_ const& t42_service_ps_info();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[5]> t42_services();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::std::atomic<::mi_thread_data_s*>[16]> td_cache();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& thirdPersonLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::atomic<uint64>& thread_count();

MCNAPI ::mi_tld_s& tld_empty();

MCNAPI ::mi_tld_s& tld_main();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& toastsDurationLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& tonemapTechniqueLabels();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unordered_map<int, ::std::string> const& topButtonScaleOptionLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::HashedString const& transparentPassName();

MCNAPI ::std::string const& treatmentMetadataPath();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& treatmentTagsPath();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap0_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap0_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap10_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap10_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap12_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap12_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap13_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap13_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap14_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap14_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap2_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap2_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap4_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap4_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap6_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap6_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap8_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap8_class_rec();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::TT_CMap_ClassRec_ const* const[10]> tt_cmap_classes();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_CMap_ClassRec_& tt_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_CMap_ClassRec_ const& tt_cmap_unicode_class_rec();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::TT_GraphicsState_& tt_default_graphics_state();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TT_GraphicsState_ const& tt_default_graphics_state();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Driver_ClassRec_& tt_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& tt_driver_class();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_TTCMapsRec_& tt_service_get_cmap_info();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_TTCMapsRec_ const& tt_service_get_cmap_info();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_MultiMastersRec_& tt_service_gx_multi_masters();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_MultiMastersRec_ const& tt_service_gx_multi_masters();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_MetricsVariationsRec_& tt_service_metrics_variations();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_MetricsVariationsRec_ const& tt_service_metrics_variations();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_PropertiesRec_& tt_service_properties();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_PropertiesRec_ const& tt_service_properties();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_TrueTypeEngineRec_& tt_service_truetype_engine();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_TrueTypeEngineRec_ const& tt_service_truetype_engine();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_TTGlyfRec_& tt_service_truetype_glyf();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_TTGlyfRec_ const& tt_service_truetype_glyf();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[7]> tt_services();

MCNAPI ::std::add_lvalue_reference_t<uchar const[256]> twobppswaptable();

MCNAPI ::std::unordered_map<int, ::std::string> const& typefaceLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& uiProfileLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& upscalingModeLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& volumetricFogQualityLabels();

MCNAPI ::std::unordered_map<int, ::std::string> const& vsyncLabels();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::atomic<uint64>& warning_count();

MCNAPI ::FT_Driver_ClassRec_& winfnt_driver_class();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Driver_ClassRec_ const& winfnt_driver_class();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[38]> winfnt_header_fields();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::FT_Service_WinFntRec_& winfnt_service_rec();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::FT_Service_WinFntRec_ const& winfnt_service_rec();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<::FT_ServiceDescRec_ const[3]> winfnt_services();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[5]> winmz_header_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[6]> winne_header_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[13]> winpe32_header_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[8]> winpe32_section_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[6]> winpe_rsrc_data_entry_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[4]> winpe_rsrc_dir_entry_fields();

MCNAPI ::std::add_lvalue_reference_t<::FT_Frame_Field_ const[8]> winpe_rsrc_dir_fields();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int (*)(void*) noexcept> winrt_to_hresult_handler();

MCNAPI ::std::unordered_map<int, ::std::string> const& xboxEnvironmentLabels();

MCNAPI ::ED_& zero_ed();

MCNAPI ::FT_Vector_& zero_vector();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[11]> kDeletedSuffix();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kMappedFileUnsafePrefix();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7]> firstByteMark();

MCNAPI ::std::add_lvalue_reference_t<uint64 const[6]> offsetsFromUTF8();

MCNAPI ::std::add_lvalue_reference_t<char const[256]> trailingBytesForUTF8();

MCNAPI ::std::add_lvalue_reference_t<::cpuinfo_cache* [5]> cpuinfo_cache();

MCNAPI ::std::add_lvalue_reference_t<uint[5]> cpuinfo_cache_count();

MCNAPI ::cpuinfo_cluster*& cpuinfo_clusters();

MCNAPI uint& cpuinfo_clusters_count();

MCNAPI ::cpuinfo_core*& cpuinfo_cores();

MCNAPI uint& cpuinfo_cores_count();

MCNAPI bool& cpuinfo_is_initialized();

MCNAPI uint& cpuinfo_linux_cpu_max();

MCNAPI ::cpuinfo_core const**& cpuinfo_linux_cpu_to_core_map();

MCNAPI ::cpuinfo_processor const**& cpuinfo_linux_cpu_to_processor_map();

MCNAPI uint const*& cpuinfo_linux_cpu_to_uarch_index_map();

MCNAPI uint& cpuinfo_max_cache_size();

MCNAPI ::cpuinfo_package*& cpuinfo_packages();

MCNAPI uint& cpuinfo_packages_count();

MCNAPI ::cpuinfo_processor*& cpuinfo_processors();

MCNAPI uint& cpuinfo_processors_count();

MCNAPI ::cpuinfo_uarch_info*& cpuinfo_uarchs();

MCNAPI uint& cpuinfo_uarchs_count();

MCNAPI ::std::add_lvalue_reference_t<::amlogic_map_entry const[3]> amlogic_map_entries();

MCNAPI ::std::add_lvalue_reference_t<char const* [30]> chipset_series_string();

MCNAPI ::std::add_lvalue_reference_t<::cpuinfo_arm_chipset_vendor[30]> chipset_series_vendor();

MCNAPI ::std::add_lvalue_reference_t<char const* [22]> chipset_vendor_string();

MCNAPI ::std::add_lvalue_reference_t<::huawei_map_entry const[27]> huawei_platform_map();

MCNAPI ::std::add_lvalue_reference_t<::special_map_entry const[5]> qualcomm_hardware_map_entries();

MCNAPI ::std::add_lvalue_reference_t<::special_map_entry const[10]> special_board_map_entries();

MCNAPI ::std::add_lvalue_reference_t<::special_map_entry const[4]> special_hardware_map_entries();

MCNAPI ::std::add_lvalue_reference_t<::special_map_entry const[8]> special_platform_map_entries();

MCNAPI ::cpuinfo_arm_isa& cpuinfo_isa();

MCNAPI ::cpuinfo_package& package();

MCNAPI ::std::add_lvalue_reference_t<::cluster_config const[15]> cluster_configs();

MCNAPI int& init_guard();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> cpuinfo_module();

MCNAPI ::std::mutex& gConfigMutex();

MCNAPI ::Configuration& gConfiguration();

MCNAPI ::std::add_lvalue_reference_t<::JNINativeMethod const[24]> g_methods();

MCNAPI ::std::add_lvalue_reference_t<bool[48]> enabledAxes();

MCNAPI ::std::unique_ptr<::GameTextInput>& s_gameTextInput();

MCNAPI int& stbi__de_iphone_flag_global();

MCNAPI int& stbi__unpremultiply_on_load_global();

MCNAPI int& stbi__vertically_flip_on_load_global();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::evt_context_t*)> evt_api_call();

MCNAPI uint const& XAL_NO_USER_IDENTIFIER();

MCNAPI ::HCTraceImplArea& g_traceXALJAVA();

MCNAPI ::std::array<uchar, 128> const& _base64_dectbl();

MCNAPI ::std::array<schar, 128>& _hexval();

MCNAPI ::std::add_lvalue_reference_t<::JNINativeMethod[1]> tcuiMethods();

MCNAPI ::std::add_lvalue_reference_t<char const[1]> defaultCategory();

MCNAPI ::HCTraceImplArea& g_traceXSAPI();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> ACCEPT_LANGUAGE_HEADER();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> CONTENT_TYPE_HEADER();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> CONTRACT_VERSION_HEADER();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> USER_AGENT_HEADER();

MCNAPI ::AndroidApplicationInitHandler& applicationInitHandler();

MCNAPI bool& gGameplayUpdatesSuspended();

MCNAPI ::MouseHandlerAndroid& mouseHandler();

MCNAPI ::_jobject*& mBrazeManagerObject();

MCNAPI ::_jmethodID*& mMethodDisableBrazeSdk();

MCNAPI ::_jmethodID*& mMethodEnableBrazeSdk();

MCNAPI ::_jmethodID*& mMethodIsBrazeDisabled();

MCNAPI ::_jmethodID*& mMethodSetBrazeID();

MCNAPI ::_jclass*& _classWindow();

MCNAPI ::_jmethodID*& mMethodCopyToPickedFile();

MCNAPI ::_jmethodID*& mMethodTick();

MCNAPI uint64& initialTime();

MCNAPI ::pthread_cond_t& fakeCond();

MCNAPI ::pthread_mutex_t& fakeMutex();

MCNAPI ::RakStringCleanup& cleanup();

MCNAPI ::DataStructures::List<::_findinfo_t*>& fileInfo();

MCNAPI ::std::add_lvalue_reference_t<char const[81]> unz_copyright();

MCNAPI ::std::add_lvalue_reference_t<char const[79]> zip_copyright();
#endif
// NOLINTEND
