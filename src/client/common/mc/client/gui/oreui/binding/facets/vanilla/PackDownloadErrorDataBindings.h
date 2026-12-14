#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct PackDownloadErrorDataBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mStorageSpaceNeeded;
    ::std::vector<::std::string> mPackTitles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<::std::string> const& getPackTitles() const;

#if defined(LL_PLAT_A)
    MCNAPI ~PackDownloadErrorDataBindings();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
