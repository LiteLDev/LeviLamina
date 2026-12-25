#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class GeneratorStatus : public ::ll::IndirectReturn<GeneratorStatus> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkecc882;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeneratorStatus() = default;

    explicit GeneratorStatus(bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeneratorStatus& operator=(GeneratorStatus const&);
    // NOLINTEND
};

} // namespace Scripting
