#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"

// auto generated forward declare list
// clang-format off
class AcaciaTreeTrunk;
class ActorAnimationController;
class ActorAnimationControllerState;
class ActorCommandResponse;
class ActorQueueCommandResponse;
class ActorSkeletalAnimation;
class AgeableDefinition;
class AngryDefinition;
class BeardAndShaverFeature;
class BlockBreakSensorDefinition;
class BoneAnimation;
class BoneAnimationChannel;
class BoostableDefinition;
class BreathableDefinition;
class BreedableDefinition;
class BribeableDefinition;
class CaveFeature;
class CherryTreeTrunk;
class CommandResponse;
class ConditionalBandwidthOptimizationDefinition;
class ConditionalListFeature;
class DamageSensorDefinition;
class DespawnDefinition;
class EnvironmentSensorDefinition;
class EquipItemDefinition;
class EquippableDefinition;
class FallenTreeTrunk;
class FancyTreeTrunk;
class FossilFeature;
class GeneticsDefinition;
class GeodeFeature;
class GiveableDefinition;
class GrowingPlantFeature;
class HeightDifferenceFilterFeature;
class HitboxDefinition;
class HorizontalTreeDecorationFeature;
class HurtOnConditionDefinition;
class InsideBlockNotifierDefinition;
class KeyFrameTransform;
class LeashableDefinition;
class MangroveTreeCanopy;
class MangroveTreeRoots;
class MangroveTreeTrunk;
class MegaTreeTrunk;
class MinEngineVersion;
class MobEffectImmunityDefinition;
class MultiBlockFeature;
class MultifaceFeature;
class MultipartBlockColumnFeature;
class NameableDefinition;
class NetherCaveFeature;
class OreFeature;
class PartiallyExposedBlobFeature;
class PoplarTreeCanopy;
class PoplarTreeTrunk;
class RandomSpreadTreeCanopy;
class RectLayoutFeature;
class ReflectProjectileDefinition;
class ScanSurfaceFeature;
class ScatterFeature;
class SchedulerDefinition;
class SculkPatchFeature;
class SearchFeature;
class ShooterDefinition;
class SimpleTreeCanopy;
class SimpleTreeTrunk;
class SingleBlockFeature;
class SnapToSurfaceFeature;
class SpawnActorDefinition;
class StateAnimationVariable;
class StructureTemplateFeature;
class SurfaceRelativeThresholdFeature;
class TameableDefinition;
class TrustingDefinition;
class UnderwaterCaveFeature;
class VanillaTreeFeature;
class VegetationPatchFeature;
class WeightedRandomFeature;
namespace FeatureLoading { struct FeatureRootParseContext; }
namespace FeatureLoading { template <typename T0> struct ConcreteFeatureHolder; }
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil::details { struct BlockReference; }
namespace SharedTypes::Legacy { struct ComponentItemData; }
namespace SharedTypes::v1_21_100 { struct ChargeAttackGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct CircleAroundAnchorGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct ControlledByPlayerGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct DragonFlamingGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct EatMobGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct ExperienceRewardComponentDefinition; }
namespace SharedTypes::v1_21_110 { struct RoarGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeAttackGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeFloatGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeKeepOnJumpingGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeRandomDirectionGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SniffGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SonicBoomGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct StayNearNoteblockGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimIdleGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimUpForBreathGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimWanderGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwoopAttackGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct AvoidBlockGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct AvoidMobTypeGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct DigGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct DrinkMilkGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct MeleeAttackBaseGoalDefinition; }
namespace SharedTypes::v1_21_130 { struct ExploreOutskirtsGoalDefinition; }
namespace SharedTypes::v1_21_130 { struct InvestigateSuspiciousLocationGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DefendVillageTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DelayedAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DragonChargePlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DragonStrafePlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct GuardianAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtEntityGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtPlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtTradingPlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MeleeAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MeleeBoxAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MoveTowardsDwellingRestrictionGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MoveTowardsHomeRestrictionGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct NearestAttackableTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct StompAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag1GoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag2GoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag3GoalDefinition; }
namespace SharedTypes::v1_26_10 { struct DropItemForGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct FertilizeFarmBlockGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct HarvestFarmBlockGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct OcelotAttackGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct OfferFlowerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct PlayDeadGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct PlayGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RaiderCelebrationGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RamAttackGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RandomSearchAndDigGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct SwimWithEntityGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TakeFlowerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TeleportToOwnerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TradeWithPlayerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct VillagerCelebrationGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct WorkComposterGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct WorkGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct EquipItemGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoAndGiveItemsToNoteblockGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoAndGiveItemsToOwnerGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoHomeGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct JumpAroundTargetGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct JumpToBlockGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveAroundTargetGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveIndoorsGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveOutdoorsGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct CroakGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct EmergeGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct FireAtTargetGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct PlaceBlockGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct TakeBlockGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct ChargeHeldItemGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct EatBlockGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct KnockbackRoarGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct RangedAttackGoalDefinition; }
namespace SharedTypes::v1_26_50 { struct AngerLevelComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct HomeComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct InteractComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct InteractionData; }
namespace SharedTypes::v1_26_50 { struct MountTamingComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct BuoyancyComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct HealableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct RideableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct ShareableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TimerComponentDefinition; }
namespace cg { class TextureSetDefinition; }
struct ActorAnimationControllerGroupParseMetaData;
struct ActorAnimationGroupParseMetaData;
struct ActorEventResponseCollection;
struct AmbientSoundIntervalDefinition;
struct BlockComponentGroupDescription;
struct BlockDescription;
struct EntitySensorDefinition;
struct EnvironmentRequirement;
struct EquipmentTableDefinition;
struct EventResponseCollection;
struct FamilyTypeDefinition;
struct FeedItem;
struct GeneDefinition;
struct GiveableTrigger;
struct ItemControlDefinition;
struct LookedAtDefinition;
struct NameAction;
struct OffspringDefinition;
struct ReplaceRule;
struct SlotDescriptor;
struct SpawnActorParameters;
template <auto T0> class AggregateFeature;
// clang-format on

namespace JsonUtil {

template <typename T0, typename T1>
class JsonParseState {
public:
    // JsonParseState inner types define
    using _TLocalType = T1;

    using _TRootType = T1;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        T0&                  parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);

    JsonParseState();

    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        T0&                  parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, bool> {
public:
    // JsonParseState<JsonUtil::EmptyClass, bool> inner types define
    using _TLocalType = bool;

    using _TRootType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI JsonParseState(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    JsonParseState(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::AgeableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, AgeableDefinition> inner types define
    using _TLocalType = ::AgeableDefinition;

    using _TRootType = ::AgeableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::AngryDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, AngryDefinition> inner types define
    using _TLocalType = ::AngryDefinition;

    using _TRootType = ::AngryDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BlockBreakSensorDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BlockBreakSensorDefinition> inner types define
    using _TLocalType = ::BlockBreakSensorDefinition;

    using _TRootType = ::BlockBreakSensorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BoostableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BoostableDefinition> inner types define
    using _TLocalType = ::BoostableDefinition;

    using _TRootType = ::BoostableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BreathableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BreathableDefinition> inner types define
    using _TLocalType = ::BreathableDefinition;

    using _TRootType = ::BreathableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BreedableDefinition> inner types define
    using _TLocalType = ::BreedableDefinition;

    using _TRootType = ::BreedableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BribeableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BribeableDefinition> inner types define
    using _TLocalType = ::BribeableDefinition;

    using _TRootType = ::BribeableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ConditionalBandwidthOptimizationDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ConditionalBandwidthOptimizationDefinition> inner types define
    using _TLocalType = ::ConditionalBandwidthOptimizationDefinition;

    using _TRootType = ::ConditionalBandwidthOptimizationDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::DamageSensorDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, DamageSensorDefinition> inner types define
    using _TLocalType = ::DamageSensorDefinition;

    using _TRootType = ::DamageSensorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::DespawnDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, DespawnDefinition> inner types define
    using _TLocalType = ::DespawnDefinition;

    using _TRootType = ::DespawnDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EnvironmentSensorDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EnvironmentSensorDefinition> inner types define
    using _TLocalType = ::EnvironmentSensorDefinition;

    using _TRootType = ::EnvironmentSensorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EquipItemDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EquipItemDefinition> inner types define
    using _TLocalType = ::EquipItemDefinition;

    using _TRootType = ::EquipItemDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EquippableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EquippableDefinition> inner types define
    using _TLocalType = ::EquippableDefinition;

    using _TRootType = ::EquippableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, GeneticsDefinition> inner types define
    using _TLocalType = ::GeneticsDefinition;

    using _TRootType = ::GeneticsDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, GiveableDefinition> inner types define
    using _TLocalType = ::GiveableDefinition;

    using _TRootType = ::GiveableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::HitboxDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, HitboxDefinition> inner types define
    using _TLocalType = ::HitboxDefinition;

    using _TRootType = ::HitboxDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::HurtOnConditionDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, HurtOnConditionDefinition> inner types define
    using _TLocalType = ::HurtOnConditionDefinition;

    using _TRootType = ::HurtOnConditionDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::InsideBlockNotifierDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, InsideBlockNotifierDefinition> inner types define
    using _TLocalType = ::InsideBlockNotifierDefinition;

    using _TRootType = ::InsideBlockNotifierDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::LeashableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, LeashableDefinition> inner types define
    using _TLocalType = ::LeashableDefinition;

    using _TRootType = ::LeashableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::MobEffectImmunityDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, MobEffectImmunityDefinition> inner types define
    using _TLocalType = ::MobEffectImmunityDefinition;

    using _TRootType = ::MobEffectImmunityDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, NameableDefinition> inner types define
    using _TLocalType = ::NameableDefinition;

    using _TRootType = ::NameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ReflectProjectileDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ReflectProjectileDefinition> inner types define
    using _TLocalType = ::ReflectProjectileDefinition;

    using _TRootType = ::ReflectProjectileDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SchedulerDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SchedulerDefinition> inner types define
    using _TLocalType = ::SchedulerDefinition;

    using _TRootType = ::SchedulerDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ShooterDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ShooterDefinition> inner types define
    using _TLocalType = ::ShooterDefinition;

    using _TRootType = ::ShooterDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SpawnActorDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SpawnActorDefinition> inner types define
    using _TLocalType = ::SpawnActorDefinition;

    using _TRootType = ::SpawnActorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::TameableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, TameableDefinition> inner types define
    using _TLocalType = ::TameableDefinition;

    using _TRootType = ::TameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::TrustingDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, TrustingDefinition> inner types define
    using _TLocalType = ::TrustingDefinition;

    using _TRootType = ::TrustingDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, cg::TextureSetDefinition> inner types define
    using _TLocalType = ::cg::TextureSetDefinition;

    using _TRootType = ::cg::TextureSetDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_C)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~JsonParseState();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);

#if defined(LL_PLAT_S)
    JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
#endif

#if !defined(LL_PLAT_S)
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ActorAnimationControllerGroupParseMetaData> inner types define
    using _TLocalType = ::ActorAnimationControllerGroupParseMetaData;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ActorAnimationGroupParseMetaData> inner types define
    using _TLocalType = ::ActorAnimationGroupParseMetaData;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ActorEventResponseCollection> inner types define
    using _TLocalType = ::ActorEventResponseCollection;

    using _TRootType = ::ActorEventResponseCollection;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::AmbientSoundIntervalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, AmbientSoundIntervalDefinition> inner types define
    using _TLocalType = ::AmbientSoundIntervalDefinition;

    using _TRootType = ::AmbientSoundIntervalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BlockComponentGroupDescription> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BlockComponentGroupDescription> inner types define
    using _TLocalType = ::BlockComponentGroupDescription;

    using _TRootType = ::BlockComponentGroupDescription;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::BlockDescription> {
public:
    // JsonParseState<JsonUtil::EmptyClass, BlockDescription> inner types define
    using _TLocalType = ::BlockDescription;

    using _TRootType = ::BlockDescription;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);

    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EntitySensorDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EntitySensorDefinition> inner types define
    using _TLocalType = ::EntitySensorDefinition;

    using _TRootType = ::EntitySensorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EquipmentTableDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EquipmentTableDefinition> inner types define
    using _TLocalType = ::EquipmentTableDefinition;

    using _TRootType = ::EquipmentTableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection> {
public:
    // JsonParseState<JsonUtil::EmptyClass, EventResponseCollection> inner types define
    using _TLocalType = ::EventResponseCollection;

    using _TRootType = ::EventResponseCollection;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::FamilyTypeDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, FamilyTypeDefinition> inner types define
    using _TLocalType = ::FamilyTypeDefinition;

    using _TRootType = ::FamilyTypeDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext> {
public:
    // JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext> inner types define
    using _TLocalType = ::FeatureLoading::FeatureRootParseContext;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::ItemControlDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, ItemControlDefinition> inner types define
    using _TLocalType = ::ItemControlDefinition;

    using _TRootType = ::ItemControlDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::JsonUtil::details::BlockReference> {
public:
    // JsonParseState<JsonUtil::EmptyClass, JsonUtil::details::BlockReference> inner types define
    using _TLocalType = ::JsonUtil::details::BlockReference;

    using _TRootType = ::JsonUtil::details::BlockReference;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::LookedAtDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, LookedAtDefinition> inner types define
    using _TLocalType = ::LookedAtDefinition;

    using _TRootType = ::LookedAtDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::OffspringDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, OffspringDefinition> inner types define
    using _TLocalType = ::OffspringDefinition;

    using _TRootType = ::OffspringDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::Legacy::ComponentItemData> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::Legacy::ComponentItemData> inner types define
    using _TLocalType = ::SharedTypes::Legacy::ComponentItemData;

    using _TRootType = ::SharedTypes::Legacy::ComponentItemData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::ChargeAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_100::ChargeAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_100::ChargeAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_100::ChargeAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::CircleAroundAnchorGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_100::CircleAroundAnchorGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_100::CircleAroundAnchorGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_100::CircleAroundAnchorGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::ControlledByPlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_100::ControlledByPlayerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_100::ControlledByPlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_100::ControlledByPlayerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::DragonFlamingGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_100::DragonFlamingGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_100::DragonFlamingGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_100::DragonFlamingGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::EatMobGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_100::EatMobGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_100::EatMobGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_100::EatMobGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::ExperienceRewardComponentDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::RoarGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::RoarGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::RoarGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::RoarGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SlimeAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SlimeAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SlimeAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeFloatGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SlimeFloatGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SlimeFloatGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SlimeFloatGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeKeepOnJumpingGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SlimeKeepOnJumpingGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SlimeKeepOnJumpingGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SlimeKeepOnJumpingGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeRandomDirectionGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SlimeRandomDirectionGoalDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_21_110::SlimeRandomDirectionGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SlimeRandomDirectionGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SniffGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SniffGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SniffGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SniffGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SonicBoomGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SonicBoomGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SonicBoomGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SonicBoomGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::StayNearNoteblockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::StayNearNoteblockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::StayNearNoteblockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::StayNearNoteblockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwimIdleGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SwimIdleGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SwimIdleGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SwimIdleGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwimUpForBreathGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SwimUpForBreathGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SwimUpForBreathGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SwimUpForBreathGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwimWanderGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SwimWanderGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SwimWanderGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SwimWanderGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwoopAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_110::SwoopAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_110::SwoopAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_110::SwoopAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::AvoidBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_120::AvoidBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_120::AvoidBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_120::AvoidBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::DigGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_120::DigGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_120::DigGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_120::DigGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::DrinkMilkGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_120::DrinkMilkGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_120::DrinkMilkGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_120::DrinkMilkGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition> inner types define
#if defined(LL_PLAT_A)
    using _TLocalType = ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition;
#endif
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_130::ExploreOutskirtsGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_130::ExploreOutskirtsGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_21_130::ExploreOutskirtsGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_130::ExploreOutskirtsGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_130::InvestigateSuspiciousLocationGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_21_130::InvestigateSuspiciousLocationGoalDefinition> inner
    // types define
    using _TLocalType = ::SharedTypes::v1_21_130::InvestigateSuspiciousLocationGoalDefinition;

    using _TRootType = ::SharedTypes::v1_21_130::InvestigateSuspiciousLocationGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::DefendVillageTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::DefendVillageTargetGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::DefendVillageTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::DefendVillageTargetGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::DelayedAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::DelayedAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::DelayedAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::DelayedAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::DragonChargePlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::DragonChargePlayerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::DragonChargePlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::DragonChargePlayerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::DragonStrafePlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::DragonStrafePlayerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::DragonStrafePlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::DragonStrafePlayerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::GuardianAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::GuardianAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::GuardianAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::GuardianAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::LookAtEntityGoalDefinition> inner types define
#if defined(LL_PLAT_A)
    using _TLocalType = ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition;
#endif
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::LookAtPlayerGoalDefinition> inner types define
#if defined(LL_PLAT_A)
    using _TLocalType = ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition;
#endif
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::LookAtTargetGoalDefinition> inner types define
#if defined(LL_PLAT_A)
    using _TLocalType = ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition;
#endif
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition> inner types define
#if defined(LL_PLAT_A)
    using _TLocalType = ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition;
#endif
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MeleeAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::MeleeAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::MeleeAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::MeleeAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MoveTowardsDwellingRestrictionGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::MoveTowardsDwellingRestrictionGoalDefinition> inner
    // types define
    using _TLocalType = ::SharedTypes::v1_26_0::MoveTowardsDwellingRestrictionGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::MoveTowardsDwellingRestrictionGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MoveTowardsHomeRestrictionGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::MoveTowardsHomeRestrictionGoalDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_26_0::MoveTowardsHomeRestrictionGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::MoveTowardsHomeRestrictionGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::StompAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::StompAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::StompAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::StompAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::TimerActorFlag1GoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::TimerActorFlag1GoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::TimerActorFlag1GoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::TimerActorFlag1GoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::TimerActorFlag2GoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::TimerActorFlag2GoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::TimerActorFlag2GoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::TimerActorFlag2GoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::TimerActorFlag3GoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_0::TimerActorFlag3GoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_0::TimerActorFlag3GoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_0::TimerActorFlag3GoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::DropItemForGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::DropItemForGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::DropItemForGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::DropItemForGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::FertilizeFarmBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::FertilizeFarmBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::FertilizeFarmBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::FertilizeFarmBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::HarvestFarmBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::HarvestFarmBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::HarvestFarmBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::HarvestFarmBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::OcelotAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::OcelotAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::OcelotAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::OcelotAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::OfferFlowerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::OfferFlowerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::OfferFlowerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::OfferFlowerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::PlayDeadGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::PlayDeadGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::PlayDeadGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::PlayDeadGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::PlayGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::PlayGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::PlayGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::PlayGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::RaiderCelebrationGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::RaiderCelebrationGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::RaiderCelebrationGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::RaiderCelebrationGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::RamAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::RamAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::RamAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::RamAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::SwimWithEntityGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::SwimWithEntityGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::SwimWithEntityGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::SwimWithEntityGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::TakeFlowerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::TeleportToOwnerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::TeleportToOwnerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::TeleportToOwnerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::TeleportToOwnerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::TradeWithPlayerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::TradeWithPlayerGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::TradeWithPlayerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::TradeWithPlayerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::VillagerCelebrationGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::VillagerCelebrationGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::VillagerCelebrationGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::VillagerCelebrationGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::WorkComposterGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::WorkComposterGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::WorkComposterGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::WorkComposterGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::WorkGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_10::WorkGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_10::WorkGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_10::WorkGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::EquipItemGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::EquipItemGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::EquipItemGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::EquipItemGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::GoAndGiveItemsToNoteblockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::GoAndGiveItemsToNoteblockGoalDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_26_20::GoAndGiveItemsToNoteblockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::GoAndGiveItemsToNoteblockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::GoAndGiveItemsToOwnerGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::GoAndGiveItemsToOwnerGoalDefinition> inner types
    // define
    using _TLocalType = ::SharedTypes::v1_26_20::GoAndGiveItemsToOwnerGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::GoAndGiveItemsToOwnerGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::GoHomeGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::GoHomeGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::GoHomeGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::GoHomeGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::JumpToBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::JumpToBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::JumpToBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::JumpToBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::MoveIndoorsGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::MoveIndoorsGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::MoveIndoorsGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::MoveIndoorsGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::MoveOutdoorsGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_20::MoveOutdoorsGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_20::MoveOutdoorsGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_20::MoveOutdoorsGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::CroakGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_30::CroakGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_30::CroakGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_30::CroakGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::EmergeGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_30::EmergeGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_30::EmergeGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_30::EmergeGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_30::FireAtTargetGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_30::PlaceBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::TakeBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_30::TakeBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_30::TakeBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_30::TakeBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::ChargeHeldItemGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_40::ChargeHeldItemGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_40::ChargeHeldItemGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_40::ChargeHeldItemGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::EatBlockGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_40::EatBlockGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_40::EatBlockGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_40::EatBlockGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_40::KnockbackRoarGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::RangedAttackGoalDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_40::RangedAttackGoalDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_40::RangedAttackGoalDefinition;

    using _TRootType = ::SharedTypes::v1_26_40::RangedAttackGoalDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::AngerLevelComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_50::AngerLevelComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::AngerLevelComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_50::AngerLevelComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::HomeComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_50::HomeComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::HomeComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_50::HomeComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_50::InteractComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::InteractComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_50::InteractComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::MountTamingComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_50::MountTamingComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::MountTamingComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_50::MountTamingComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::BuoyancyComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_60::BuoyancyComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_60::BuoyancyComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_60::BuoyancyComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_60::HealableComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_60::HealableComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_60::HealableComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::RideableComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_60::RideableComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_60::RideableComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_60::RideableComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::ShareableComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_60::ShareableComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_60::ShareableComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_60::ShareableComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::TimerComponentDefinition> {
public:
    // JsonParseState<JsonUtil::EmptyClass, SharedTypes::v1_26_60::TimerComponentDefinition> inner types define
    using _TLocalType = ::SharedTypes::v1_26_60::TimerComponentDefinition;

    using _TRootType = ::SharedTypes::v1_26_60::TimerComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JsonParseState(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

    MCNAPI ~JsonParseState();

#if defined(LL_PLAT_A)
    MCNAPI JsonParseState(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::JsonUtil::EmptyClass&, ::LogArea, ::std::string const&, ::Json::Value const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LogArea area, ::Json::Value const& node, ::MinEngineVersion const& minEngineVersion);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>,
    ::EnvironmentRequirement> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, BreedableDefinition>, EnvironmentRequirement> inner
    // types define
    using _TLocalType = ::EnvironmentRequirement;

    using _TRootType = ::BreedableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>& parentParseState,
        ::LogArea                                                                  area,
        ::std::string const&                                                       name,
        ::Json::Value const&                                                       node,
        uint                                                                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>& parentParseState,
        ::LogArea                                                                  area,
        ::std::string const&                                                       name,
        ::Json::Value const&                                                       node,
        uint                                                                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>, ::GeneDefinition> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, GeneticsDefinition>, GeneDefinition> inner types
    // define
    using _TLocalType = ::GeneDefinition;

    using _TRootType = ::GeneticsDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>, ::GiveableTrigger> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, GiveableDefinition>, GiveableTrigger> inner types
    // define
    using _TLocalType = ::GiveableTrigger;

    using _TRootType = ::GiveableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>, ::NameAction> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, NameableDefinition>, NameAction> inner types define
    using _TLocalType = ::NameAction;

    using _TRootType = ::NameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SpawnActorDefinition>,
    ::std::vector<::SpawnActorParameters>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, SpawnActorDefinition>,
    // std::vector<SpawnActorParameters, std::allocator<SpawnActorParameters>>> inner types define
    using _TLocalType = ::std::vector<::SpawnActorParameters>;

    using _TRootType = ::SpawnActorDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SpawnActorDefinition>& parentParseState,
        ::LogArea                                                                   area,
        ::std::string const&                                                        name,
        ::Json::Value const&                                                        node,
        uint                                                                        arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SpawnActorDefinition>& parentParseState,
        ::LogArea                                                                   area,
        ::std::string const&                                                        name,
        ::Json::Value const&                                                        node,
        uint                                                                        arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>,
    ::ActorCommandResponse> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, ActorEventResponseCollection>,
    // ActorCommandResponse> inner types define
    using _TLocalType = ::ActorCommandResponse;

    using _TRootType = ::ActorEventResponseCollection;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parentParseState,
        ::LogArea                                                                           area,
        ::std::string const&                                                                name,
        ::Json::Value const&                                                                node,
        uint                                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parentParseState,
        ::LogArea                                                                           area,
        ::std::string const&                                                                name,
        ::Json::Value const&                                                                node,
        uint                                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>,
    ::ActorQueueCommandResponse> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, ActorEventResponseCollection>,
    // ActorQueueCommandResponse> inner types define
    using _TLocalType = ::ActorQueueCommandResponse;

    using _TRootType = ::ActorEventResponseCollection;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parentParseState,
        ::LogArea                                                                           area,
        ::std::string const&                                                                name,
        ::Json::Value const&                                                                node,
        uint                                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parentParseState,
        ::LogArea                                                                           area,
        ::std::string const&                                                                name,
        ::Json::Value const&                                                                node,
        uint                                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>, ::CommandResponse> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, EventResponseCollection>, CommandResponse> inner
    // types define
    using _TLocalType = ::CommandResponse;

    using _TRootType = ::EventResponseCollection;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parentParseState,
        ::LogArea                                                                      area,
        ::std::string const&                                                           name,
        ::Json::Value const&                                                           node,
        uint                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parentParseState,
        ::LogArea                                                                      area,
        ::std::string const&                                                           name,
        ::Json::Value const&                                                           node,
        uint                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::AggregateFeature<0>>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<AggregateFeature<0>>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::AggregateFeature<0>>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::AggregateFeature<1>>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<AggregateFeature<1>>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::AggregateFeature<1>>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::BeardAndShaverFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<BeardAndShaverFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::BeardAndShaverFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::CaveFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<CaveFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::CaveFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<ConditionalListFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::FossilFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<FossilFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::FossilFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::GeodeFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<GeodeFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::GeodeFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<GrowingPlantFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::HeightDifferenceFilterFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<HeightDifferenceFilterFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::HeightDifferenceFilterFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::HorizontalTreeDecorationFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<HorizontalTreeDecorationFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::HorizontalTreeDecorationFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::MultiBlockFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<MultiBlockFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::MultiBlockFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::MultifaceFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<MultifaceFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::MultifaceFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::MultipartBlockColumnFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<MultipartBlockColumnFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::MultipartBlockColumnFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::NetherCaveFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<NetherCaveFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::NetherCaveFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<OreFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::PartiallyExposedBlobFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<PartiallyExposedBlobFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::PartiallyExposedBlobFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<RectLayoutFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::ScanSurfaceFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<ScanSurfaceFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::ScanSurfaceFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::ScatterFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<ScatterFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::ScatterFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::SculkPatchFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<SculkPatchFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SculkPatchFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<SearchFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<SingleBlockFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::SnapToSurfaceFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<SnapToSurfaceFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SnapToSurfaceFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::SurfaceRelativeThresholdFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<SurfaceRelativeThresholdFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SurfaceRelativeThresholdFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::UnderwaterCaveFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<UnderwaterCaveFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::UnderwaterCaveFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::VegetationPatchFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<VegetationPatchFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::VegetationPatchFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, FeatureLoading::FeatureRootParseContext>,
    // FeatureLoading::ConcreteFeatureHolder<WeightedRandomFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>& parentParseState,
        ::LogArea                                                                                      area,
        ::std::string const&                                                                           name,
        ::Json::Value const&                                                                           node,
        uint                                                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>,
    ::SharedTypes::v1_26_50::InteractionData> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // SharedTypes::v1_26_50::InteractComponentDefinition>, SharedTypes::v1_26_50::InteractionData> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::InteractionData;

    using _TRootType = ::SharedTypes::v1_26_50::InteractComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>&
                             parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>&
                             parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>,
        ::BreedableDefinition>,
    ::EnvironmentRequirement> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, BreedableDefinition>,
    // BreedableDefinition>, EnvironmentRequirement> inner types define
    using _TLocalType = ::EnvironmentRequirement;

    using _TRootType = ::BreedableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>,
            ::BreedableDefinition>& parentParseState,
        ::LogArea                   area,
        ::std::string const&        name,
        ::Json::Value const&        node,
        uint                        arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::BreedableDefinition>,
            ::BreedableDefinition>& parentParseState,
        ::LogArea                   area,
        ::std::string const&        name,
        ::Json::Value const&        node,
        uint                        arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EquippableDefinition>,
        ::EquippableDefinition>,
    ::SlotDescriptor> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, EquippableDefinition>,
    // EquippableDefinition>, SlotDescriptor> inner types define
    using _TLocalType = ::SlotDescriptor;

    using _TRootType = ::EquippableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EquippableDefinition>,
            ::EquippableDefinition>& parentParseState,
        ::LogArea                    area,
        ::std::string const&         name,
        ::Json::Value const&         node,
        uint                         arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EquippableDefinition>,
            ::EquippableDefinition>& parentParseState,
        ::LogArea                    area,
        ::std::string const&         name,
        ::Json::Value const&         node,
        uint                         arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::
        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>, ::GeneticsDefinition>,
    ::GeneDefinition> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, GeneticsDefinition>,
    // GeneticsDefinition>, GeneDefinition> inner types define
    using _TLocalType = ::GeneDefinition;

    using _TRootType = ::GeneticsDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
            ::GeneticsDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
            ::GeneticsDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::
        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>, ::GeneDefinition>,
    ::GeneDefinition> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, GeneticsDefinition>,
    // GeneDefinition>, GeneDefinition> inner types define
    using _TLocalType = ::GeneDefinition;

    using _TRootType = ::GeneticsDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
            ::GeneDefinition>& parentParseState,
        ::LogArea              area,
        ::std::string const&   name,
        ::Json::Value const&   node,
        uint                   arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
            ::GeneDefinition>& parentParseState,
        ::LogArea              area,
        ::std::string const&   name,
        ::Json::Value const&   node,
        uint                   arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::
        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>, ::GiveableDefinition>,
    ::GiveableTrigger> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, GiveableDefinition>,
    // GiveableDefinition>, GiveableTrigger> inner types define
    using _TLocalType = ::GiveableTrigger;

    using _TRootType = ::GiveableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>,
            ::GiveableDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GiveableDefinition>,
            ::GiveableDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::
        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>, ::NameableDefinition>,
    ::NameAction> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, NameableDefinition>,
    // NameableDefinition>, NameAction> inner types define
    using _TLocalType = ::NameAction;

    using _TRootType = ::NameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
            ::NameableDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
            ::NameableDefinition>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>, ::NameAction>,
    ::NameAction> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass, NameableDefinition>,
    // NameAction>, NameAction> inner types define
    using _TLocalType = ::NameAction;

    using _TRootType = ::NameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
            ::NameAction>&   parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
            ::NameAction>&   parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
        ::ActorAnimationControllerGroupParseMetaData>,
    ::ActorAnimationController> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationControllerGroupParseMetaData>, ActorAnimationControllerGroupParseMetaData>,
    // ActorAnimationController> inner types define
    using _TLocalType = ::ActorAnimationController;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationControllerGroupParseMetaData>& parentParseState,
        ::LogArea                                          area,
        ::std::string const&                               name,
        ::Json::Value const&                               node,
        uint                                               arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationControllerGroupParseMetaData>& parentParseState,
        ::LogArea                                          area,
        ::std::string const&                               name,
        ::Json::Value const&                               node,
        uint                                               arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
        ::ActorAnimationGroupParseMetaData>,
    ::ActorSkeletalAnimation> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation> inner types define
    using _TLocalType = ::ActorSkeletalAnimation;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
            ::ActorAnimationGroupParseMetaData>& parentParseState,
        ::LogArea                                area,
        ::std::string const&                     name,
        ::Json::Value const&                     node,
        uint                                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
            ::ActorAnimationGroupParseMetaData>& parentParseState,
        ::LogArea                                area,
        ::std::string const&                     name,
        ::Json::Value const&                     node,
        uint                                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<ConditionalListFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<ConditionalListFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>>& parentParseState,
        ::LogArea                                                               area,
        ::std::string const&                                                    name,
        ::Json::Value const&                                                    node,
        uint                                                                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::ConditionalListFeature>>& parentParseState,
        ::LogArea                                                               area,
        ::std::string const&                                                    name,
        ::Json::Value const&                                                    node,
        uint                                                                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<GrowingPlantFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<GrowingPlantFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>>& parentParseState,
        ::LogArea                                                            area,
        ::std::string const&                                                 name,
        ::Json::Value const&                                                 node,
        uint                                                                 arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::GrowingPlantFeature>>& parentParseState,
        ::LogArea                                                            area,
        ::std::string const&                                                 name,
        ::Json::Value const&                                                 node,
        uint                                                                 arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<OreFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<OreFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>& parentParseState,
        ::LogArea                                                   area,
        ::std::string const&                                        name,
        ::Json::Value const&                                        node,
        uint                                                        arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>& parentParseState,
        ::LogArea                                                   area,
        ::std::string const&                                        name,
        ::Json::Value const&                                        node,
        uint                                                        arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<RectLayoutFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<RectLayoutFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>>& parentParseState,
        ::LogArea                                                          area,
        ::std::string const&                                               name,
        ::Json::Value const&                                               node,
        uint                                                               arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::RectLayoutFeature>>& parentParseState,
        ::LogArea                                                          area,
        ::std::string const&                                               name,
        ::Json::Value const&                                               node,
        uint                                                               arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<SearchFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<SearchFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>>& parentParseState,
        ::LogArea                                                      area,
        ::std::string const&                                           name,
        ::Json::Value const&                                           node,
        uint                                                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::SearchFeature>>& parentParseState,
        ::LogArea                                                      area,
        ::std::string const&                                           name,
        ::Json::Value const&                                           node,
        uint                                                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<SingleBlockFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<SingleBlockFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::SingleBlockFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::AcaciaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk> inner types define
    using _TLocalType = ::AcaciaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::CherryTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk> inner types define
    using _TLocalType = ::CherryTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::FallenTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // FallenTreeTrunk> inner types define
    using _TLocalType = ::FallenTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::FancyTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // FancyTreeTrunk> inner types define
    using _TLocalType = ::FancyTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::MangroveTreeRoots> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeRoots> inner types define
    using _TLocalType = ::MangroveTreeRoots;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::MangroveTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeTrunk> inner types define
    using _TLocalType = ::MangroveTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::MegaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk> inner types define
    using _TLocalType = ::MegaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::PoplarTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // PoplarTreeCanopy> inner types define
    using _TLocalType = ::PoplarTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::PoplarTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // PoplarTreeTrunk> inner types define
    using _TLocalType = ::PoplarTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::RandomSpreadTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // RandomSpreadTreeCanopy> inner types define
    using _TLocalType = ::RandomSpreadTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::SimpleTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeTrunk> inner types define
    using _TLocalType = ::SimpleTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>& parentParseState,
        ::LogArea                                                           area,
        ::std::string const&                                                name,
        ::Json::Value const&                                                node,
        uint                                                                arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
        ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<WeightedRandomFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<WeightedRandomFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>>& parentParseState,
        ::LogArea                                                              area,
        ::std::string const&                                                   name,
        ::Json::Value const&                                                   node,
        uint                                                                   arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::WeightedRandomFeature>>& parentParseState,
        ::LogArea                                                              area,
        ::std::string const&                                                   name,
        ::Json::Value const&                                                   node,
        uint                                                                   arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>,
        ::SharedTypes::v1_26_50::InteractComponentDefinition>,
    ::SharedTypes::v1_26_50::InteractionData> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // SharedTypes::v1_26_50::InteractComponentDefinition>, SharedTypes::v1_26_50::InteractComponentDefinition>,
    // SharedTypes::v1_26_50::InteractionData> inner types define
    using _TLocalType = ::SharedTypes::v1_26_50::InteractionData;

    using _TRootType = ::SharedTypes::v1_26_50::InteractComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>,
            ::SharedTypes::v1_26_50::InteractComponentDefinition>& parentParseState,
        ::LogArea                                                  area,
        ::std::string const&                                       name,
        ::Json::Value const&                                       node,
        uint                                                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>,
            ::SharedTypes::v1_26_50::InteractComponentDefinition>& parentParseState,
        ::LogArea                                                  area,
        ::std::string const&                                       name,
        ::Json::Value const&                                       node,
        uint                                                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
        ::SharedTypes::v1_26_60::HealableComponentDefinition>,
    ::FeedItem> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // SharedTypes::v1_26_60::HealableComponentDefinition>, SharedTypes::v1_26_60::HealableComponentDefinition>,
    // FeedItem> inner types define
    using _TLocalType = ::FeedItem;

    using _TRootType = ::SharedTypes::v1_26_60::HealableComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
            ::SharedTypes::v1_26_60::HealableComponentDefinition>& parentParseState,
        ::LogArea                                                  area,
        ::std::string const&                                       name,
        ::Json::Value const&                                       node,
        uint                                                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
            ::SharedTypes::v1_26_60::HealableComponentDefinition>& parentParseState,
        ::LogArea                                                  area,
        ::std::string const&                                       name,
        ::Json::Value const&                                       node,
        uint                                                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
            ::GeneticsDefinition>,
        ::GeneDefinition>,
    ::GeneDefinition> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // GeneticsDefinition>, GeneticsDefinition>, GeneDefinition>, GeneDefinition> inner types define
    using _TLocalType = ::GeneDefinition;

    using _TRootType = ::GeneticsDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
                ::GeneticsDefinition>,
            ::GeneDefinition>& parentParseState,
        ::LogArea              area,
        ::std::string const&   name,
        ::Json::Value const&   node,
        uint                   arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::GeneticsDefinition>,
                ::GeneticsDefinition>,
            ::GeneDefinition>& parentParseState,
        ::LogArea              area,
        ::std::string const&   name,
        ::Json::Value const&   node,
        uint                   arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
            ::NameableDefinition>,
        ::NameAction>,
    ::NameAction> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // NameableDefinition>, NameableDefinition>, NameAction>, NameAction> inner types define
    using _TLocalType = ::NameAction;

    using _TRootType = ::NameableDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
                ::NameableDefinition>,
            ::NameAction>&   parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::NameableDefinition>,
                ::NameableDefinition>,
            ::NameAction>&   parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationControllerGroupParseMetaData>,
        ::ActorAnimationController>,
    ::ActorAnimationController> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationControllerGroupParseMetaData>, ActorAnimationControllerGroupParseMetaData>,
    // ActorAnimationController>, ActorAnimationController> inner types define
    using _TLocalType = ::ActorAnimationController;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationController>& parentParseState,
        ::LogArea                        area,
        ::std::string const&             name,
        ::Json::Value const&             node,
        uint                             arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationController>& parentParseState,
        ::LogArea                        area,
        ::std::string const&             name,
        ::Json::Value const&             node,
        uint                             arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
            ::ActorAnimationGroupParseMetaData>,
        ::ActorSkeletalAnimation>,
    ::ActorSkeletalAnimation> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation> inner types define
    using _TLocalType = ::ActorSkeletalAnimation;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                ::ActorAnimationGroupParseMetaData>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                ::ActorAnimationGroupParseMetaData>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>,
        ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>,
    ::ReplaceRule> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<OreFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<OreFeature>>, ReplaceRule> inner types define
    using _TLocalType = ::ReplaceRule;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>,
            ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>& parentParseState,
        ::LogArea                                                   area,
        ::std::string const&                                        name,
        ::Json::Value const&                                        node,
        uint                                                        arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>,
            ::FeatureLoading::ConcreteFeatureHolder<::OreFeature>>& parentParseState,
        ::LogArea                                                   area,
        ::std::string const&                                        name,
        ::Json::Value const&                                        node,
        uint                                                        arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>,
        ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>,
    ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>>,
    // FeatureLoading::ConcreteFeatureHolder<StructureTemplateFeature>> inner types define
    using _TLocalType = ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>,
            ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>,
            ::FeatureLoading::ConcreteFeatureHolder<::StructureTemplateFeature>>& parentParseState,
        ::LogArea                                                                 area,
        ::std::string const&                                                      name,
        ::Json::Value const&                                                      node,
        uint                                                                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::AcaciaTreeTrunk>,
    ::AcaciaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk> inner types define
    using _TLocalType = ::AcaciaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::CherryTreeTrunk>,
    ::CherryTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk> inner types define
    using _TLocalType = ::CherryTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::FallenTreeTrunk>,
    ::FallenTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // FallenTreeTrunk>, FallenTreeTrunk> inner types define
    using _TLocalType = ::FallenTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::FallenTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::FallenTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeCanopy>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::MangroveTreeRoots>,
    ::MangroveTreeRoots> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeRoots>, MangroveTreeRoots> inner types define
    using _TLocalType = ::MangroveTreeRoots;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeRoots>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeRoots>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::MangroveTreeTrunk>,
    ::MangroveTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeTrunk>, MangroveTreeTrunk> inner types define
    using _TLocalType = ::MangroveTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeTrunk>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeTrunk>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::MegaTreeTrunk>,
    ::MegaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk> inner types define
    using _TLocalType = ::MegaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::PoplarTreeCanopy>,
    ::PoplarTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // PoplarTreeCanopy>, PoplarTreeCanopy> inner types define
    using _TLocalType = ::PoplarTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::PoplarTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::PoplarTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::PoplarTreeTrunk>,
    ::PoplarTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // PoplarTreeTrunk>, PoplarTreeTrunk> inner types define
    using _TLocalType = ::PoplarTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::PoplarTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::PoplarTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::RandomSpreadTreeCanopy>,
    ::RandomSpreadTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // RandomSpreadTreeCanopy>, RandomSpreadTreeCanopy> inner types define
    using _TLocalType = ::RandomSpreadTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::RandomSpreadTreeCanopy>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::RandomSpreadTreeCanopy>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeCanopy>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
        ::SimpleTreeTrunk>,
    ::SimpleTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeTrunk>, SimpleTreeTrunk> inner types define
    using _TLocalType = ::SimpleTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
            ::SharedTypes::v1_26_60::HealableComponentDefinition>,
        ::FeedItem>,
    ::FeedItem> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // SharedTypes::v1_26_60::HealableComponentDefinition>, SharedTypes::v1_26_60::HealableComponentDefinition>,
    // FeedItem>, FeedItem> inner types define
    using _TLocalType = ::FeedItem;

    using _TRootType = ::SharedTypes::v1_26_60::HealableComponentDefinition;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::
                    JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
                ::SharedTypes::v1_26_60::HealableComponentDefinition>,
            ::FeedItem>&     parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::
                    JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>,
                ::SharedTypes::v1_26_60::HealableComponentDefinition>,
            ::FeedItem>&     parentParseState,
        ::LogArea            area,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationControllerGroupParseMetaData>,
            ::ActorAnimationController>,
        ::ActorAnimationController>,
    ::ActorAnimationControllerState> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationControllerGroupParseMetaData>, ActorAnimationControllerGroupParseMetaData>,
    // ActorAnimationController>, ActorAnimationController>, ActorAnimationControllerState> inner types define
    using _TLocalType = ::ActorAnimationControllerState;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationController>,
            ::ActorAnimationController>& parentParseState,
        ::LogArea                        area,
        ::std::string const&             name,
        ::Json::Value const&             node,
        uint                             arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationController>,
            ::ActorAnimationController>& parentParseState,
        ::LogArea                        area,
        ::std::string const&             name,
        ::Json::Value const&             node,
        uint                             arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                ::ActorAnimationGroupParseMetaData>,
            ::ActorSkeletalAnimation>,
        ::ActorSkeletalAnimation>,
    ::ActorSkeletalAnimation> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation>, ActorSkeletalAnimation> inner types define
    using _TLocalType = ::ActorSkeletalAnimation;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                ::ActorAnimationGroupParseMetaData>,
            ::ActorSkeletalAnimation>,
        ::ActorSkeletalAnimation>,
    ::BoneAnimation> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation>, BoneAnimation> inner types define
    using _TLocalType = ::BoneAnimation;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>& parentParseState,
        ::LogArea                      area,
        ::std::string const&           name,
        ::Json::Value const&           node,
        uint                           arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::AcaciaTreeTrunk>,
        ::AcaciaTreeTrunk>,
    ::AcaciaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk> inner types define
    using _TLocalType = ::AcaciaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::CherryTreeTrunk>,
        ::CherryTreeTrunk>,
    ::CherryTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk> inner types define
    using _TLocalType = ::CherryTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::FallenTreeTrunk>,
        ::FallenTreeTrunk>,
    ::FallenTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // FallenTreeTrunk>, FallenTreeTrunk>, FallenTreeTrunk> inner types define
    using _TLocalType = ::FallenTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::FallenTreeTrunk>,
            ::FallenTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::FallenTreeTrunk>,
            ::FallenTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeCanopy>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeCanopy>, MangroveTreeCanopy>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeRoots>,
        ::MangroveTreeRoots>,
    ::MangroveTreeRoots> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeRoots>, MangroveTreeRoots>, MangroveTreeRoots> inner types define
    using _TLocalType = ::MangroveTreeRoots;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeRoots>,
            ::MangroveTreeRoots>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeRoots>,
            ::MangroveTreeRoots>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MangroveTreeTrunk>,
        ::MangroveTreeTrunk>,
    ::MangroveTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MangroveTreeTrunk>, MangroveTreeTrunk>, MangroveTreeTrunk> inner types define
    using _TLocalType = ::MangroveTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeTrunk>,
            ::MangroveTreeTrunk>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MangroveTreeTrunk>,
            ::MangroveTreeTrunk>& parentParseState,
        ::LogArea                 area,
        ::std::string const&      name,
        ::Json::Value const&      node,
        uint                      arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::MegaTreeTrunk>,
        ::MegaTreeTrunk>,
    ::MegaTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk> inner types define
    using _TLocalType = ::MegaTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::PoplarTreeTrunk>,
        ::PoplarTreeTrunk>,
    ::PoplarTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // PoplarTreeTrunk>, PoplarTreeTrunk>, PoplarTreeTrunk> inner types define
    using _TLocalType = ::PoplarTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::PoplarTreeTrunk>,
            ::PoplarTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::PoplarTreeTrunk>,
            ::PoplarTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeCanopy>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeCanopy>, SimpleTreeCanopy>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
            ::SimpleTreeTrunk>,
        ::SimpleTreeTrunk>,
    ::SimpleTreeTrunk> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // SimpleTreeTrunk>, SimpleTreeTrunk>, SimpleTreeTrunk> inner types define
    using _TLocalType = ::SimpleTreeTrunk;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::SimpleTreeTrunk>,
            ::SimpleTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::SimpleTreeTrunk>,
            ::SimpleTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationControllerGroupParseMetaData>,
                ::ActorAnimationController>,
            ::ActorAnimationController>,
        ::ActorAnimationControllerState>,
    ::ActorAnimationControllerState> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationControllerGroupParseMetaData>, ActorAnimationControllerGroupParseMetaData>,
    // ActorAnimationController>, ActorAnimationController>, ActorAnimationControllerState>,
    // ActorAnimationControllerState> inner types define
    using _TLocalType = ::ActorAnimationControllerState;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::
                            JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                        ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationController>,
                ::ActorAnimationController>,
            ::ActorAnimationControllerState>& parentParseState,
        ::LogArea                             area,
        ::std::string const&                  name,
        ::Json::Value const&                  node,
        uint                                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::
                            JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                        ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationController>,
                ::ActorAnimationController>,
            ::ActorAnimationControllerState>& parentParseState,
        ::LogArea                             area,
        ::std::string const&                  name,
        ::Json::Value const&                  node,
        uint                                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>,
        ::BoneAnimation>,
    ::BoneAnimationChannel> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation>, BoneAnimation>, BoneAnimationChannel> inner types define
    using _TLocalType = ::BoneAnimationChannel;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                        ::ActorAnimationGroupParseMetaData>,
                    ::ActorSkeletalAnimation>,
                ::ActorSkeletalAnimation>,
            ::BoneAnimation>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                        ::ActorAnimationGroupParseMetaData>,
                    ::ActorSkeletalAnimation>,
                ::ActorSkeletalAnimation>,
            ::BoneAnimation>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                    ::ActorAnimationGroupParseMetaData>,
                ::ActorSkeletalAnimation>,
            ::ActorSkeletalAnimation>,
        ::BoneAnimation>,
    ::KeyFrameTransform> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation>, BoneAnimation>, KeyFrameTransform> inner types define
    using _TLocalType = ::KeyFrameTransform;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                        ::ActorAnimationGroupParseMetaData>,
                    ::ActorSkeletalAnimation>,
                ::ActorSkeletalAnimation>,
            ::BoneAnimation>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                        ::ActorAnimationGroupParseMetaData>,
                    ::ActorSkeletalAnimation>,
                ::ActorSkeletalAnimation>,
            ::BoneAnimation>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>,
        ::AcaciaTreeTrunk>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>,
        ::AcaciaTreeTrunk>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>,
        ::CherryTreeTrunk>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>,
        ::CherryTreeTrunk>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node,
        uint                    arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>,
        ::MegaTreeTrunk>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                    ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>,
        ::MegaTreeTrunk>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>& parentParseState,
        ::LogArea             area,
        ::std::string const&  name,
        ::Json::Value const&  node,
        uint                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::
                            JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                        ::ActorAnimationControllerGroupParseMetaData>,
                    ::ActorAnimationController>,
                ::ActorAnimationController>,
            ::ActorAnimationControllerState>,
        ::ActorAnimationControllerState>,
    ::StateAnimationVariable> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationControllerGroupParseMetaData>, ActorAnimationControllerGroupParseMetaData>,
    // ActorAnimationController>, ActorAnimationController>, ActorAnimationControllerState>,
    // ActorAnimationControllerState>, StateAnimationVariable> inner types define
    using _TLocalType = ::StateAnimationVariable;

    using _TRootType = ::ActorAnimationControllerGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                            ::ActorAnimationControllerGroupParseMetaData>,
                        ::ActorAnimationController>,
                    ::ActorAnimationController>,
                ::ActorAnimationControllerState>,
            ::ActorAnimationControllerState>& parentParseState,
        ::LogArea                             area,
        ::std::string const&                  name,
        ::Json::Value const&                  node,
        uint                                  arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationControllerGroupParseMetaData>,
                            ::ActorAnimationControllerGroupParseMetaData>,
                        ::ActorAnimationController>,
                    ::ActorAnimationController>,
                ::ActorAnimationControllerState>,
            ::ActorAnimationControllerState>& parentParseState,
        ::LogArea                             area,
        ::std::string const&                  name,
        ::Json::Value const&                  node,
        uint                                  arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                        ::ActorAnimationGroupParseMetaData>,
                    ::ActorSkeletalAnimation>,
                ::ActorSkeletalAnimation>,
            ::BoneAnimation>,
        ::BoneAnimationChannel>,
    ::KeyFrameTransform> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // ActorAnimationGroupParseMetaData>, ActorAnimationGroupParseMetaData>, ActorSkeletalAnimation>,
    // ActorSkeletalAnimation>, BoneAnimation>, BoneAnimationChannel>, KeyFrameTransform> inner types define
    using _TLocalType = ::KeyFrameTransform;

    using _TRootType = ::ActorAnimationGroupParseMetaData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                            ::ActorAnimationGroupParseMetaData>,
                        ::ActorSkeletalAnimation>,
                    ::ActorSkeletalAnimation>,
                ::BoneAnimation>,
            ::BoneAnimationChannel>& parentParseState,
        ::LogArea                    area,
        ::std::string const&         name,
        ::Json::Value const&         node,
        uint                         arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorAnimationGroupParseMetaData>,
                            ::ActorAnimationGroupParseMetaData>,
                        ::ActorSkeletalAnimation>,
                    ::ActorSkeletalAnimation>,
                ::BoneAnimation>,
            ::BoneAnimationChannel>& parentParseState,
        ::LogArea                    area,
        ::std::string const&         name,
        ::Json::Value const&         node,
        uint                         arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::AcaciaTreeTrunk>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::CherryTreeTrunk>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                        ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MegaTreeTrunk>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy> inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::MangroveTreeCanopy>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy>,
    // MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::AcaciaTreeTrunk>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::AcaciaTreeTrunk>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::AcaciaTreeTrunk>,
            ::SimpleTreeCanopy>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // AcaciaTreeTrunk>, AcaciaTreeTrunk>, AcaciaTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy>, SimpleTreeCanopy>
    // inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::AcaciaTreeTrunk>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::AcaciaTreeTrunk>,
                        ::AcaciaTreeTrunk>,
                    ::AcaciaTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::MangroveTreeCanopy>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy>,
    // MangroveTreeCanopy> inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::CherryTreeTrunk>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::CherryTreeTrunk>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::CherryTreeTrunk>,
            ::SimpleTreeCanopy>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // CherryTreeTrunk>, CherryTreeTrunk>, CherryTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy>, SimpleTreeCanopy>
    // inner types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::CherryTreeTrunk>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::CherryTreeTrunk>,
                        ::CherryTreeTrunk>,
                    ::CherryTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::MangroveTreeCanopy>,
        ::MangroveTreeCanopy>,
    ::MangroveTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, MangroveTreeCanopy>, MangroveTreeCanopy>, MangroveTreeCanopy>
    // inner types define
    using _TLocalType = ::MangroveTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::MegaTreeTrunk>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::MegaTreeTrunk>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MangroveTreeCanopy>,
            ::MangroveTreeCanopy>& parentParseState,
        ::LogArea                  area,
        ::std::string const&       name,
        ::Json::Value const&       node,
        uint                       arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class JsonParseState<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::
                                JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                            ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::MegaTreeTrunk>,
            ::SimpleTreeCanopy>,
        ::SimpleTreeCanopy>,
    ::SimpleTreeCanopy> {
public:
    // JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::JsonParseState<JsonUtil::EmptyClass,
    // FeatureLoading::FeatureRootParseContext>, FeatureLoading::ConcreteFeatureHolder<VanillaTreeFeature>>,
    // MegaTreeTrunk>, MegaTreeTrunk>, MegaTreeTrunk>, SimpleTreeCanopy>, SimpleTreeCanopy>, SimpleTreeCanopy> inner
    // types define
    using _TLocalType = ::SimpleTreeCanopy;

    using _TRootType = ::FeatureLoading::FeatureRootParseContext;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9106ac;
    ::ll::UntypedStorage<4, 4>                     mUnkcdf9e8;
    ::ll::UntypedStorage<8, 8>                     mUnk616fe9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3e8f19;
    ::ll::UntypedStorage<4, 4>                     mUnk57c21e;
    ::ll::UntypedStorage<8, 8>                     mUnkfbfab2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfece6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb83947;
    ::ll::UntypedStorage<8, 32>                    mUnk85ea09;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonParseState(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::MegaTreeTrunk>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );

    MCNAPI ~JsonParseState();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonParseState(::LogArea, ::Json::Value const&, ::MinEngineVersion const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonParseState& operator=(JsonParseState const&);
    JsonParseState();
    JsonParseState(JsonParseState const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
                                ::FeatureLoading::ConcreteFeatureHolder<::VanillaTreeFeature>>,
                            ::MegaTreeTrunk>,
                        ::MegaTreeTrunk>,
                    ::MegaTreeTrunk>,
                ::SimpleTreeCanopy>,
            ::SimpleTreeCanopy>& parentParseState,
        ::LogArea                area,
        ::std::string const&     name,
        ::Json::Value const&     node,
        uint                     arrayIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonUtil
