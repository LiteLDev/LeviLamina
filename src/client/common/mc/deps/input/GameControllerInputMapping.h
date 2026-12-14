#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct GameControllerButtonBinding;
struct GameControllerStickBinding;
struct GameControllerStickDirectionToButtonBinding;
struct GameControllerStickToButtonBinding;
struct GameControllerTriggerBinding;
// clang-format on

struct GameControllerInputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GameControllerButtonBinding>                 buttonBindings;
    ::std::vector<::GameControllerStickBinding>                  stickBindings;
    ::std::vector<::GameControllerTriggerBinding>                triggerBindings;
    ::std::vector<::GameControllerStickToButtonBinding>          stickToButtonBindings;
    ::std::vector<::GameControllerStickDirectionToButtonBinding> stickDirectionToButtonBindings;
    int                                                          turnStickId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameControllerInputMapping(::GameControllerInputMapping const&);

    MCNAPI ~GameControllerInputMapping();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerInputMapping& operator=(GameControllerInputMapping const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GameControllerInputMapping const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
