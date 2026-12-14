#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ConsoleInputReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mConsoleInput;
    ::std::atomic<bool>         mReadConsole;
    ::std::thread               mConsoleThread;
    int                         mWakeEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ConsoleInputReader() = default;

    ~ConsoleInputReader() = default;
    // NOLINTEND
};
