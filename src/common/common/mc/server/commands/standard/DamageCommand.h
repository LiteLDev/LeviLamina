#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
template <typename T0> class CommandSelectorResults;
// clang-format on

class DamageCommand : public ::Command {
public:
    // DamageCommand inner types define
    enum class DamageOrigin : uchar {
        None  = 0,
        Actor = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandSelector<::Actor>              mTargets;
    ::CommandSelector<::Actor>              mDamager;
    ::SharedTypes::Legacy::ActorDamageCause mCause;
    int                                     mAmount;
    ::DamageCommand::DamageOrigin           mDamageOrigin;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~DamageCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _applyDamage(
        ::CommandSelectorResults<::Actor>& targets,
        ::ActorDamageSource const&         source,
        ::CommandOutput&                   output
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DamageCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
