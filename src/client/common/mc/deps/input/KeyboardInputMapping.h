#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct KeyboardKeyBinding;
// clang-format on

struct KeyboardInputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::KeyboardKeyBinding>                            keyBindings;
    ::std::unordered_map<::std::string, ::std::unordered_set<int>> actionToKeyMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~KeyboardInputMapping();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
