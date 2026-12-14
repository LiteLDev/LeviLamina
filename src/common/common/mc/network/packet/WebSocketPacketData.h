#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WebSocketPacketData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mIP;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WebSocketPacketData(::std::string const& ip);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebSocketPacketData() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& ip);
    // NOLINTEND
};
