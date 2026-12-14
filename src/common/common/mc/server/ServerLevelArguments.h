#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/LevelArguments.h"

// auto generated forward declare list
// clang-format off
class CommandManager;
class ResourcePackManager;
// clang-format on

struct ServerLevelArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelArguments                    mBase;
    ::ResourcePackManager&              mServerResourcePackManager;
    ::ResourcePackManager&              mClientResourcePackManager;
    ::std::unique_ptr<::CommandManager> mCommandManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerLevelArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerLevelArguments& operator=(ServerLevelArguments const&);
    ServerLevelArguments();
#endif

#if defined(LL_PLAT_A)
    ServerLevelArguments& operator=(ServerLevelArguments const&);
    ServerLevelArguments();
    ServerLevelArguments(ServerLevelArguments const&);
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
