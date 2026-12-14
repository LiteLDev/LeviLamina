#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AddBehaviorTreePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mJsonInput;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddBehaviorTreePacketPayload() = default;

    explicit AddBehaviorTreePacketPayload(::std::string const&);
    // NOLINTEND
};
