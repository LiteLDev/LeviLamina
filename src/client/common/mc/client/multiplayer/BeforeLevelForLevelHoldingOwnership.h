#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

class BeforeLevelForLevelHoldingOwnership {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb6bee2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BeforeLevelForLevelHoldingOwnership();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BeforeLevelForLevelHoldingOwnership(::Bedrock::UniqueOwnerPointer<::LevelData>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeforeLevelForLevelHoldingOwnership& operator=(BeforeLevelForLevelHoldingOwnership const&);
    BeforeLevelForLevelHoldingOwnership();
    BeforeLevelForLevelHoldingOwnership(BeforeLevelForLevelHoldingOwnership const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
