#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#endif
#include "mc/server/commands/CommandPositionFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif
#include "mc/world/level/block/BlockSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class ItemRegistryRef;
class Player;
namespace Util { struct ReplacementResults; }
// clang-format on

class LootCommand : public ::Command {
public:
    // LootCommand inner types define
    enum class Source : int {
        Loot  = 0,
        Kill  = 1,
        Mine  = 2,
        Error = 3,
    };

    enum class Target : int {
        Spawn   = 0,
        Give    = 1,
        Insert  = 2,
        Replace = 3,
        Error   = 4,
    };

    enum class TargetIdentifier : int {
        Entity = 0,
        Block  = 1,
        Error  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandPositionFloat               mPosition;
    ::CommandPositionFloat               mMinePosition;
    ::LootCommand::Target                mTarget;
    ::LootCommand::Source                mSource;
    ::LootCommand::TargetIdentifier      mReplacementIdentifier;
    ::std::string                        mLootTable;
    ::std::string                        mTool;
    ::CommandSelector<::Actor>           mEntitySource;
    ::CommandSelector<::Actor>           mEntityTarget;
    ::CommandSelector<::Player>          mPlayerTarget;
    ::BlockSlot                          mBlockSlot;
    ::SharedTypes::Legacy::EquipmentSlot mEquipmentSlot;
    int                                  mSlotId;
    int                                  mConsecutiveSlotFillCount;
    bool                                 mSlotFillCountIsSet;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~LootCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void
    _outputError(::CommandOutput& output, ::Util::ReplacementResults errorDetails, ::Actor const* entity) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _outputError(::CommandOutput& output, ::Util::ReplacementResults const errorDetails, ::Actor const* entity) const;

    MCNAPI void _outputSuccess(::CommandOutput& output, int numItemsDropped) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _outputSuccess(::CommandOutput& output, int numItemsDropped);

    MCAPI static void setup(::CommandRegistry& registry, ::ItemRegistryRef itemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void setup(::CommandRegistry& registry, ::ItemRegistryRef const itemRegistry);
#endif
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
