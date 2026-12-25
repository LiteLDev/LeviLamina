#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/Mob.h"
#include "mc/world/actor/monster/HumanoidMonster.h"
#include "mc/world/actor/monster/Monster.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
#if !defined(LL_PLAT_A)
class Attribute;
#endif
class EntityContext;
class ItemStack;
#if !defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct ActorDefinitionIdentifier;
struct VariantParameterList;
// clang-format on

class Zombie : public ::HumanoidMonster {
public:
    // Zombie inner types define
    enum class ZombieType : int {
        Default   = 0,
        Villager  = 1,
        Husk      = 2,
        PigZombie = 3,
        Drowned   = 4,
        Frostbite = 5,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canPickupItem(::ItemStack const& item) const /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual bool checkSpawnRules(bool fromSpawner) /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual ~Zombie() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) Zombie(::ActorDefinitionGroup* definitions, ::ActorDefinitionIdentifier const& definitionName, ::EntityContext& entityContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Zombie();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID const& SPAWN_BONUS_UUID();

    MCNAPI static ::Attribute const& SPAWN_REINFORCEMENTS_CHANCE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canPickupItem(::ItemStack const& item) const;

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    MCNAPI int $getArmorValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
