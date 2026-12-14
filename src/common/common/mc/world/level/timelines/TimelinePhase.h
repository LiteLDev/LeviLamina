#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TimelinePhase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk4bba38;
    ::ll::UntypedStorage<4, 4>                     mUnkf1c402;
    ::ll::UntypedStorage<4, 4>                     mUnk222901;
    ::ll::UntypedStorage<4, 4>                     mUnkc63b84;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk300f62;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TimelinePhase(::std::string const&, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimelinePhase& operator=(TimelinePhase const&);
    TimelinePhase();
    // NOLINTEND
};
