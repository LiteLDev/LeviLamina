#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class LogLevel : public ::ll::IndirectReturn<LogLevel> {
public:
    // LogLevel inner types declare
    // clang-format off
    struct InPublishT;
    // clang-format on

    // LogLevel inner types define
    enum class Type : uchar {
        Error   = 1 << 3,
        Warning = 1 << 2,
        Info    = 1 << 1,
        Verbose = 1 << 0,
    };

    struct InPublishT {};

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::LogLevel::Type mType;
    bool                      mLogInPublish;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LogLevel(::Bedrock::LogLevel::Type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogLevel();
    // NOLINTEND
};

} // namespace Bedrock
