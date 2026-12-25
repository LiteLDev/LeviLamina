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
    MCNAPI GameTestRequestPacketPayload(::GameTestRequestPacketPayload const&);

    MCNAPI ~GameTestRequestPacketPayload();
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
    GameTestRequestPacketPayload& operator=(GameTestRequestPacketPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GameTestRequestPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
