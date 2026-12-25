#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LibraryInfo {

struct BaseLibraryInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mSectionHeader;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseLibraryInfo();

    virtual ::std::string_view getType() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace LibraryInfo
