#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

namespace NetherNet::Realms {

struct NetworkID {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID mValue;
    // NOLINTEND

public:
    std::strong_ordering operator<=>(NetworkID const& other) const = default;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkID(::mce::UUID const&);

    explicit NetworkID(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkID();
    // NOLINTEND
};

} // namespace NetherNet::Realms
