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
    MCNAPI ~ServerLevelArguments();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerLevelArguments& operator=(ServerLevelArguments const&);
    ServerLevelArguments();
    ServerLevelArguments(ServerLevelArguments const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
