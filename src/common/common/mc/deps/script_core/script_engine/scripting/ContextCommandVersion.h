#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class ContextCommandVersion : public ::ll::IndirectReturn<ContextCommandVersion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbd8704;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContextCommandVersion(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextCommandVersion& operator=(ContextCommandVersion const&);
    ContextCommandVersion();
    // NOLINTEND
};

} // namespace Scripting
