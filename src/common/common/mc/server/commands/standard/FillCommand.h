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

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockStateCommandParam;
#endif
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
// clang-format on

class FillCommand : public ::Command {
public:
    // FillCommand inner types define
    enum class FillMode : int {
        Replace = 0,
        Destroy = 1,
        Hollow  = 2,
        Outline = 3,
        Keep    = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandPosition                       mFrom;
    ::CommandPosition                       mTo;
    ::CommandBlockName                      mBlock;
    ::CommandBlockName                      mReplaceBlock;
    ::std::vector<::BlockStateCommandParam> mBlockStates;
    ::std::vector<::BlockStateCommandParam> mReplaceBlockStates;
    ::FillCommand::FillMode                 mMode;
    int                                     mBlockData;
    int                                     mReplaceBlockData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~FillCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FillCommand() = default;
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
