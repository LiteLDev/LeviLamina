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
// clang-format on

class CountBlockCommand : public ::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandPosition                       mPosition;
    ::CommandBlockName                      mBlock;
    ::std::vector<::BlockStateCommandParam> mBlockStates;
    int                                     mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CountBlockCommand() = default;
    // NOLINTEND
};
