#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
// clang-format on

class LevelEventHandlerRegistrar : public ::ll::IndirectReturn<LevelEventHandlerRegistrar> {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLevel& mServerLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelEventHandlerRegistrar();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LevelEventHandlerRegistrar(::ServerLevel&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelEventHandlerRegistrar& operator=(LevelEventHandlerRegistrar const&);
    LevelEventHandlerRegistrar();
#endif

#if defined(LL_PLAT_A)
    LevelEventHandlerRegistrar& operator=(LevelEventHandlerRegistrar const&);
    LevelEventHandlerRegistrar();
    LevelEventHandlerRegistrar(LevelEventHandlerRegistrar const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
