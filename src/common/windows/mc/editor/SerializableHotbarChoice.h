#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct SerializableHotbarChoice {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkc14ca4;
    ::ll::UntypedStorage<4, 4>  mUnk7257c9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableHotbarChoice& operator=(SerializableHotbarChoice const&);
    SerializableHotbarChoice();
    // NOLINTEND
};

} // namespace Editor
