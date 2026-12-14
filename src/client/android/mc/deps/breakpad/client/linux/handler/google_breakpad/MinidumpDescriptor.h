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
        kUninitialized           = 0,
        kWriteMinidumpToFile     = 1,
        kWriteMinidumpToFd       = 2,
        kWriteMicrodumpToConsole = 3,
    };

    struct MicrodumpOnConsole {};
};

} // namespace google_breakpad
