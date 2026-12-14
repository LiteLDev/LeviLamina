#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerSettingsResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint          mFormId;
    ::std::string mFormJSON;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerSettingsResponsePacketPayload() = default;

    ServerSettingsResponsePacketPayload(uint, ::std::string const&);
    // NOLINTEND
};
