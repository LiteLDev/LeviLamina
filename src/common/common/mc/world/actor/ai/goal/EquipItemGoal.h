#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class Mob;
#if !defined(LL_PLAT_A)
class MobEquipmentPacket;
#endif
struct GoalId;
// clang-format on

class EquipItemGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob& mMob;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~EquipItemGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EquipItemGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI void _dropItem(::ItemStack const& item) const;

#if !defined(LL_PLAT_A)
    MCNAPI void _sendMobEquipmentPacket(::MobEquipmentPacket packet) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EquipItemGoal(::Mob&);

#if !defined(LL_PLAT_A)
    EquipItemGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EquipItemGoal& operator=(EquipItemGoal const&);
    EquipItemGoal();
    EquipItemGoal(EquipItemGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
