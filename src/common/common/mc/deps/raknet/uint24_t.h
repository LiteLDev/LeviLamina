#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct uint24_t {
public:
    // member variables
    // NOLINTBEGIN
    uint val;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    uint24_t() = default;

    uint24_t(::RakNet::uint24_t const&) = default;

    explicit uint24_t(uint const&);

    ::RakNet::uint24_t& operator=(::RakNet::uint24_t const&) = default;
    // NOLINTEND
};

} // namespace RakNet
