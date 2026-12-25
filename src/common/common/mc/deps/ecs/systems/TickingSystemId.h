#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TickingSystemId : public ::ll::IndirectReturn<TickingSystemId> {
public:
    // TickingSystemId inner types define
    using underlying_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    uint value;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingSystemId(::TickingSystemId const&) = default;

    TickingSystemId(::TickingSystemId&&) = default;

    explicit TickingSystemId(uint);

    ::TickingSystemId& operator=(::TickingSystemId const&) = default;

    ::TickingSystemId& operator=(::TickingSystemId&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingSystemId();
    // NOLINTEND
};
