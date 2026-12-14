#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct CommandExecutor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk13e41f;
    ::ll::UntypedStorage<8, 8>  mUnk9d9012;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CommandExecutor();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandExecutor& operator=(CommandExecutor const&);
    CommandExecutor();
#endif

#if defined(LL_PLAT_A)
    CommandExecutor& operator=(CommandExecutor const&);
    CommandExecutor();
    CommandExecutor(CommandExecutor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PackCommand
