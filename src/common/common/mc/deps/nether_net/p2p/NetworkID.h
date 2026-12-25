#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::P2P {

struct NetworkID {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mValue;
    // NOLINTEND

public:
    std::strong_ordering operator<=>(NetworkID const& other) const = default;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkID(::std::string const&);

    explicit NetworkID(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkID();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::NetherNet::P2P::NetworkID CreateRandom();
#endif
    // NOLINTEND
};

} // namespace NetherNet::P2P
