#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandItem.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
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
namespace Util { struct ReplacementResults; }
// clang-format on

class ReplaceItemCommand : public ::Command {
public:
    // ReplaceItemCommand inner types define
    enum class ReplaceMode : int {
        Destroy = 0,
        Keep    = 1,
    };

    enum class TargetType : int {
        Block     = 0,
        Entity    = 1,
        Undefined = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ReplaceItemCommand::TargetType     mTargetType;
    ::CommandSelector<::Actor>           mTargetEntity;
    ::CommandPosition                    mTargetBlock;
    ::BlockSlot                          mBlockSlot;
    ::SharedTypes::Legacy::EquipmentSlot mEquipmentSlot;
    int                                  mSlotId;
    ::CommandItem                        mItem;
    int                                  mAmount;
    int                                  mData;
    ::ReplaceItemCommand::ReplaceMode    mReplaceMode;
    ::Json::Value                        mComponents;
    bool                                 mHaveComponents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~ReplaceItemCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void
    _outputError(::CommandOutput& output, ::Util::ReplacementResults errorDetails, ::std::string const& itemName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _outputError(
        ::CommandOutput&                 output,
        ::Util::ReplacementResults const errorDetails,
        ::std::string const&             itemName
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReplaceItemCommand() = default;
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
