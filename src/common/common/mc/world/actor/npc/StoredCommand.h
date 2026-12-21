#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class Command;
// clang-format on

namespace npc {

struct StoredCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::CurrentCmdVersion version;
    ::std::string       rawCommand;
    ::Command*          command;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StoredCommand(::CurrentCmdVersion cmdVersion, ::std::string_view rawCmd);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~StoredCommand();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StoredCommand(::CurrentCmdVersion cmdVersion, ::std::string_view rawCmd);
#endif

    StoredCommand(::CurrentCmdVersion, ::std::string_view, ::Command*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StoredCommand();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CurrentCmdVersion cmdVersion, ::std::string_view rawCmd);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace npc
