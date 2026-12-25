#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOriginData.h"
#include "mc/server/commands/CommandOutput.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
// clang-format on

struct CommandOutputPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandOriginData mOriginData;
    ::CommandOutput     mOutput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandOutputPacketPayload(::CommandOrigin const& origin, ::CommandOutput const& output);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandOutputPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandOutputPacketPayload() = default;

#if !defined(LL_PLAT_A)
    CommandOutputPacketPayload(::CommandOrigin const& origin, ::CommandOutput const& output);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CommandOrigin const& origin, ::CommandOutput const& output);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
