#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct MappedAddressRange {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> mInternalAddress;
    ushort                         mInternalPortMin;
    ushort                         mInternalPortMax;
    ::std::optional<::std::string> mExternalAddress;
    int                            mExternalPortOffset;
    // NOLINTEND
};

} // namespace NetherNet
