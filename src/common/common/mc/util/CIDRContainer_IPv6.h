#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/CIDRContainer.h"

namespace Util::Url {

class CIDRContainer_IPv6 : public ::Util::Url::CIDRContainer<16> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    CIDRContainer_IPv6(int, ::std::vector<uint64>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CIDRContainer_IPv6();
    // NOLINTEND
};

} // namespace Util::Url
