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

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MappedAddressRange();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
