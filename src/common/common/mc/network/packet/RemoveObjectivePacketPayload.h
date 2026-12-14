#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RemoveObjectivePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mObjectiveName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemoveObjectivePacketPayload() = default;

    explicit RemoveObjectivePacketPayload(::std::string const&);
    // NOLINTEND
};
