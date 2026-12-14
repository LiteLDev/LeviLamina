#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ShowProfilePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mPlayerXUID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShowProfilePacketPayload() = default;

    explicit ShowProfilePacketPayload(::std::string const&);
    // NOLINTEND
};
