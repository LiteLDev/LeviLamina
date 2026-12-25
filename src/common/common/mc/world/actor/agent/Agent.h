#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/agent/AgentAnimation.h"
#include "mc/world/actor/agent/AgentRenderData.h"
#include "mc/world/actor/agent/AgentTravelType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class BodyControl;
class EntityContext;
class ItemStack;
class Player;
class Vec3;
namespace mce { class Color; }
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
struct HurtParameters;
struct KnockbackParameters;
struct VariantParameterList;
// clang-format on

class Agent : public ::Mob {
public:
    // Agent inner types define
    enum class AnimState : int {
        Idle     = 0,
        Moving   = 1,
        ArmSwing = 2,
        Shrug    = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool              mIsHovering;
    ::Vec2            mHorizontalTarget;
    float             mVerticalTarget;
    int               mSelectedSlot;
    bool              mHasSetName;
    bool              mHasFiredCreationEvent;
    ::AgentRenderData mRenderData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color getNameTagTextColor() const /*override*/;

    virtual bool canShowNameTag() const /*override*/;

    virtual bool canBePulledIntoVehicle() const /*override*/;

    virtual bool canBeAffected(uint id) const /*override*/;

    virtual void
    knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters) /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual bool createAIGoals() /*override*/;

    virtual void setCarriedItem(::ItemStack const& item) /*override*/;

    virtual void normalTick() /*override*/;

    virtual void baseTick() /*override*/;

    virtual void
    teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int entityType, bool keepVelocity) /*override*/;

    virtual bool canExistWhenDisallowMob() const /*override*/;

    virtual bool isTargetable() const /*override*/;

    virtual bool isInvisible() const /*override*/;

    virtual void kill() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID id) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID const id) /*override*/;
#endif

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual ::std::unique_ptr<::BodyControl> initBodyControl() /*override*/;

    virtual ~Agent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Agent(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

#if defined(LL_PLAT_A)
    MCNAPI ::AgentTravelType checkTravelType();
#endif

    MCNAPI void doClientTravel(::AABB const& aabb);

    MCNAPI ::Vec3 doServerTravel(::AABB const& aabb, ::AgentTravelType travelType);

#if defined(LL_PLAT_A)
    MCNAPI float getMoveSpeedScalar() const;

    MCNAPI ::AgentRenderData& getRenderData();

    MCNAPI int getSelectedSlot() const;

    MCNAPI int getSwingAnimationDuration() const;
#endif

    MCNAPI void handleAnimationEvent(::AgentAnimation anim);

#if defined(LL_PLAT_A)
    MCNAPI bool isArmSwinging() const;

    MCNAPI bool isIdling();

    MCNAPI bool isShrugging() const;
#endif

    MCNAPI bool isValidSlotNum(int slotNum);

#if defined(LL_PLAT_A)
    MCNAPI void setGameType(::GameType gameType);

    MCNAPI void setMoveTarget(::Vec2 target);

    MCNAPI void setMoveTarget(float target);
#endif

    MCNAPI void setNameTagFromOwner(::Player const& player);

#if defined(LL_PLAT_A)
    MCNAPI void shrug();
#endif

    MCNAPI void startCommandMode();

#if defined(LL_PLAT_A)
    MCNAPI void stopCommandMode();

    MCNAPI void swingArm();
#endif

    MCNAPI void tryFireCreateEvent(::Player& player);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Agent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 roundTeleportPos(::Vec3 const& pos);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::Agent* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Agent* tryGetFromEntity(::EntityContext& entity, bool const includeRemoved);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::Color $getNameTagTextColor() const;

    MCNAPI bool $canShowNameTag() const;

    MCNAPI bool $canBePulledIntoVehicle() const;

    MCNAPI bool $canBeAffected(uint id) const;

    MCNAPI void $knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters);

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI bool $createAIGoals();

    MCNAPI void $setCarriedItem(::ItemStack const& item);

    MCNAPI void $normalTick();

    MCNAPI void $baseTick();

    MCNAPI void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int entityType, bool keepVelocity);

    MCNAPI bool $canExistWhenDisallowMob() const;

    MCNAPI bool $isTargetable() const;

    MCNAPI bool $isInvisible() const;

    MCNAPI void $kill();

#if !defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID const id);
#endif

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI ::std::unique_ptr<::BodyControl> $initBodyControl();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
