#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace google_breakpad {

class MinidumpDescriptor {
public:
    // MinidumpDescriptor inner types declare
    // clang-format off
    struct MicrodumpOnConsole;
    // clang-format on

    // MinidumpDescriptor inner types define
    enum class DumpMode : uint {
        KUninitialized           = 0,
        KWriteMinidumpToFile     = 1,
        KWriteMinidumpToFd       = 2,
        KWriteMicrodumpToConsole = 3,
    };

    struct MicrodumpOnConsole {};
};

} // namespace google_breakpad
