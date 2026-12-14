#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiler::details {

struct Color {
public:
    // Color inner types declare
    // clang-format off
    struct Predefined;
    // clang-format on

    // Color inner types define
    using Value = uint;

    struct Predefined {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkb032ea;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk70f1cd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Color() = default;

    explicit Color(::Bedrock::Profiler::details::Color::Predefined);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Color& operator=(Color const&);
    // NOLINTEND
};

} // namespace Bedrock::Profiler::details
