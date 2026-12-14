#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::TextInput {

struct Selection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk4b9c55;
    ::ll::UntypedStorage<4, 4> mUnk181c32;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Selection& operator=(Selection const&);
    Selection();
#endif
    // NOLINTEND
};

} // namespace cohtml::TextInput
