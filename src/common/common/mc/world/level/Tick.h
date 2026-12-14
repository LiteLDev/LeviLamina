#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Tick : public ::ll::IndirectReturn<Tick> {
public:
    // member variables
    // NOLINTBEGIN
    uint64 tickID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Tick() = default;

    Tick(::Tick const&) = default;

    Tick(::Tick&&) = default;

    explicit Tick(uint64);

    ~Tick() = default;

    ::Tick& operator=(::Tick const&) = default;

    ::Tick& operator=(::Tick&&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Tick const& MAX();
    // NOLINTEND
};
