#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/TestParameters.h"

struct GameTestRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mTestName;
    ::gametest::TestParameters mParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GameTestRequestPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI GameTestRequestPacketPayload(::GameTestRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameTestRequestPacketPayload() = default;

    GameTestRequestPacketPayload(::std::string const&, ::gametest::TestParameters const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameTestRequestPacketPayload& operator=(GameTestRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GameTestRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
