#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WeakEntityRef;
// clang-format on

class GameplayUserSuspension {
public:
    // GameplayUserSuspension inner types define
    enum class State : int {
        Suspend = 0,
        Resume  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk7af4a7;
    ::ll::UntypedStorage<4, 4>  mUnk8a8833;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayUserSuspension(::WeakEntityRef, ::GameplayUserSuspension::State);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayUserSuspension& operator=(GameplayUserSuspension const&);
    GameplayUserSuspension();
    // NOLINTEND
};
