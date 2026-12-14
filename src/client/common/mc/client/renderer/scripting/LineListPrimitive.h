#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::RenderHelper {

class LineListPrimitive : public ::ll::UntypedStorage<8, 80> {
public:
    // LineListPrimitive inner types declare
    // clang-format off
    struct ColoredLine;
    struct Line;
    // clang-format on

    // LineListPrimitive inner types define
    struct ColoredLine {};

    struct Line {};
};

} // namespace Scripting::RenderHelper
