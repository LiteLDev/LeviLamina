#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/item/EnchantSlot.h"
#include "mc/deps/shared_types/item/ItemCooldownType.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemTransformType.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/level/block/BlockShape.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseGameVersion;
class Block;
class BlockPos;
class BlockSource;
class BlockType;
class CompoundTag;
class Container;
class Experiments;
class IFoodItemComponent;
class IconItemComponent;
class InteractionResult;
class ItemComponent;
class ItemDescriptor;
class ItemStack;
class ItemStackBase;
class Level;
class Matrix;
class Mob;
class Player;
class SemVersion;
class Vec3;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::Safety { class RedactableString; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
struct ItemIconInfo;
#if defined(LL_PLAT_A)
struct ItemOnUseResult;
#endif
struct LegacyEventItemComponentData;
struct ResolvedItemIconInfo;
struct SoundEventIdentifier;
// clang-format on

class ComponentItem : public ::Item {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                           mExcludeUserDataDiffCheck : 1;
    bool                                                           mCanDestroyInCreative     : 1;
    bool                                                           mRequiresInteract         : 1;
    bool                                                           mIsLiquidClipped          : 1;
    float                                                          mSpeed;
    int                                                            mDamage;
    ::SharedTypes::EnchantSlot                                     mEnchantSlot;
    int                                                            mEnchantValue;
    ::std::vector<::std::string>                                   mAlias;
    bool                                                           mIsAttachable;
    ::std::map<::HashedString, ::std::shared_ptr<::ItemComponent>> mItemComponents;
    ::std::shared_ptr<::IconItemComponent>                         mIcon;
    ::BlockType const*                                             mBlockTypeForRendering;
    ::std::map<::std::string, ::std::shared_ptr<::ItemComponent>>  mRegisteredCerealComponents;
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const>   mCtx;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ComponentItem() /*override*/;

    virtual void initServer(
        ::SharedTypes::v1_26_50::ItemDocument&&         data,
        ::SemVersion const&                             documentVersion,
        ::Experiments const&                            experiments,
        ::std::optional<::LegacyEventItemComponentData> legacyEventData
    ) /*override*/;

    virtual void tearDown() /*override*/;

    virtual bool isComponentBased() const /*override*/;

    virtual bool isHumanoidArmor() const /*override*/;

    virtual bool isBlockPlanterItem() const /*override*/;

    virtual bool isDamageable() const /*override*/;

    virtual bool isDyeable() const /*override*/;

    virtual bool isFood() const /*override*/;

    virtual bool isThrowable() const /*override*/;

    virtual bool isUseable() const /*override*/;

    virtual bool isMusicDisk() const /*override*/;

    virtual bool isTrimAllowed() const /*override*/;

    virtual ::BlockType const* getBlockTypeForRendering() const /*override*/;

    virtual ::ItemComponent* getComponent(::HashedString const& id) const /*override*/;

    virtual ::IFoodItemComponent* getFood() const /*override*/;

    virtual ::Item& setMaxDamage(int maxDamage) /*override*/;

    virtual ::std::string const& getDescriptionId() const /*override*/;

    virtual ::BlockShape getBlockShape() const /*override*/;

    virtual bool canBeDepleted() const /*override*/;

    virtual bool canDestroySpecial(::Block const& block) const /*override*/;

    virtual int getLevelDataForAuxValue(int) const /*override*/;

    virtual short getMaxDamage() const /*override*/;

    virtual int getAttackDamage() const /*override*/;

    virtual bool isGlint(::ItemStackBase const& stack) const /*override*/;

    virtual bool canDestroyInCreative() const /*override*/;

    virtual bool isDestructive(int) const /*override*/;

    virtual bool isLiquidClipItem() const /*override*/;

    virtual bool requiresInteract() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    virtual bool
    isValidRepairItem(::ItemStackBase const&, ::ItemStackBase const& repairItem, ::BaseGameVersion const&) const
        /*override*/;

    virtual int getEnchantSlot() const /*override*/;

    virtual int getEnchantValue() const /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual int getDamageChance(int unbreaking) const /*override*/;

    virtual uint getSwingDuration() const /*override*/;

    virtual bool shouldEmitInUseGameEvents() const /*override*/;

    virtual ::mce::Color getColor(::CompoundTag const* userData, ::ItemDescriptor const& instance) const /*override*/;

    virtual bool hasCustomColor(::ItemStackBase const& instance) const /*override*/;

    virtual void clearColor(::ItemStackBase& instance) const /*override*/;

    virtual void setColor(::ItemStackBase& instance, ::mce::Color const& color) const /*override*/;

    virtual ::std::optional<::SoundEventIdentifier> getAttackMissSound() const /*override*/;

    virtual ::std::optional<::SoundEventIdentifier> getAttackHitSound() const /*override*/;

    virtual ::std::optional<::SoundEventIdentifier> getAttackCriticalHitSound() const /*override*/;

    virtual ::SharedTypes::Legacy::LevelSoundEvent getEquipSound() const /*override*/;

    virtual ::ItemStack& use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const /*override*/;

    virtual bool canUseAsAttack() const /*override*/;

    virtual ::ItemStack&
    useAsAttack(::ItemStack& item, ::Player& player, ::Vec3 const& aimDirection, ::HandSlot handSlot) const
        /*override*/;

    virtual ::Actor* createProjectileActor(
        ::BlockSource&     region,
        ::ItemStack const& stack,
        ::Vec3 const&      pos,
        ::Vec3 const&      aimDirection
    ) const /*override*/;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const
        /*override*/;

    virtual ::ItemUseMethod useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const
        /*override*/;

    virtual void releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const /*override*/;

    virtual float getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const /*override*/;

    virtual void hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const /*override*/;

    virtual void hitActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const /*override*/;

    virtual void hitBlock(::ItemStack& item, ::Block const& block, ::BlockPos const& blockPos, ::Mob& attacker) const
        /*override*/;

    virtual ::std::string
    buildDescriptionId(::ItemDescriptor const& itemDescriptor, ::CompoundTag const* userData) const /*override*/;

    virtual ::std::string buildEffectDescriptionName(::ItemStackBase const& stack, bool playerIsCreative) const
        /*override*/;

    virtual uchar getMaxStackSize(::ItemDescriptor const&) const /*override*/;

    virtual ::HashedString const& getCooldownCategory() const /*override*/;

    virtual int getCooldownDuration() const /*override*/;

    virtual ::SharedTypes::ItemCooldownType getCooldownType() const /*override*/;

    virtual ::SharedTypes::Legacy::ActorLocation getEquipLocation() const /*override*/;

    virtual bool useVariant(int, int, bool) const;

    virtual int getVariant(int, int, bool) const;

    virtual ::Matrix getItemTransform(::ItemTransformType type, float normalizedUnitScale) const /*override*/;

    virtual void initClient(
        ::SharedTypes::v1_26_50::ItemDocument&& data,
        ::SemVersion const&                     documentVersion,
        ::Experiments const&                    experiments,
        ::std::optional<::ItemIconInfo> (*)(::std::string const&, int)
    ) /*override*/;

    virtual ::std::string getInteractText(::Player const& player) const /*override*/;

    virtual int getAnimationFrameFor(::Mob*, bool, ::ItemStack const*, bool) const /*override*/;

    virtual bool isEmissive(int auxValue) const /*override*/;

    virtual ::ResolvedItemIconInfo
    getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const /*override*/;

    virtual ::Item& setIconInfo(::std::string const& name, int frame) /*override*/;

    virtual bool canBeCharged() const /*override*/;

    virtual ::ComponentItem& setDescriptionId(::std::string const& descriptionId) /*override*/;

    virtual bool shouldUseJsonForRenderMatrix() const;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag() const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& tag) /*override*/;

    virtual ::std::vector<::std::string> validateFromNetwork(::CompoundTag const& tag) /*override*/;

    virtual bool
    _checkUseOnPermissions(::Actor& entity, ::ItemStackBase& item, uchar const& face, ::BlockPos const& pos) const
        /*override*/;

    virtual bool
    _calculatePlacePos(::ItemStackBase const& instance, ::Actor const& entity, uchar& face, ::BlockPos& pos) const
        /*override*/;

    virtual bool _shouldAutoCalculatePlacePos() const /*override*/;

    virtual ::InteractionResult _useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ComponentItem(::std::string const& nameId, short id, ::cereal::ReflectionCtx const& ctx);

    MCNAPI void _initializeLoadedComponents(
        ::std::optional<::SemVersion>  documentVersion,
        ::std::optional<::Experiments> _experiments
    );

    MCNAPI ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

#if defined(LL_PLAT_A)
    MCNAPI bool checkComponentDataForContentErrors() const;

    MCNAPI ::IconItemComponent const* getIconComponent() const;
#endif

    MCNAPI float getMovementModifier() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void init(
        ::SharedTypes::v1_26_50::ItemDocument&&         data,
        ::SemVersion const&                             documentVersion,
        ::std::optional<::LegacyEventItemComponentData> legacyEventData,
        ::Experiments const&                            experiments
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void(int&, ::ItemStack&, ::Actor&, ::Mob&)>& onBeforeDurabilityDamage();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Actor&, ::Mob&)>& onHitActor();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Block const&, ::BlockPos const&, ::Mob&)>& onHitBlock();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Actor&, ::Mob&)>& onHurtActor();

    MCNAPI ::Bedrock::PubSub::Connector<void(bool&, ::ItemStack&, ::Block const&, int, int, int, ::Actor&)>&
    onMiningBlock();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot)>& onUse();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemStack&, ::Player&, ::Vec3 const&, ::HandSlot)>& onUseAsAttack();

    MCNAPI ::Bedrock::PubSub::Connector<
        void(bool&, ::ItemStack const&, ::ItemStack&, ::Actor&, ::BlockPos, uchar, ::Vec3 const&, ::HandSlot)>&
    onUseOn();

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&)>&
    onUseTimeDepleted();

    MCNAPI void setBlockTypeForRendering(::BlockType const* block);

    MCNAPI void setCanDestroyInCreative(bool const canDestroyInCreative);

    MCNAPI void setIsAttachable(bool value);

    MCNAPI void setIsLiquidClipped(bool const isLiquidClipped);

    MCNAPI void setRequiresInteract(bool const requiresInteract);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ComponentItem(::ComponentItem const&) = default;

    ComponentItem(::ComponentItem&&) = default;

    ::ComponentItem& operator=(::ComponentItem const&) = default;

    ::ComponentItem& operator=(::ComponentItem&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComponentItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void registerItemComponentTypes(::cereal::ReflectionCtx& ctx);

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::tuple<
        ::SemVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>,
        bool>
    upgradeJson(
        ::cereal::ReflectionCtx const& ctx,
        ::std::string_view             document,
        bool                           betaApis,
        ::std::optional<::SemVersion>  minVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::tuple<
        ::SemVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>,
        bool>
    upgradeJson(
        ::cereal::ReflectionCtx const& ctx,
        ::std::string_view const       document,
        bool const                     betaApis,
        ::std::optional<::SemVersion>  minVersion
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::string const& nameId, short id, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initServer(
        ::SharedTypes::v1_26_50::ItemDocument&&         data,
        ::SemVersion const&                             documentVersion,
        ::Experiments const&                            experiments,
        ::std::optional<::LegacyEventItemComponentData> legacyEventData
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $tearDown();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isComponentBased() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isHumanoidArmor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isBlockPlanterItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDamageable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDyeable() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isFood() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isThrowable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isUseable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isMusicDisk() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isTrimAllowed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockType const* $getBlockTypeForRendering() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemComponent* $getComponent(::HashedString const& id) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::IFoodItemComponent* $getFood() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& $setMaxDamage(int maxDamage);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& $getDescriptionId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockShape $getBlockShape() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeDepleted() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canDestroySpecial(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getLevelDataForAuxValue(int) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short $getMaxDamage() const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) int $getAttackDamage() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isGlint(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canDestroyInCreative() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isDestructive(int) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isLiquidClipItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $requiresInteract() const;

#if !defined(LL_PLAT_A)
    MCAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $isValidRepairItem(::ItemStackBase const&, ::ItemStackBase const& repairItem, ::BaseGameVersion const&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getEnchantSlot() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getEnchantValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getArmorValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getDamageChance(int unbreaking) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint $getSwingDuration() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $shouldEmitInUseGameEvents() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color $getColor(
        ::CompoundTag const*    userData,
        ::ItemDescriptor const& instance
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasCustomColor(::ItemStackBase const& instance) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $clearColor(::ItemStackBase& instance) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setColor(::ItemStackBase& instance, ::mce::Color const& color) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackMissSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackHitSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackCriticalHitSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::LevelSoundEvent $getEquipSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canUseAsAttack() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $useAsAttack(
        ::ItemStack&  item,
        ::Player&     player,
        ::Vec3 const& aimDirection,
        ::HandSlot    handSlot
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* $createProjectileActor(
        ::BlockSource&     region,
        ::ItemStack const& stack,
        ::Vec3 const&      pos,
        ::Vec3 const&      aimDirection
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ItemUseMethod $useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $hitActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $hitBlock(::ItemStack& item, ::Block const& block, ::BlockPos const& blockPos, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $buildDescriptionId(
        ::ItemDescriptor const& itemDescriptor,
        ::CompoundTag const*    userData
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $buildEffectDescriptionName(
        ::ItemStackBase const& stack,
        bool                   playerIsCreative
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uchar $getMaxStackSize(::ItemDescriptor const&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString const& $getCooldownCategory() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getCooldownDuration() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::ItemCooldownType $getCooldownType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::ActorLocation $getEquipLocation() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $useVariant(int, int, bool) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getVariant(int, int, bool) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Matrix $getItemTransform(::ItemTransformType type, float normalizedUnitScale) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initClient(
        ::SharedTypes::v1_26_50::ItemDocument&& data,
        ::SemVersion const&                     documentVersion,
        ::Experiments const&                    experiments,
        ::std::optional<::ItemIconInfo> (*)(::std::string const&, int)
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getInteractText(::Player const& player) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getAnimationFrameFor(::Mob*, bool, ::ItemStack const*, bool) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isEmissive(int auxValue) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ResolvedItemIconInfo $getIconInfo(
        ::ItemStackBase const& item,
        int                    newAnimationFrame,
        bool                   inInventoryPane
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& $setIconInfo(::std::string const& name, int frame);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeCharged() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ComponentItem& $setDescriptionId(::std::string const& descriptionId);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $shouldUseJsonForRenderMatrix() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> $buildNetworkTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $initializeFromNetwork(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> $validateFromNetwork(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $_checkUseOnPermissions(
        ::Actor&          entity,
        ::ItemStackBase&  item,
        uchar const&      face,
        ::BlockPos const& pos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $_calculatePlacePos(
        ::ItemStackBase const& instance,
        ::Actor const&         entity,
        uchar&                 face,
        ::BlockPos&            pos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $_shouldAutoCalculatePlacePos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult $_useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
