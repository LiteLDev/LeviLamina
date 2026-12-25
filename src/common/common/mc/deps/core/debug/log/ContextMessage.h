#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogLevel.h"

class ContextMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk28504d;
    ::ll::UntypedStorage<4, 4>                     mUnkd0b227;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4df26b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextMessage(::LogArea, ::LogLevel, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextMessage& operator=(ContextMessage const&);
    ContextMessage();
    // NOLINTEND
};
