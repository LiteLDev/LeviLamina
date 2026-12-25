#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/server/commands/BlockStateCommandParam.h"
#endif
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandBlockName.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/world/level/clone_blocks_utils/CloneMode.h"
#include "mc/world/level/clone_blocks_utils/MaskMode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockStateCommandParam;
#endif
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
// clang-format on

class CloneCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandPosition                       mBegin;
    ::CommandPosition                       mEnd;
    ::CommandPosition                       mDestination;
    ::CloneBlocksUtils::MaskMode            mMaskMode;
    ::CloneBlocksUtils::CloneMode           mCloneMode;
    ::CommandBlockName                      mBlock;
    ::std::vector<::BlockStateCommandParam> mBlockStates;
    int                                     mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~CloneCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CloneCommand() = default;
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
