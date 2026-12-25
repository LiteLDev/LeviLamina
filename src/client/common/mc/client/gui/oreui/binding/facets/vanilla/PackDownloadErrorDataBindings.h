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
    MCNAPI ~PackDownloadErrorDataBindings();

    MCNAPI ::std::vector<::std::string> const& getPackTitles() const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
