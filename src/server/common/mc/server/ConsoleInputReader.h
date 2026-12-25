#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/SPSCQueue.h"

class ConsoleInputReader {
public:
    // member variables
    // NOLINTBEGIN
    ::SPSCQueue<::std::string, 512> mConsoleInput;
    ::std::atomic<bool>             mReadConsole;
    ::std::thread                   mConsoleThread;
    int                             mWakeEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ConsoleInputReader() = default;

    ~ConsoleInputReader() = default;
    // NOLINTEND
};
