#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CraftUISetResultNameEvent {
public:
    // CraftUISetResultNameEvent inner types define
    enum class BlockType : int {
        Anvil = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CraftUISetResultNameEvent::BlockType const mType;
    ::std::string const                          mName;
    // NOLINTEND
};
