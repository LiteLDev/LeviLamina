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

#if defined(LL_PLAT_C)
    MCNAPI ::GameControllerInputMapping& operator=(::GameControllerInputMapping const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameControllerInputMapping& operator=(GameControllerInputMapping const&);
#endif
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
