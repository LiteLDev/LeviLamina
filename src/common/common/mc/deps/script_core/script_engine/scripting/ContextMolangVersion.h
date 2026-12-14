#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class ContextMolangVersion : public ::ll::IndirectReturn<ContextMolangVersion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka06791;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContextMolangVersion(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextMolangVersion& operator=(ContextMolangVersion const&);
    ContextMolangVersion();
    // NOLINTEND
};

} // namespace Scripting
