#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CommandRegistry;
class ICommandsContextProvider;
// clang-format on

struct MinecraftCommandsArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ICommandsContextProvider&            mContext;
    ::std::unique_ptr<::CommandRegistry>&& mRegistry;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MinecraftCommandsArguments& operator=(MinecraftCommandsArguments const&);
    MinecraftCommandsArguments();
#endif
    // NOLINTEND
};
